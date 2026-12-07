/*
 * XREFs of VfPtProcessFreePoolInfo
 * Callers:
 *     ViPtProcessApt
 * Callees:
 *     RtlDeleteElementGenericTableAvl
 *     ViPtAcquireTreeLockAtDpcLevelSafe
 *     ViPtCleanupLockContext
 *     ViPtInitializeLockContext
 *     ViPtRaiseIrqlSafe
 *     ViPtReleaseTreeLockFromDpcLevel
 */

BOOLEAN __fastcall VfPtProcessFreePoolInfo(_QWORD *a1)
{
  BOOLEAN v1; // bl
  __int64 v2; // rdx
  __int128 v4; // [rsp+20h] [rbp-38h] BYREF
  _QWORD Buffer[5]; // [rsp+30h] [rbp-28h] BYREF

  Buffer[0] = *a1;
  Buffer[1] = a1[1];
  Buffer[2] = 0LL;
  v4 = 0LL;
  if ( !ViPoolInfoAvlInitialized || !ViPoolStackInfoAvlInitialized )
  {
    return 0;
  }
  ViPtInitializeLockContext((__int64)&v4);
  ViPtRaiseIrqlSafe((__int64)&v4);
  ViPtAcquireTreeLockAtDpcLevelSafe((__int64)&ViPoolInfoAvl, (__int64)&v4);
  v1 = RtlDeleteElementGenericTableAvl(&ViPoolInfoAvl, Buffer);
  if ( !v1 )
  {
    ++ViPoolInfoAllocDeletionFailure;
  }
  ViPtReleaseTreeLockFromDpcLevel((__int64)&ViPoolInfoAvl, (__int64)&v4);
  ViPtCleanupLockContext((__int64)&v4, v2);
  return v1;
}
