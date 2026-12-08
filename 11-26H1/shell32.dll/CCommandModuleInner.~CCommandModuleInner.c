/*
 * XREFs of ??1CCommandModuleInner@@EEAA@XZ
 * Callers:
 *     ??_ECCommandModuleInner@@EEAAPEAXI@Z
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??1?$CDPA_Base@$$CFAUVIEWSTATE_POSITION@@V?$CTContainer_PolicyUnOwned@$$CFAUVIEWSTATE_POSITION@@@@@@QEAA@XZ
 *     ??1?$CDPA_Base@UNEWOBJECTINFO@@V?$CTContainer_PolicyUnOwned@UNEWOBJECTINFO@@@@@@QEAA@XZ
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?Destroy@?$CDPA_Base@$$CBUtagWVTASKITEM@@V?$CTContainer_PolicyUnOwned@$$CBUtagWVTASKITEM@@@@@@QEAAHXZ
 *     ?DestroyCallback@?$CDPA@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAXP6AHPEAUParserForResID@@PEAX@Z1@Z
 *     ?Release@CCommandModuleSite@@UEAAKXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall CCommandModuleInner::~CCommandModuleInner(CCommandModuleInner *this)
{
  struct _DPA **v2; // rsi
  CCommandModuleSite *v3; // rcx

  *(_QWORD *)this = &CCommandModuleInner::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CCommandModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CCommandModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 28) = &CCommandModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 29) = &CCommandModuleInner::`vftable'{for `IFrameShellViewClient'};
  v2 = (struct _DPA **)((char *)this + 240);
  CDPA_Base<tagWVTASKITEM const,CTContainer_PolicyUnOwned<tagWVTASKITEM const>>::Destroy((struct _DPA **)this + 30);
  if ( *((_DWORD *)this + 91) )
  {
    *((_DWORD *)this + 91) = 0;
    CCommandModuleInner::_EndRefreshEvent(this);
  }
  SafeRelease<IUpdatableItemSet>((IUnknown *)this + 35);
  v3 = (CCommandModuleSite *)*((_QWORD *)this + 36);
  *((_QWORD *)this + 36) = 0LL;
  if ( v3 )
  {
    CCommandModuleSite::Release(v3);
  }
  CDPA<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::DestroyCallback((struct _DPA **)this + 31);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((HSTRING_HEADER *)this + 14);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((HSTRING_HEADER *)this + 13);
  CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>::~CDPA_Base<NEWOBJECTINFO,CTContainer_PolicyUnOwned<NEWOBJECTINFO>>((struct _DPA **)this + 31);
  CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>::~CDPA_Base<VIEWSTATE_POSITION __unaligned,CTContainer_PolicyUnOwned<VIEWSTATE_POSITION __unaligned>>(v2);
  *(_QWORD *)this = &CElementWithSite::`vftable'{for `DirectUI::Element'};
  *((_QWORD *)this + 25) = &CControlPanelPage::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 26) = &CPreviewBackground::`vftable';
  DirectUI::Element::~Element(this);
}
