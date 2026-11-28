/*
 * XREFs of ??1CDetailsContainer@@UEAA@XZ @ 0x18002BE9C
 * Callers:
 *     ??_GCDetailsContainer@@UEAAPEAXI@Z @ 0x18002C070 (--_GCDetailsContainer@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z @ 0x18002B714 (--$element_cast@VCDUISizerElement@@@@YAPEAVCDUISizerElement@@PEAVElement@DirectUI@@@Z.c)
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18002CD8C (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ??1?$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ @ 0x1800647D4 (--1-$CComPtr@UIPropertyBag@@@ATL@@QEAA@XZ.c)
 */

void __fastcall CDetailsContainer::~CDetailsContainer(CDetailsContainer *this, __int64 a2)
{
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax

  *(_QWORD *)this = &CDetailsContainer::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 24) = &CDetailsContainer::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CDetailsContainer::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CDetailsContainer::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CDetailsContainer::`vftable'{for `CInitializationVisibilityUpdater'};
  v3 = StrToID(L"DetailsContainerSizer", a2);
  Descendent = DirectUI::Element::FindDescendent(this, v3);
  v5 = element_cast<CDUISizerElement>((__int64)Descendent);
  if ( v5 )
    *(_QWORD *)(v5 + 2928) = 0LL;
  ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((char *)this + 304);
  ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((char *)this + 272);
  ATL::CComPtr<IPropertyBag>::~CComPtr<IPropertyBag>((char *)this + 256);
  if ( *((int *)this + 58) >= 0 )
  {
    CDUIResourceManager::UninitThread((CDUIResourceManager *)&g_resmgrDetailsContainerDUI);
    *((_DWORD *)this + 58) = -2147024875;
  }
  CElementWithSite::~CElementWithSite(this);
}
