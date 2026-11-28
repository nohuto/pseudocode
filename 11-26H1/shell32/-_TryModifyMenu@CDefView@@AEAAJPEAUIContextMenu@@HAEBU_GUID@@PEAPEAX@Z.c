/*
 * XREFs of ?_TryModifyMenu@CDefView@@AEAAJPEAUIContextMenu@@HAEBU_GUID@@PEAPEAX@Z @ 0x1800D1660
 * Callers:
 *     ?_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z @ 0x1800B3E80 (-_CreateSelectionContextMenu@CDefView@@AEAAJHAEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z @ 0x1800D0E14 (-_CBackgrndMenu_CreateInstance@CDefView@@AEAAJAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ?IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY__@@@Z @ 0x180038880 (-IShellExtInit_Initialize@@YAJPEAUIUnknown@@PEBU_ITEMIDLIST_ABSOLUTE@@PEAUIDataObject@@PEAUHKEY_.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z @ 0x1800D09D0 (-GetItemObject@CDefView@@UEAAJIAEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CDefView::_TryModifyMenu(
        CDefView *this,
        struct IContextMenu *a2,
        int a3,
        const struct _GUID *a4,
        void **a5)
{
  int ItemObject; // ebx
  struct IDataObject *v11; // r8
  void *ppvOut; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13; // [rsp+28h] [rbp-18h] BYREF
  struct IDataObject *v14; // [rsp+30h] [rbp-10h] BYREF

  ppvOut = 0LL;
  *a5 = 0LL;
  if ( IUnknown_QueryService(
         *((IUnknown **)this + 80),
         (const GUID *const)&SID_SShellFolderViewCM,
         &GUID_26b79130_4c9f_4424_aefb_52cc63f4d3c6,
         &ppvOut) >= 0 )
  {
    v11 = 0LL;
    v14 = 0LL;
    if ( !a3 )
    {
      ItemObject = CDefView::GetItemObject(this, 1, &GUID_0000010e_0000_0000_c000_000000000046, (void **)&v14);
      if ( ItemObject < 0 )
        goto LABEL_4;
      v11 = v14;
    }
    IShellExtInit_Initialize((struct IUnknown *)ppvOut, *((const struct _ITEMIDLIST_ABSOLUTE **)this + 101), v11, 0LL);
    v13 = 0LL;
    ItemObject = (*(__int64 (__fastcall **)(void *, struct IContextMenu *, __int64 *))(*(_QWORD *)ppvOut + 24LL))(
                   ppvOut,
                   a2,
                   &v13);
    if ( ItemObject >= 0 )
    {
      ItemObject = (**(__int64 (__fastcall ***)(__int64, const struct _GUID *, void **))v13)(v13, a4, a5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    SafeRelease<IUpdatableItemSet>((__int64 *)&v14);
LABEL_4:
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    if ( ItemObject >= 0 )
      return (unsigned int)ItemObject;
  }
  return ((unsigned int (__fastcall *)(struct IContextMenu *, const struct _GUID *, void **))a2->lpVtbl->QueryInterface)(
           a2,
           a4,
           a5);
}
