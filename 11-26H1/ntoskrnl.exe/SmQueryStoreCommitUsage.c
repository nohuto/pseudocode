/*
 * XREFs of SmQueryStoreCommitUsage
 * Callers:
 *     MiReleaseOutSwappedProcessCommit
 * Callees:
 *     ?SmpProcessQueryStoreStats@@YAJPEAU_EPROCESS@@PEAU_ST_STATS@@@Z
 *     __security_check_cookie
 *     memset_0
 */

__int64 __fastcall SmQueryStoreCommitUsage(struct _EPROCESS *a1, _QWORD *a2)
{
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 i; // rcx
  __int64 RegionsInUse; // rax
  _ST_STATS v8; // [rsp+20h] [rbp-618h] BYREF

  memset_0(&v8, 0, sizeof(v8));
  result = SmpProcessQueryStoreStats(a1, &v8);
  if ( (int)result >= 0 )
  {
    v5 = 0LL;
    for ( i = 0LL; i != 8; ++i )
    {
      RegionsInUse = v8.Basic.UserData.Space[i].RegionsInUse;
      v5 += RegionsInUse;
    }
    *a2 = v5 * v8.Basic.RegionSize;
    return 0LL;
  }
  return result;
}
