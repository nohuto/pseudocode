/*
 * XREFs of BindCtx_GetFileOperation
 * Callers:
 *     ?_OnBindToObject@CLibrariesFolderBase@@AEAAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@PEAUIBindCtx@@AEBU_GUID@@PEAPEAX@Z
 * Callees:
 *     ?IUnknown_GetFolderEnumMode@@YAJPEAUIUnknown@@PEAW4FOLDER_ENUM_MODE@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall BindCtx_GetFileOperation(struct IBindCtx *a1)
{
  struct IUnknown *v2; // [rsp+20h] [rbp-28h] BYREF
  enum FOLDER_ENUM_MODE v3; // [rsp+28h] [rbp-20h] BYREF

  v3 = FEM_NAVIGATION;
  v2 = 0LL;
  if ( a1
    && ((int (__fastcall *)(struct IBindCtx *, const wchar_t *, struct IUnknown **))a1->lpVtbl->GetObjectParam)(
         a1,
         L"File Operation",
         &v2) >= 0 )
  {
    IUnknown_GetFolderEnumMode(v2, &v3);
    ((void (__fastcall *)(struct IUnknown *))v2->lpVtbl->Release)(v2);
  }
  return (unsigned int)v3;
}
