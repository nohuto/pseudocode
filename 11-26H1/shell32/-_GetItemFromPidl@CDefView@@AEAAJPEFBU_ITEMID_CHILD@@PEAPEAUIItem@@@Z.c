/*
 * XREFs of ?_GetItemFromPidl@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAPEAUIItem@@@Z @ 0x1801654B8
 * Callers:
 *     ?_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x180165360 (-_FindItemAndIndex@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z @ 0x18016540C (-_FindItem@CDefView@@AEAAJPEFBU_ITEMID_CHILD@@PEAUtagLCITEM@@@Z.c)
 *     ?GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z @ 0x18033CD30 (-GetItemToTranslate@CDefView@@UEAAJPEAPEAUIItem@@@Z.c)
 *     ?IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z @ 0x18033E950 (-IsItemInDeferredQueue@CDefView@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CDefView::_GetItemFromPidl(IShellFolder **this, const ITEMIDLIST *a2, struct IItem **a3)
{
  IShellFolder *v5; // rcx
  HRESULT v6; // ebx
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF

  if ( *((_DWORD *)this + 360) )
  {
    ppvItem = 0LL;
    v6 = SHCreateItemWithParent(0LL, this[78], a2, &GUID_43826d1e_e718_42ee_bc55_a1e261c37bfe, &ppvItem);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, GUID *, struct IItem **))(*(_QWORD *)ppvItem + 24LL))(
             ppvItem,
             0LL,
             &unk_180666F78,
             &GUID_aecc1438_059c_44ad_a2b4_e87f4d3a4987,
             a3);
    if ( ppvItem )
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  else
  {
    v5 = this[164];
    if ( v5 )
    {
      ppvItem = 0LL;
      v6 = ((__int64 (__fastcall *)(IShellFolder *, GUID *, void **))v5->lpVtbl->QueryInterface)(
             v5,
             &GUID_ee357d91_b2ac_47d1_a89d_14e35ab60fac,
             &ppvItem);
      if ( v6 >= 0 )
        v6 = (*(__int64 (__fastcall **)(void *, const ITEMIDLIST *, struct IItem **))(*(_QWORD *)ppvItem + 104LL))(
               ppvItem,
               a2,
               a3);
      if ( ppvItem )
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return (unsigned int)v6;
}
