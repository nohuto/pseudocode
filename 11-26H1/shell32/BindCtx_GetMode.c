/*
 * XREFs of BindCtx_GetMode @ 0x1805A2B14
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z @ 0x1805A1ACC (-_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBi.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall BindCtx_GetMode(__int64 *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rdx
  int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+24h] [rbp-24h]
  int v6; // [rsp+2Ch] [rbp-1Ch]

  v1 = 0;
  if ( a1 )
  {
    v2 = *a1;
    v5 = 0LL;
    v6 = 0;
    v4 = 16;
    if ( (*(int (__fastcall **)(__int64 *, int *))(v2 + 56))(a1, &v4) >= 0 )
      return HIDWORD(v5);
  }
  return v1;
}
