/*
 * XREFs of ??1CControlPanelCategoryModuleInner@@MEAA@XZ @ 0x18010DB50
 * Callers:
 *     ??_ECControlPanelCategoryModuleInner@@MEAAPEAXI@Z @ 0x18010DF10 (--_ECControlPanelCategoryModuleInner@@MEAAPEAXI@Z.c)
 * Callees:
 *     ??1?$CComPtr@UICondition@@@ATL@@QEAA@XZ @ 0x1800025F4 (--1-$CComPtr@UICondition@@@ATL@@QEAA@XZ.c)
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     Str_SetPtrW @ 0x1800ABFB0 (Str_SetPtrW.c)
 *     ?Release@CControlPanelItemListBase@@QEAAKXZ @ 0x18010A2EC (-Release@CControlPanelItemListBase@@QEAAKXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z @ 0x18012C560 (--$SafeRelease@VCControlPanelAppletList@@@@YAXPEAPEAVCControlPanelAppletList@@@Z.c)
 *     ??$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z @ 0x18012C584 (--$SafeRelease@VCControlPanelTasks@@@@YAXPEAPEAVCControlPanelTasks@@@Z.c)
 */

void __fastcall CControlPanelCategoryModuleInner::~CControlPanelCategoryModuleInner(
        CControlPanelCategoryModuleInner *this)
{
  struct DirectUI::IElementListener *v2; // rdx
  DirectUI::Element *v3; // rcx
  __int64 v4; // rsi
  DirectUI::DUIXmlParser *v5; // rcx
  DirectUI::DUIXmlParser *v6; // rcx
  HICON v7; // rcx
  HICON v8; // rcx
  CControlPanelItemListBase *v9; // rcx
  struct _DSA *v10; // rcx

  *(_QWORD *)this = &CControlPanelCategoryModuleInner::`vftable'{for `DirectUI::Element'};
  v2 = (CControlPanelCategoryModuleInner *)((char *)this + 256);
  *((_QWORD *)this + 24) = &CControlPanelCategoryModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CControlPanelCategoryModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CControlPanelCategoryModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 31) = &CControlPanelCategoryModuleInner::`vftable'{for `IFrameFocusHost'};
  v3 = (DirectUI::Element *)*((_QWORD *)this + 51);
  *(_QWORD *)v2 = &CControlPanelCategoryModuleInner::`vftable'{for `DirectUI::IElementListener'};
  if ( v3 )
  {
    DirectUI::Element::RemoveListener(v3, v2);
    *((_QWORD *)this + 51) = 0LL;
  }
  DestroyWindow(*((HWND *)this + 48));
  v4 = *((_QWORD *)this + 37);
  *((_QWORD *)this + 37) = 0LL;
  if ( v4 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 38);
  if ( v5 )
  {
    DirectUI::DUIXmlParser::Destroy(v5);
    *((_QWORD *)this + 38) = 0LL;
  }
  v6 = (DirectUI::DUIXmlParser *)*((_QWORD *)this + 39);
  if ( v6 )
  {
    DirectUI::DUIXmlParser::Destroy(v6);
    *((_QWORD *)this + 39) = 0LL;
  }
  CoTaskMemFree(*((LPVOID *)this + 50));
  v7 = (HICON)*((_QWORD *)this + 41);
  *((_QWORD *)this + 40) = 0LL;
  DestroyIcon(v7);
  v8 = (HICON)*((_QWORD *)this + 42);
  *((_QWORD *)this + 41) = 0LL;
  DestroyIcon(v8);
  *((_QWORD *)this + 42) = 0LL;
  g_pfn_Str_SetPtrW((LPWSTR *)this + 44, 0LL);
  SafeRelease<CControlPanelAppletList>((char *)this + 264);
  v9 = (CControlPanelItemListBase *)*((_QWORD *)this + 34);
  *((_QWORD *)this + 34) = 0LL;
  if ( v9 )
    CControlPanelItemListBase::Release(v9);
  SafeRelease<CControlPanelTasks>((char *)this + 280);
  v10 = (struct _DSA *)*((_QWORD *)this + 53);
  if ( v10 )
  {
    DSA_Destroy(v10);
    *((_QWORD *)this + 53) = 0LL;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 432);
  ATL::CComPtr<ICondition>::~CComPtr<ICondition>((_QWORD *)this + 46);
  CoTaskMemFree(*((LPVOID *)this + 45));
  CElementWithSite::~CElementWithSite(this);
}
