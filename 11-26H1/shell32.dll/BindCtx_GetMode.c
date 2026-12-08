/*
 * XREFs of BindCtx_GetMode
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BindCtx_GetMode(struct IBindCtx *a1)
{
  unsigned int v1; // ebx
  struct IBindCtxVtbl *lpVtbl; // rdx
  int v4; // [rsp+20h] [rbp-28h] BYREF
  __int64 v5; // [rsp+24h] [rbp-24h]
  int v6; // [rsp+2Ch] [rbp-1Ch]

  v1 = 0;
  if ( a1 )
  {
    lpVtbl = a1->lpVtbl;
    v5 = 0LL;
    v6 = 0;
    v4 = 16;
    if ( ((int (__fastcall *)(struct IBindCtx *, int *))lpVtbl->GetBindOptions)(a1, &v4) >= 0 )
    {
      return HIDWORD(v5);
    }
  }
  return v1;
}
