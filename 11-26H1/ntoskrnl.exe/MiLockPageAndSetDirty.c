/*
 * XREFs of MiLockPageAndSetDirty
 * Callers:
 *     MiCopyToUserVa
 *     MiInitializeBootShadowStackPage
 *     MiIssueHardFault
 *     MiLockVirtualMemoryVa
 *     MiMakeCombineCandidateClean
 *     MiRevertValidPte
 *     MiSetPageProtection
 *     MiValidWriteFaultProcess
 * Callees:
 *     KeYieldProcessorEx
 *     KiLowerIrqlProcessIrqlFlags
 *     MiCaptureDirtyBitToPfn
 *     MiReleasePageFileInfo
 *     MiSafeLockPage
 */

void __fastcall MiLockPageAndSetDirty(ULONG_PTR BugCheckParameter2, int a2)
{
  unsigned __int8 v3; // di
  __int64 v4; // rsi
  unsigned __int64 v5; // rax
  __int64 v6; // rdx
  unsigned int v7; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v3 = 17;
    v7 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 + 24), 0x3FuLL) )
    {
      do
      {
        KeYieldProcessorEx(&v7);
      }
      while ( *(__int64 *)(BugCheckParameter2 + 24) < 0 );
    }
  }
  else
  {
    v3 = MiSafeLockPage((__int64)(BugCheckParameter2 + 0x220000000000LL) / 48);
    if ( v3 == 17 )
    {
      return;
    }
  }
  v4 = 0LL;
  v5 = MiCaptureDirtyBitToPfn(BugCheckParameter2);
  if ( v5 )
  {
    v6 = (*(_QWORD *)(BugCheckParameter2 + 40) >> 43) & 0x3FFLL;
    v4 = *((_QWORD *)qword_140E2EF88 + v6);
  }
  _InterlockedAnd64((volatile signed __int64 *)(BugCheckParameter2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  if ( v5 )
  {
    MiReleasePageFileInfo(v4, v5, 1);
  }
  if ( v3 != 17 )
  {
    if ( KiIrqlFlags )
    {
      LOBYTE(v6) = v3;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
    }
    __writecr8(v3);
  }
}
