/*
 * XREFs of ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180071C80
 * Callers:
 *     <none>
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ @ 0x1800718F8 (-_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ.c)
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x18007197C (-_SaveSettings@CProperTreeModuleInner@@AEAAJXZ.c)
 *     ?_FindSizer@CProperTreeModuleInner@@AEAAPEAVCDUISizerElement@@PEBG@Z @ 0x180071AB8 (-_FindSizer@CProperTreeModuleInner@@AEAAPEAVCDUISizerElement@@PEBG@Z.c)
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x1800C5A3C (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800C82AC (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ?IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z @ 0x18014C6C4 (-IUnknown_LoadFromStream@@YAJPEAUIStream@@PEAUIUnknown@@@Z.c)
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x1801809D0 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x1801854D0 (-SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z @ 0x1803A00DC (-SetInitialSize@CDUISizerElement@@QEAAJH@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CProperTreeModuleInner::SetSite(CProperTreeModuleInner *this, struct IUnknown *a2)
{
  struct IUnknown **v4; // r14
  unsigned __int16 v5; // ax
  unsigned __int16 v6; // ax
  CProperTreeHost *FolderTreeHost; // rax
  const unsigned __int16 *v8; // rdx
  struct CDUISizerElement *Sizer; // rax
  DirectUI::HWNDHost *v11; // rcx
  HWND HWND; // rax
  struct IStream *v13; // [rsp+20h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+28h] [rbp-18h] BYREF
  int v15; // [rsp+30h] [rbp-10h] BYREF

  IUnknown_Set((IUnknown **)this + 1, a2);
  CProperTreeModuleInner::_SaveSettings((IPropertyBag **)this - 26);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 5);
  v4 = (struct IUnknown **)((char *)this + 48);
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 6);
  if ( a2 )
  {
    IUnknown_QueryService(
      a2,
      &GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1,
      &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
      (void **)this + 5);
    if ( PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 6) >= 0 )
    {
      v13 = 0LL;
      if ( (int)CElementWithSite::GetPersistStream((CProperTreeModuleInner *)((char *)this - 208), 2, 0, &v13) >= 0 )
      {
        IUnknown_LoadFromStream(v13, *v4);
        ((void (__fastcall *)(struct IStream *))v13->lpVtbl->Release)(v13);
      }
    }
  }
  v5 = StrToID(L"ProperTreeHeaderExpand");
  *((_QWORD *)this + 9) = DirectUI::Element::FindDescendent((CProperTreeModuleInner *)((char *)this - 208), v5);
  v6 = StrToID(L"ProperTreeHeaderCollapse");
  *((_QWORD *)this + 10) = DirectUI::Element::FindDescendent((CProperTreeModuleInner *)((char *)this - 208), v6);
  FolderTreeHost = CProperTreeModuleInner::_FindFolderTreeHost((CProperTreeModuleInner *)((char *)this - 208));
  *((_QWORD *)this + 12) = FolderTreeHost;
  if ( FolderTreeHost )
  {
    CProperTreeHost::SetPropBag(FolderTreeHost, (struct IPropertyBag *)*v4);
    CProperTreeHost::SetSite((CProperTreeHost *)(*((_QWORD *)this + 12) + 320LL), a2);
  }
  Sizer = CProperTreeModuleInner::_FindSizer((CProperTreeModuleInner *)((char *)this - 208), v8);
  *((_QWORD *)this + 11) = Sizer;
  ppvOut = 0LL;
  if ( Sizer
    && IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_SCommDlgBrowser,
         &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &ppvOut) >= 0 )
  {
    v15 = 0;
    (*(void (__fastcall **)(void *, int *))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &v15);
    if ( (v15 & 2) != 0 )
    {
      v11 = (DirectUI::HWNDHost *)*((_QWORD *)this + 12);
      HWND = 0LL;
      if ( v11 )
        HWND = DirectUI::HWNDHost::GetHWND(v11);
      LODWORD(v13) = 76;
      SHLogicalToPhysicalDPI(HWND, (int *)&v13, 0LL);
      CDUISizerElement::SetInitialSize(*((CDUISizerElement **)this + 11), (int)v13);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
