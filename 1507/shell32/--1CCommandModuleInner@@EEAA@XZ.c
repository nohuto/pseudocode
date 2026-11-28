/*
 * XREFs of ??1CCommandModuleInner@@EEAA@XZ @ 0x180096B70
 * Callers:
 *     ??_ECCommandModuleInner@@EEAAPEAXI@Z @ 0x180096C60 (--_ECCommandModuleInner@@EEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     DPA_Destroy @ 0x18004EE00 (DPA_Destroy.c)
 *     ?IsProcessShutdownInProgress@@YA_NXZ @ 0x180078554 (-IsProcessShutdownInProgress@@YA_NXZ.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE7C8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Destroy@?$CDPA_Base@VIdElement@@V?$CTContainer_PolicyUnOwned@VIdElement@@@@@@QEAAHXZ @ 0x1800BE8B0 (-Destroy@-$CDPA_Base@VIdElement@@V-$CTContainer_PolicyUnOwned@VIdElement@@@@@@QEAAHXZ.c)
 *     ?DestroyCallback@?$CDPA@UParserForResID@@V?$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAXP6AHPEAUParserForResID@@PEAX@Z1@Z @ 0x1800BE920 (-DestroyCallback@-$CDPA@UParserForResID@@V-$CTContainer_PolicyUnOwned@UParserForResID@@@@@@QEAAX.c)
 *     DPA_DestroyCallback @ 0x1800C9680 (DPA_DestroyCallback.c)
 *     ?Release@CCommandModuleSite@@UEAAKXZ @ 0x1800F11A0 (-Release@CCommandModuleSite@@UEAAKXZ.c)
 *     ?_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ @ 0x180111558 (-_EndRefreshEvent@CCommandModuleInner@@AEAAXXZ.c)
 */

void __fastcall CCommandModuleInner::~CCommandModuleInner(CCommandModuleInner *this)
{
  _QWORD *v2; // rsi
  CCommandModuleSite *v3; // rcx
  HDPA *v4; // rdi

  *(_QWORD *)this = &CCommandModuleInner::`vftable'{for `DirectUI::Element'};
  v2 = (_QWORD *)((char *)this + 232);
  *((_QWORD *)this + 24) = &CCommandModuleInner::`vftable'{for `IUnknown'};
  *((_QWORD *)this + 25) = &CCommandModuleInner::`vftable'{for `CElementWithSite'};
  *((_QWORD *)this + 27) = &CCommandModuleInner::`vftable'{for `IFrameNotificationClient'};
  *((_QWORD *)this + 28) = &CCommandModuleInner::`vftable'{for `IFrameShellViewClient'};
  CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>::Destroy((char *)this + 232);
  if ( *((_DWORD *)this + 89) )
  {
    *((_DWORD *)this + 89) = 0;
    CCommandModuleInner::_EndRefreshEvent(this);
  }
  SafeRelease<IShellItemArray>((__int64 *)this + 34);
  v3 = (CCommandModuleSite *)*((_QWORD *)this + 35);
  *((_QWORD *)this + 35) = 0LL;
  if ( v3 )
    CCommandModuleSite::Release(v3);
  v4 = (HDPA *)((char *)this + 240);
  CDPA<ParserForResID,CTContainer_PolicyUnOwned<ParserForResID>>::DestroyCallback((char *)this + 240);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((char *)this + 328);
  Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((char *)this + 304);
  if ( *((_QWORD *)this + 30) && !IsProcessShutdownInProgress() && *v4 )
  {
    g_pfn_DPA_DestroyCallback(*v4, CQueueItem::AppliesTo, 0LL);
    *v4 = 0LL;
    DPA_Destroy(0LL);
    *v4 = 0LL;
  }
  if ( *v2 && !IsProcessShutdownInProgress() )
    CDPA_Base<IdElement,CTContainer_PolicyUnOwned<IdElement>>::Destroy(v2);
  CElementWithSite::~CElementWithSite(this);
}
