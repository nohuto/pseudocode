/*
 * XREFs of ?DoesStorageProviderShowState@@YAJPEAUIStorageProviderInfo@@PEA_N@Z @ 0x1802DCB94
 * Callers:
 *     ?IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProviderPathStateFlags@@@Z @ 0x180119658 (-IsPathUnderStorageProviderAndShowsState@@YAJPEBGPEA_NPEAPEAUIStorageProviderInfo@@W4StorageProv.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180013754 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall DoesStorageProviderShowState(struct IStorageProviderInfo *a1, bool *a2)
{
  __int64 v3; // rax
  int v4; // eax
  unsigned int v5; // ebx
  int v7; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  *a2 = 0;
  v3 = *(_QWORD *)a1;
  v7 = 0;
  v4 = (*(__int64 (__fastcall **)(struct IStorageProviderInfo *, int *))(v3 + 168))(a1, &v7);
  v5 = v4;
  if ( v4 >= 0 )
  {
    *a2 = (v7 & 2) != 0;
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x39,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\storageproviderutils.h",
      (const char *)(unsigned int)v4);
    return v5;
  }
}
