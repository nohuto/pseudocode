/*
 * XREFs of ?GetDefaultItemScopes@@YAJPEAUIScopeFactory@@W4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIShellItem@@PEAUIScope@@PEAH@Z
 * Callers:
 *     ?GetScopeAndSubQueries@CPublishedItemsFolder@@UEAAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAPEAUIScope@@PEAPEAUIShellItemArray@@@Z
 * Callees:
 *     ?GetFolderWithSearchRootScopes@@YAJW4SCOPE_ITEM_DEPTH@@W4SCOPE_ITEM_FLAGS@@PEAUIFolderWithSearchRoot@@PEAUIScope@@PEAH@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall GetDefaultItemScopes(
        __int64 *a1,
        unsigned int a2,
        unsigned int a3,
        struct IShellItem *a4,
        __int64 a5,
        _DWORD *a6)
{
  HRESULT (__stdcall *BindToHandler)(IShellItem *, IBindCtx *, const GUID *const, const IID *const, void **); // rax
  int FolderWithSearchRootScopes; // ebx
  __int64 v12; // rax
  __int64 *v14; // [rsp+40h] [rbp-58h] BYREF
  __int64 v15; // [rsp+48h] [rbp-50h] BYREF

  BindToHandler = a4->lpVtbl->BindToHandler;
  v14 = 0LL;
  if ( ((int (__fastcall *)(struct IShellItem *, _QWORD, const GUID *, GUID *, __int64 **))BindToHandler)(
         a4,
         0LL,
         &BHID_SFViewObject,
         &GUID_dc0ac42a_141e_4876_9c43_824829440de0,
         &v14) < 0 )
  {
    v12 = *a1;
    v15 = 0LL;
    FolderWithSearchRootScopes = (*(__int64 (__fastcall **)(__int64 *, struct IShellItem *, __int64, _QWORD, unsigned int, GUID *, __int64 *))(v12 + 64))(
                                   a1,
                                   a4,
                                   1LL,
                                   a2,
                                   a3,
                                   &GUID_dd400ff4_a119_405f_970e_a9a5e7e828c0,
                                   &v15);
    if ( FolderWithSearchRootScopes >= 0 )
    {
      FolderWithSearchRootScopes = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)a5 + 24LL))(a5, v15);
      if ( FolderWithSearchRootScopes >= 0 )
      {
        ++*a6;
      }
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
    }
  }
  else
  {
    FolderWithSearchRootScopes = GetFolderWithSearchRootScopes(a2, a3, v14, a5, a6);
    (*(void (__fastcall **)(__int64 *))(*v14 + 16))(v14);
  }
  return (unsigned int)FolderWithSearchRootScopes;
}
