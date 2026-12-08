/*
 * XREFs of KiAcquirePrcbLocksForPreemptionAttemptSlowPath
 * Callers:
 *     KiAcquirePrcbLocksForPreemptionAttempt
 *     KiChooseTargetProcessor
 *     KiDeferredReadySingleThread
 *     KiSelectCandidateProcessor
 * Callees:
 *     KiAcquirePrcbLocksForIsolationUnit
 *     KiDowngradeIsolationUnitLockHandle
 *     KiReleasePrcbLocksForIsolationUnit
 *     KiTryUpgradeIsolationUnitLockHandle
 */

void __fastcall KiAcquirePrcbLocksForPreemptionAttemptSlowPath(__int64 a1, int a2, unsigned __int64 *a3)
{
  int i; // r9d
  int v7; // ebx
  unsigned __int8 v8; // si

  for ( i = *(_DWORD *)a3 & 1; ; i = v7 )
  {
    v7 = a2;
    v8 = **(_BYTE **)(a1 + 56);
    if ( a2 < v8 >> 7 )
    {
      v7 = **(unsigned __int8 **)(a1 + 56) >> 7;
    }
    if ( v7 == i )
    {
      break;
    }
    if ( v7 < i )
    {
      KiDowngradeIsolationUnitLockHandle(a3, v7);
      return;
    }
    if ( KiTryUpgradeIsolationUnitLockHandle((int *)a3, v7) )
    {
      return;
    }
    KiReleasePrcbLocksForIsolationUnit((__int64 *)a3);
    KiAcquirePrcbLocksForIsolationUnit((struct _KPRCB *)a1, v7, a3);
    if ( v8 >> 7 == **(_BYTE **)(a1 + 56) >> 7 )
    {
      return;
    }
  }
}
