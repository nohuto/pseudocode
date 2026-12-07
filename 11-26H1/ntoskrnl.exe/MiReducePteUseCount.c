/*
 * XREFs of MiReducePteUseCount
 * Callers:
 *     MiClearDriverTablePtes
 *     MiDecommitPages
 *     MiDecommitPagesTail
 *     MiDeleteVaTail
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiInitializeUsedPtesCount
 *     MiPteHasShadow
 */

_BOOL8 __fastcall MiReducePteUseCount(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  ULONG_PTR BugCheckParameter4; // rsi
  unsigned __int64 *v4; // r9
  unsigned __int64 v5; // rdx
  __int64 v6; // rbx
  unsigned int v7; // edi
  __int64 v8; // r9
  ULONG_PTR v9; // r9
  _KPROCESS *v10; // rax
  unsigned __int64 v11; // r9
  unsigned __int64 KernelWaitTime; // rax
  int v13; // r9d

  BugCheckParameter4 = a3;
  v4 = (unsigned __int64 *)(((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  v5 = *v4;
  if ( (unsigned __int64)v4 >= 0xFFFFF6FB7DBED000uLL
    && (unsigned __int64)v4 <= 0xFFFFF6FB7DBED7F8uLL
    && (v5 & 1) != 0
    && ((v5 & 0x20) == 0 || (v5 & 0x42) == 0) )
  {
    v10 = MiPteHasShadow();
    if ( v10 )
    {
      KernelWaitTime = v10[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        if ( (*(_QWORD *)(KernelWaitTime + 8 * ((v11 >> 3) & 0x1FF)) & 0x20) != 0 )
        {
          v5 |= 0x20uLL;
        }
      }
    }
  }
  v6 = 48 * ((v5 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v7 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v6 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v7 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v7);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v6 + 24) < 0 );
  }
  if ( (*(_DWORD *)(v6 + 36) & 0x4000000) != 0 )
  {
    v8 = *(_QWORD *)v6 >> 36;
  }
  else
  {
    v8 = *(_QWORD *)(v6 + 16) >> 17;
  }
  v9 = v8 & 0x3FF;
  if ( (unsigned int)v9 < (unsigned int)BugCheckParameter4 )
  {
    KeBugCheckEx(0x1Au, 0x41790uLL, v6, v9, BugCheckParameter4);
  }
  MiInitializeUsedPtesCount(v6, v9 - BugCheckParameter4);
  _InterlockedAnd64((volatile signed __int64 *)(v6 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return v13 == 0;
}
