/*
 * XREFs of ?SetSite@CProperTreeModuleInner@@UEAAJPEAUIUnknown@@@Z @ 0x180099930
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z @ 0x18009735C (-GetPersistStream@CElementWithSite@@QEAAJHKPEAPEAUIStream@@@Z.c)
 *     ?_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ @ 0x180099350 (-_FindFolderTreeHost@CProperTreeModuleInner@@AEAAPEAVCProperTreeHost@@XZ.c)
 *     ?_SaveSettings@CProperTreeModuleInner@@AEAAJXZ @ 0x1800997A8 (-_SaveSettings@CProperTreeModuleInner@@AEAAJXZ.c)
 *     ?SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z @ 0x18009C680 (-SetPropBag@CProperTreeHost@@QEAAXPEAUIPropertyBag@@@Z.c)
 *     ?SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z @ 0x18009C6C0 (-SetSite@CProperTreeHost@@UEAAJPEAUIUnknown@@@Z.c)
 *     ?SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z @ 0x1800B1914 (-SHLogicalToPhysicalDPI@@YAXPEAUHWND__@@PEAH1@Z.c)
 *     ??$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z @ 0x1800EFF4C (--$SafeRelease@UIPropertyBag@@@@YAXPEAPEAUIPropertyBag@@@Z.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?SetInitialSize@CDUISizerElement@@QEAAJH@Z @ 0x18012A438 (-SetInitialSize@CDUISizerElement@@QEAAJH@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     IUnknown_LoadFromStream @ 0x180516218 (IUnknown_LoadFromStream.c)
 */

__int64 __fastcall CProperTreeModuleInner::SetSite(CProperTreeModuleInner *this, struct IUnknown *a2)
{
  struct IPropertyBag **v4; // r14
  __int64 v5; // rdx
  HWND HWND; // rsi
  unsigned __int16 v7; // ax
  __int64 v8; // rdx
  unsigned __int16 v9; // ax
  __int64 v10; // rdx
  CProperTreeHost *FolderTreeHost; // rax
  __int64 v12; // rdx
  struct DirectUI::Element *v13; // r14
  unsigned __int16 v14; // ax
  struct DirectUI::Element *Descendent; // rax
  struct DirectUI::Element *v16; // r15
  __int64 v18; // rdi
  DirectUI::HWNDHost *v19; // rcx
  BOOL SecuritySet; // [rsp+20h] [rbp-48h] BYREF
  struct IStream *v21; // [rsp+28h] [rbp-40h] BYREF
  void *ppvOut; // [rsp+30h] [rbp-38h] BYREF

  IUnknown_Set((IUnknown **)this + 1, a2);
  CProperTreeModuleInner::_SaveSettings((IPropertyBag **)this - 25);
  SafeRelease<IPropertyBag>((char *)this + 40);
  v4 = (struct IPropertyBag **)((char *)this + 48);
  SafeRelease<IPropertyBag>((char *)this + 48);
  HWND = 0LL;
  if ( a2 )
  {
    IUnknown_QueryService(
      a2,
      (const GUID *const)&SID_PerBrowserPropertyBag,
      &GUID_55272a00_42cb_11ce_8135_00aa004bb851,
      (void **)this + 5);
    if ( PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 6) >= 0
      && (int)CElementWithSite::GetPersistStream((IUnknown **)this - 25, 2u, 0, &v21) >= 0 )
    {
      IUnknown_LoadFromStream(v21, *v4);
      ((void (__fastcall *)(struct IStream *))v21->lpVtbl->Release)(v21);
    }
  }
  v7 = StrToID(L"ProperTreeHeaderExpand", v5);
  *((_QWORD *)this + 9) = DirectUI::Element::FindDescendent((CProperTreeModuleInner *)((char *)this - 200), v7);
  v9 = StrToID(L"ProperTreeHeaderCollapse", v8);
  *((_QWORD *)this + 10) = DirectUI::Element::FindDescendent((CProperTreeModuleInner *)((char *)this - 200), v9);
  FolderTreeHost = CProperTreeModuleInner::_FindFolderTreeHost((CProperTreeModuleInner *)((char *)this - 200), v10);
  *((_QWORD *)this + 12) = FolderTreeHost;
  if ( FolderTreeHost )
  {
    CProperTreeHost::SetPropBag(FolderTreeHost, *v4);
    CProperTreeHost::SetSite((CProperTreeHost *)(*((_QWORD *)this + 12) + 312LL), a2);
  }
  v13 = 0LL;
  v14 = StrToID(L"ProperTreeExpandoSizer", v12);
  Descendent = DirectUI::Element::FindDescendent((CProperTreeModuleInner *)((char *)this - 200), v14);
  v16 = Descendent;
  if ( Descendent )
  {
    v18 = (*(__int64 (__fastcall **)(struct DirectUI::Element *))(*(_QWORD *)Descendent + 280LL))(Descendent);
    if ( (*(unsigned __int8 (__fastcall **)(__int64, struct DirectUI::IClassInfo *))(*(_QWORD *)v18 + 80LL))(
           v18,
           CDUISizerElement::Class) )
    {
      v13 = v16;
    }
  }
  *((_QWORD *)this + 11) = v13;
  if ( v13
    && IUnknown_QueryService(
         a2,
         (const GUID *const)&SID_SCommDlgBrowser,
         &GUID_10339516_2894_11d2_9039_00c04f8eeb3e,
         &ppvOut) >= 0 )
  {
    (*(void (__fastcall **)(void *, struct IStream **))(*(_QWORD *)ppvOut + 64LL))(ppvOut, &v21);
    if ( ((unsigned __int8)v21 & 2) != 0 )
    {
      v19 = (DirectUI::HWNDHost *)*((_QWORD *)this + 12);
      if ( v19 )
        HWND = DirectUI::HWNDHost::GetHWND(v19);
      SecuritySet = 76;
      SHLogicalToPhysicalDPI(HWND, &SecuritySet, 0LL);
      CDUISizerElement::SetInitialSize(*((CDUISizerElement **)this + 11), SecuritySet);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return 0LL;
}
