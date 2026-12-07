/*
 * XREFs of CmpDeleteHive
 * Callers:
 *     CmpFindSubkeyInHashByChildCell
 * Callees:
 *     CmpDeleteKcbCache
 *     CmpLockHiveListExclusive
 *     CmpReleaseGlobalQuota
 *     CmpUnlockHiveList
 *     ExFreePoolWithTag
 *     HvFreeDirtyData
 */

void __fastcall CmpDeleteHive(_QWORD *P)
{
  char *v1; // rdi
  __int64 v3; // rax
  char **v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  void *v8; // rcx

  v1 = (char *)(P + 201);
  if ( *(char **)v1 != v1 )
  {
    CmpLockHiveListExclusive();
    v3 = *(_QWORD *)v1;
    if ( *(char **)(*(_QWORD *)v1 + 8LL) != v1 || (v4 = (char **)P[202], *v4 != v1) )
    {
      __fastfail(3u);
    }
    *v4 = (char *)v3;
    *(_QWORD *)(v3 + 8) = v4;
    CmpUnlockHiveList();
  }
  *(_DWORD *)P = -1160724768;
  HvFreeDirtyData((__int64)P);
  CmpDeleteKcbCache((__int64)P);
  v5 = (void *)P[232];
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 'bNMC');
  }
  v6 = (void *)P[230];
  if ( v6 )
  {
    ExFreePoolWithTag(v6, '  MC');
  }
  v7 = (void *)P[234];
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  v8 = (void *)P[603];
  if ( v8 )
  {
    ExFreePoolWithTag(v8, 0);
  }
  CmpReleaseGlobalQuota(0x12E0u);
  ExFreePoolWithTag(P, 0);
}
