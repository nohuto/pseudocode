/*
 * XREFs of ?_Initialize@CLauncherPager@@AEAAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@@Z @ 0x18029EC50
 * Callers:
 *     ?Create@CLauncherPager@@SAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@PEAPEAUILauncherPager@@@Z @ 0x18029E0F8 (-Create@CLauncherPager@@SAJPEAVElement@DirectUI@@PEAUIImmersiveLauncher@@PEAPEAUILauncherPager@@.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     ?Assign@?$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z @ 0x1801104EC (-Assign@-$CSafeElementPtr@VElement@DirectUI@@@@QEAAJPEAVElement@DirectUI@@@Z.c)
 *     ??$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@Z @ 0x18011E9CC (--$element_cast@VTouchScrollViewer@DirectUI@@@@YAPEAVTouchScrollViewer@DirectUI@@PEAVElement@1@@.c)
 *     ?Assign@?$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z @ 0x1801351B8 (-Assign@-$CSafeElementPtr@VScrollBar@DirectUI@@@@QEAAJPEAVScrollBar@DirectUI@@@Z.c)
 *     ??4?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveLauncher@@@Z @ 0x180242A70 (--4-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveLauncher@@@Z.c)
 *     ??$element_cast@VCStartPage@@@@YAPEAVCStartPage@@PEAVElement@DirectUI@@@Z @ 0x18029DDC8 (--$element_cast@VCStartPage@@@@YAPEAVCStartPage@@PEAVElement@DirectUI@@@Z.c)
 *     ?Assign@?$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z @ 0x180413A0C (-Assign@-$CSafeElementPtr@VTouchSwitch@DirectUI@@@@QEAAJPEAVTouchSwitch@DirectUI@@@Z.c)
 */

__int64 __fastcall CLauncherPager::_Initialize(
        DirectUI::TouchScrollViewer **this,
        struct DirectUI::Element *a2,
        struct IImmersiveLauncher *a3)
{
  unsigned __int16 v6; // ax
  struct DirectUI::Element *Descendent; // rax
  DirectUI::Element *v8; // rax
  __int64 v9; // r9
  __int64 v10; // r9
  DirectUI::Element *v11; // rbx
  unsigned __int16 v12; // ax
  DirectUI::Element *v13; // rax
  __int64 v14; // r9
  DirectUI::Element *v15; // rbx
  unsigned __int16 v16; // ax
  struct DirectUI::Element *v17; // rax
  __int64 v18; // rax
  __int64 v19; // r9
  DirectUI::Element *v20; // rbx
  unsigned __int16 v21; // ax
  struct DirectUI::Element *v22; // rax
  __int64 v23; // rax
  struct HGADGET__ *DisplayNode; // rax
  struct HGADGET__ *v25; // rax
  unsigned int v27; // [rsp+40h] [rbp+8h] BYREF

  v6 = StrToID(L"pager");
  Descendent = DirectUI::Element::FindDescendent(a2, v6);
  v8 = (DirectUI::Element *)element_cast<DirectUI::TouchScrollViewer>((__int64)Descendent);
  v27 = CSafeElementPtr<DirectUI::ScrollBar>::Assign((__int64)(this + 7), v8);
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v27,
         L"shell\\twinui\\launcher\\frame\\launcherpager.cpp",
         (const unsigned __int16 *)0x8C,
         v9) )
  {
    DirectUI::TouchScrollViewer::SetVirtualizeElements(this[8], 0);
    v11 = this[8];
    v12 = StrToID(L"pagercontent");
    v13 = DirectUI::Element::FindDescendent(v11, v12);
    v27 = CSafeElementPtr<DirectUI::Element>::Assign((__int64)(this + 9), v13);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v27,
         L"shell\\twinui\\launcher\\frame\\launcherpager.cpp",
         (const unsigned __int16 *)0x94,
         v10) )
  {
    v15 = this[8];
    v16 = StrToID(L"startpage");
    v17 = DirectUI::Element::FindDescendent(v15, v16);
    v18 = element_cast<CStartPage>((__int64)v17);
    v27 = CSafeElementPtr<DirectUI::TouchSwitch>::Assign(this + 11, v18);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v27,
         L"shell\\twinui\\launcher\\frame\\launcherpager.cpp",
         (const unsigned __int16 *)0x9A,
         v14) )
  {
    v20 = this[8];
    v21 = StrToID(L"appspage");
    v22 = DirectUI::Element::FindDescendent(v20, v21);
    v23 = element_cast<CStartPage>((__int64)v22);
    v27 = CSafeElementPtr<DirectUI::TouchSwitch>::Assign(this + 13, v23);
  }
  if ( CRVPrivate::_VerifyCriticalResult(
         (CRVPrivate *)&v27,
         L"shell\\twinui\\launcher\\frame\\launcherpager.cpp",
         (const unsigned __int16 *)0xA0,
         v19) )
  {
    DisplayNode = DirectUI::Element::GetDisplayNode(this[8]);
    SetGadgetFlags(DisplayNode, 1LL, 1LL);
    v25 = DirectUI::Element::GetDisplayNode(this[10]);
    SetGadgetFlags(v25, 1LL, 1LL);
    DirectUI::Element::AddListener(this[8], (struct DirectUI::IElementListener *)(this + 4));
    Microsoft::WRL::ComPtr<IImmersiveLauncher>::operator=(this + 5, a3);
  }
  DirectUI::TouchScrollViewer::TelemetrySetDescription(this[8], L"LauncherPager");
  return v27;
}
