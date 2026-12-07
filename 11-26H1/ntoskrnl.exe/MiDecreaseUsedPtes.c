/*
 * XREFs of MiDecreaseUsedPtes
 * Callers:
 *     MiDecommitLargePoolVa
 *     MiDeleteShadowStackPtes
 *     MiDeleteSystemPageTable
 *     MiFillPoolCommitPageTable
 *     MiInitializeBootShadowStackPage
 *     MiMarkBootGuardPage
 *     MiSectionProtectPageFilePte
 *     MiSectionProtectTransitionPte
 *     MiUnmapKernelScp
 *     MiUnmapMdlCommon
 *     MiUpdateAwePageTable
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiInitializeUsedPtesCount
 */

__int64 __fastcall MiDecreaseUsedPtes(__int64 a1, unsigned __int64 a2, unsigned int a3)
{
  unsigned __int64 v3; // rax
  ULONG_PTR BugCheckParameter4; // rsi
  __int64 v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // r9
  ULONG_PTR v8; // r9
  _KPROCESS *Process; // r8
  unsigned __int64 KernelWaitTime; // rcx
  unsigned int v11; // r9d

  v3 = *(_QWORD *)a2;
  BugCheckParameter4 = a3;
  if ( a2 >= 0xFFFFF6FB7DBED000uLL
    && a2 <= 0xFFFFF6FB7DBED7F8uLL
    && (v3 & 1) != 0
    && ((v3 & 0x20) == 0 || (v3 & 0x42) == 0)
    && (((unsigned __int64)MiFlags >> 23) & 3) != 0 )
  {
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( Process->AddressPolicy != 1 )
    {
      KernelWaitTime = Process[2].KernelWaitTime;
      if ( KernelWaitTime )
      {
        if ( (*(_QWORD *)(KernelWaitTime + 8 * ((a2 >> 3) & 0x1FF)) & 0x20) != 0 )
        {
          v3 |= 0x20uLL;
        }
      }
    }
  }
  v5 = 48 * ((v3 >> 12) & 0xFFFFFFFFFFLL) - 0x220000000000LL;
  v6 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v5 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v6 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v6);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v5 + 24) < 0 );
  }
  if ( (*(_DWORD *)(v5 + 36) & 0x4000000) != 0 )
  {
    v7 = *(_QWORD *)v5 >> 36;
  }
  else
  {
    v7 = *(_QWORD *)(v5 + 16) >> 17;
  }
  v8 = v7 & 0x3FF;
  if ( (unsigned int)v8 < (unsigned int)BugCheckParameter4 )
  {
    KeBugCheckEx(0x1Au, 0x41790uLL, v5, v8, BugCheckParameter4);
  }
  MiInitializeUsedPtesCount(v5, v8 - BugCheckParameter4);
  _InterlockedAnd64((volatile signed __int64 *)(v5 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return v11;
}
