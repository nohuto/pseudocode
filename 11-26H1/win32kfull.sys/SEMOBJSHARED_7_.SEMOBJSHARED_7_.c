/*
 * XREFs of ??0?$SEMOBJSHARED@$06@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 * Callers:
 *     GreDwmCreatedBitmapRemotingOutput
 *     GreGetHwndUpdateIds
 *     GreHLsurfSetPresentFlags
 *     GreHLsurfSetUpdateId
 *     GreSetHwndPresentFlags
 * Callees:
 *     ??$GrepAcquireLockValidate@$06@@YAXXZ
 */

__int64 *__fastcall SEMOBJSHARED<7>::SEMOBJSHARED<7>(__int64 *a1, _QWORD *a2)
{
  __int64 v3; // rcx

  v3 = *a2 + 520LL;
  *a1 = v3;
  GreAcquireSemaphoreSharedInternal(v3);
  GrepAcquireLockValidate<7>();
  return a1;
}
