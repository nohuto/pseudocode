/*
 * XREFs of MiUpdatePageTableUseCount
 * Callers:
 *     MiActOnPte
 *     MiExpandSharedZeroCluster
 *     MiZeroFault
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

unsigned __int64 __fastcall MiUpdatePageTableUseCount(unsigned __int64 a1, int a2)
{
  __int64 v3; // rcx
  unsigned __int64 v4; // r8
  unsigned __int64 result; // rax
  unsigned __int64 v6; // rax
  __int64 v7; // rbx
  unsigned int v8; // edi
  __int64 v9; // rax
  __int64 v10; // rcx
  _KPROCESS *Process; // rdx
  unsigned __int64 KernelWaitTime; // rcx

  v3 = (a1 >> 18) & 0x3FFFFFF8;
  v4 = v3 - 0x904C0000000LL;
  result = 0xFFFFF6FB7DBEDF68uLL;
  if ( v3 != 1035919208 )
  {
    v6 = *(_QWORD *)v4;
    if ( v4 >= 0xFFFFF6FB7DBED000uLL
      && v4 <= 0xFFFFF6FB7DBED7F8uLL
      && (v6 & 1) != 0
      && ((v6 & 0x20) == 0 || (v6 & 0x42) == 0)
      && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
    {
      Process = KeGetCurrentThread()->ApcState.Process;
      if ( Process->AddressPolicy != 1 )
      {
        KernelWaitTime = Process[2].KernelWaitTime;
        if ( KernelWaitTime )
        {
          if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v4 >> 3) & 0x1FF)) & 0x20) != 0 )
          {
            v6 |= 0x20uLL;
          }
        }
      }
    }
    v7 = 48 * ((v6 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
    v8 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v7 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v8 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v8);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v7 + 24) < 0 );
    }
    if ( (*(_DWORD *)(v7 + 36) & 0x4000000) != 0 )
    {
      v9 = *(_QWORD *)v7 >> 36;
    }
    else
    {
      v9 = *(_QWORD *)(v7 + 16) >> 17;
    }
    v10 = (unsigned int)(a2 + v9);
    if ( (*(_DWORD *)(v7 + 36) & 0x4000000) != 0 )
    {
      *(_QWORD *)v7 = (v10 << 36) ^ ((v10 << 36) ^ *(_QWORD *)v7) & 0xFFFFC00FFFFFFFFFuLL;
    }
    else
    {
      *(_QWORD *)(v7 + 16) = (v10 << 17) ^ ((v10 << 17) ^ *(_QWORD *)(v7 + 16)) & 0xFFFFFFFFF801FFFFuLL;
    }
    result = 0x7FFFFFFFFFFFFFFFLL;
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
  return result;
}
