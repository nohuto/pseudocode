/*
 * XREFs of CmpUnJoinClassOfTrust
 * Callers:
 *     CmpCompleteUnloadKey
 *     CmpDestroyHive
 *     CmpResolveHiveLoadConflict
 *     CmShutdownSystem2
 * Callees:
 *     CmpLockHiveListExclusive
 *     CmpUnlockHiveList
 */

void __fastcall CmpUnJoinClassOfTrust(__int64 a1)
{
  __int64 *v1; // rbx
  __int64 *v3; // rax
  __int64 **v4; // rcx

  v1 = (__int64 *)(a1 + 4128);
  if ( (__int64 *)*v1 != v1 )
  {
    CmpLockHiveListExclusive();
    v3 = (__int64 *)*v1;
    if ( *(__int64 **)(*v1 + 8) != v1 || (v4 = *(__int64 ***)(a1 + 4136), *v4 != v1) )
    {
      __fastfail(3u);
    }
    *v4 = v3;
    v3[1] = (__int64)v4;
    CmpUnlockHiveList();
  }
}
