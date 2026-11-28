/*
 * XREFs of ?_InvokeItem@CCommandFolder@@AEAAJPEAUIDataObject@@@Z @ 0x1803DF930
 * Callers:
 *     ?CallBack@CCommandFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z @ 0x1803DE430 (-CallBack@CCommandFolder@@UEAAJPEAUIShellFolder@@PEAUHWND__@@PEAUIDataObject@@I_K_J@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z @ 0x1800C5EAC (-_GetCommandFromItemID@CCommandFolder@@AEAAJPEFBU_ITEMID_CHILD@@AEBU_GUID@@PEAPEAX@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?DataObj_GetChildIDList@@YAJPEAUIDataObject@@PEAPEAU_ITEMID_CHILD@@@Z @ 0x1803DE55C (-DataObj_GetChildIDList@@YAJPEAUIDataObject@@PEAPEAU_ITEMID_CHILD@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CCommandFolder::_InvokeItem(IUnknown **this, struct IDataObject *a2)
{
  int ChildIDList; // ebx
  IUnknown *v4; // rcx
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-20h] BYREF
  IUnknown *punk; // [rsp+28h] [rbp-18h] BYREF
  __int64 v8; // [rsp+30h] [rbp-10h] BYREF

  pidl = 0LL;
  ChildIDList = DataObj_GetChildIDList(a2, (struct _ITEMID_CHILD **)&pidl);
  if ( ChildIDList >= 0 )
  {
    punk = 0LL;
    ChildIDList = CCommandFolder::_GetCommandFromItemID(
                    this,
                    (const struct _ITEMID_CHILD *)pidl,
                    &GUID_a08ce4d0_fa25_44ab_b57c_c7b1c323e0b9,
                    (void **)&punk);
    if ( ChildIDList >= 0 )
    {
      v4 = this[4];
      v8 = 0LL;
      ChildIDList = GetSelectionFromSite(v4, &v8);
      if ( (int)(ChildIDList + 0x80000000) < 0 || ChildIDList == -2147023728 )
      {
        IUnknown_SetSite(punk, this[4]);
        ChildIDList = ((__int64 (__fastcall *)(IUnknown *, __int64, _QWORD))punk->lpVtbl[2].Release)(punk, v8, 0LL);
        IUnknown_SetSite(punk, 0LL);
      }
      SafeRelease<IUpdatableItemSet>(&v8);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    ILFree(pidl);
  }
  return (unsigned int)ChildIDList;
}
