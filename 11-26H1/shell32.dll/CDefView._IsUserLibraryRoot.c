/*
 * XREFs of ?_IsUserLibraryRoot@CDefView@@AEAAHXZ
 * Callers:
 *     ?_AddTryHarderFullText@CDefView@@AEAAJPEAUIObjectCollection@@@Z
 * Callees:
 *     ?GetScopeFromSearch@@YAJPEAUIShellItem@@PEAPEAU1@@Z
 *     ?IsItemUnderLibrary@@YAHPEAUIShellItem@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CDefView::_IsUserLibraryRoot(CDefView *this)
{
  struct IShellItem *v1; // rcx
  unsigned int v2; // ebx
  struct IShellItem *v4; // [rsp+30h] [rbp-28h] BYREF
  void *ppv; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v6; // [rsp+40h] [rbp-18h] BYREF

  v1 = (struct IShellItem *)*((_QWORD *)this + 102);
  v2 = 0;
  v4 = 0LL;
  if ( (int)GetScopeFromSearch(v1, &v4) >= 0 )
  {
    v2 = IsItemUnderLibrary(v4);
    if ( !v2 )
    {
      ppv = 0LL;
      if ( SHGetKnownFolderItem(
             &FOLDERID_UsersLibraries,
             KF_FLAG_DEFAULT,
             0LL,
             &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe,
             &ppv) >= 0 )
      {
        v6 = v2;
        LOBYTE(v2) = ((unsigned int (__fastcall *)(struct IShellItem *, void *, _QWORD, unsigned int *))v4->lpVtbl->Compare)(
                       v4,
                       ppv,
                       0LL,
                       &v6) == 0;
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    ((void (__fastcall *)(struct IShellItem *))v4->lpVtbl->Release)(v4);
  }
  return v2;
}
