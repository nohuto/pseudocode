/*
 * XREFs of ?ShouldShow@CCopyMoveToMenu@@UEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@@Z @ 0x1804E4070
 * Callers:
 *     <none>
 * Callees:
 *     __ @ 0x1800B8840 (__.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCopyMoveToMenu::ShouldShow(
        CCopyMoveToMenu *this,
        struct IShellFolder *a2,
        const struct _ITEMIDLIST_ABSOLUTE *a3,
        const ITEMIDLIST *a4)
{
  unsigned int v5; // ebx
  void *v7; // [rsp+30h] [rbp-28h] BYREF
  __int128 v8; // [rsp+38h] [rbp-20h] BYREF

  v5 = 0;
  v7 = 0LL;
  if ( SHCreateItemWithParent(0LL, a2, a4, &GUID_7e9fb0d3_919f_4307_ab2e_9b1860310c93, &v7) >= 0 )
  {
    v8 = 0LL;
    if ( (*(int (__fastcall **)(void *, const PROPERTYKEY *, __int128 *))(*(_QWORD *)v7 + 112LL))(
           v7,
           &PKEY_NamespaceCLSID,
           &v8) >= 0
      && (!*((_DWORD *)this + 3) && _(&v8, &CLSID_RecycleBin)
       || _(&v8, &CLSID_ControlPanel)
       || _(&v8, &CLSID_ControlPanelCategory)) )
    {
      v5 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return v5;
}
