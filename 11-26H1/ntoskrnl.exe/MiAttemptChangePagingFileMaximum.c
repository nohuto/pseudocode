/*
 * XREFs of MiAttemptChangePagingFileMaximum
 * Callers:
 *     MiStoreContractVirtualPagefileApc
 *     MiStoreExtendVirtualPagefile
 *     MiUpdateExistingPageFile
 * Callees:
 *     ExFreePoolWithTag
 *     MiChangePagingFileMaximum
 *     MiPagefileMaximumChangePrepare
 *     MiReleasePageHash
 */

__int64 __fastcall MiAttemptChangePagingFileMaximum(__int64 a1, unsigned int a2)
{
  int v4; // edi
  unsigned __int64 v5; // rcx
  void *v6; // rbx
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF
  void *v9; // [rsp+40h] [rbp+18h] BYREF

  v8 = 0LL;
  v9 = 0LL;
  v4 = MiPagefileMaximumChangePrepare(a2, *(_QWORD *)(a1 + 184) != 0LL, &v8, &v9);
  if ( v4 < 0 )
  {
    v5 = v8;
    v6 = v9;
  }
  else
  {
    MiChangePagingFileMaximum(a1, (__int64)v9, v8);
    v5 = 0LL;
    v6 = 0LL;
    v4 = 0;
  }
  if ( v5 )
  {
    MiReleasePageHash(v5, a2);
  }
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  return (unsigned int)v4;
}
