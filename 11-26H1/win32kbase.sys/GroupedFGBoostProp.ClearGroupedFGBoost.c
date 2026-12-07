/*
 * XREFs of ?ClearGroupedFGBoost@GroupedFGBoostProp@@SAJPEAUtagWND@@@Z
 * Callers:
 *     ?Update@GroupedProcessForegroundBoost@@YA_NPEAUtagWND@@KPEAPEAU_EPROCESS@@@Z
 * Callees:
 *     ??$GetProp@VGroupedFGBoostProp@@@CWindowProp@@SAHPEBUtagWND@@PEAPEAVGroupedFGBoostProp@@@Z
 *     ?cleanUpAndReplace@GroupedFGBoostProp@@AEAAXKPEAPEAU_EPROCESS@@@Z
 *     ?deRefAll@GroupedFGBoostProp@@AEAAXXZ
 *     ?doImmediateBoostAll@GroupedFGBoostProp@@AEAAXW4BoostFlag@@@Z
 *     ?LockRefactorStagingAssertOwned@@YAXAEBUtagObjLock@@@Z
 */

__int64 __fastcall GroupedFGBoostProp::ClearGroupedFGBoost(struct _KTHREAD ***a1, __int64 a2, __int64 a3)
{
  __int64 v4; // r8
  __int64 v5; // r8
  GroupedFGBoostProp *v7; // rbx
  GroupedFGBoostProp *v8; // [rsp+30h] [rbp+8h] BYREF

  LockRefactorStagingAssertOwned(a1[18], a2, a3);
  v8 = 0LL;
  if ( !CWindowProp::GetProp<GroupedFGBoostProp>((__int64)a1, (__int64 *)&v8, v4) )
  {
    return 3221225485LL;
  }
  v7 = v8;
  if ( *((_QWORD *)v8 + 4) )
  {
    GroupedFGBoostProp::doImmediateBoostAll((__int64)v8, 0LL, v5);
    GroupedFGBoostProp::deRefAll(v7);
    GroupedFGBoostProp::cleanUpAndReplace(v7, 0, 0LL);
  }
  return 0LL;
}
