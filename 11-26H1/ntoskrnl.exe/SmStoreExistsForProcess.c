/*
 * XREFs of SmStoreExistsForProcess
 * Callers:
 *     MiReleaseOutSwappedProcessCommit
 *     MmOutSwapWorkingSet
 *     PfpPrivSourceEnum
 *     SmProcessProcessStoreInfoRequest
 *     VmpPauseResumeNotify
 * Callees:
 *     SmpKeyedStoreEntryGet
 */

_BOOL8 __fastcall SmStoreExistsForProcess(__int64 a1)
{
  __int64 v1; // rax
  __int64 v2; // rdx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(a1 + 1880);
  v4 = a1;
  v2 = *(_QWORD *)(v1 + 24);
  return a1 != *(_QWORD *)(v2 + 2280) && SmpKeyedStoreEntryGet(v2 + 2344, &v4, 0, 0) != 0LL;
}
