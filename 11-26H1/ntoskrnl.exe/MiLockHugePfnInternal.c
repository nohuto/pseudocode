/*
 * XREFs of MiLockHugePfnInternal
 * Callers:
 *     MiAddPartitionHugeRange
 *     MiDeleteVadAwePtes
 *     MiDereferenceHugeContext
 *     MiDereferenceIoHugeRange
 *     MiGetHugeBadRangeFromNode
 *     MiGetHugeRange
 *     MiGetPageInHugePageBadStatus
 *     MiGetPerfectColorHeadHugeRange
 *     MiGetSingleHugeRangeToZero
 *     MiGetUltraHugeAlreadyActive
 *     MiHotRemoveHugeRange
 *     MiHugePurgeZeroList
 *     MiInitializeNewUltraHugeContext
 *     MiInsertHugeRangeInPartition
 *     MiJoinHugeContext
 *     MiLockPageToZero
 *     MiMarkHugePfnBad
 *     MiMarkHugePfnGood
 *     MiMirrorHugeRangeZeroFreeListsCallback
 *     MiMoveBadHugeRangeCrossPartition
 *     MiMoveHibernateHugeRangesFreeToZeroCallback
 *     MiReleaseMemoryRuns
 *     MiSafeLockAnyPfn
 *     MiSetHugeRangePartitionId
 *     MiTryLockHugePfnAtDpc
 *     MiUpdateBadPfnIdentity
 *     MiValidateAndLockAweMapCountPage
 * Callees:
 *     KeYieldProcessorEx
 */

__int64 __fastcall MiLockHugePfnInternal(__int64 a1, char a2)
{
  __int64 v2; // rdi
  __int64 v3; // rcx
  __int64 v4; // rbx
  char v5; // si
  int v6; // ebp
  signed __int32 v7; // edx
  bool v8; // zf
  signed __int32 v9; // eax
  _KSCHEDULING_GROUP_POLICY v11; // [rsp+50h] [rbp+8h] BYREF

  v2 = qword_140E2EFC8;
  v3 = (a1 - qword_140E2EFC0) >> 3;
  v11.Value = 0;
  v4 = ((unsigned int)v3 >> 5) & 0x1FFFF;
  v5 = v3 & 0x1F;
  v6 = a2 & 1;
  while ( 2 )
  {
    v7 = *(_DWORD *)(v2 + 4 * v4);
    while ( ((v7 >> v5) & 1) == 0 )
    {
      v9 = _InterlockedCompareExchange((volatile signed __int32 *)(v2 + 4 * v4), v7 | (1 << v5), v7);
      v8 = v7 == v9;
      v7 = v9;
      if ( v8 )
      {
        return 1LL;
      }
    }
    if ( !v6 )
    {
      KeYieldProcessorEx(&v11);
      continue;
    }
    break;
  }
  return 0LL;
}
