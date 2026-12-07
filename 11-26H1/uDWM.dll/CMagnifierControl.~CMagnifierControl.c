/*
 * XREFs of ??1CMagnifierControl@@EEAA@XZ
 * Callers:
 *     ??_ECMagnifierControl@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$_Hash@V?$_Umap_traits@PEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@U?$pair@QEAUHMONITOR__@@UPerMonitorMagState@CMagnifierControl@@@std@@@5@$0A@@std@@@std@@QEAA@XZ
 *     ??1CBaseObject@@UEAA@XZ
 *     ??3@YAXPEAX_K@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Dwm_FreeDesktopOnDestroy@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NXZ
 *     ?Release@CBaseObject@@QEAAKXZ
 *     ?RemoveElement@?$CGenericTableMap@PEAUHWND__@@VMagnifierTableElement@CMagnifierControl@@@@QEAAXPEAVMagnifierTableElement@CMagnifierControl@@@Z
 *     ?ResetPerMonitorMagnification@CMagnifierControl@@AEAAXXZ
 *     ?UnregisterForSoftwareCursorChangeNotification@CWindowList@@QEAAXPEAUISoftwareCursorChangeListener@@@Z
 */

void __fastcall CMagnifierControl::~CMagnifierControl(CMagnifierControl *this)
{
  CBaseObject *v2; // rcx
  CBaseObject *v3; // rcx
  CBaseObject *v4; // rcx
  CBaseObject *v5; // rcx
  void *v6; // rcx
  CMagnifierControl::MagnifierTableElement *v7; // rax
  PVOID RestartKey; // [rsp+30h] [rbp+8h] BYREF

  *(_QWORD *)this = &CMagnifierControl::`vftable'{for `CBaseObject'};
  *((_QWORD *)this + 2) = &CMagnifierControl::`vftable'{for `ISoftwareCursorChangeListener'};
  CWindowList::UnregisterForSoftwareCursorChangeNotification(
    *((CWindowList **)CDesktopManager::s_pDesktopManagerInstance + 53),
    (struct ISoftwareCursorChangeListener *)(((unsigned __int64)this + 16) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64)));
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetImpl'::`2'::impl) )
  {
    CMagnifierControl::ResetPerMonitorMagnification(this);
  }
  v2 = (CBaseObject *)*((_QWORD *)this + 3);
  if ( v2 )
  {
    CBaseObject::Release(v2);
    *((_QWORD *)this + 3) = 0LL;
  }
  v3 = (CBaseObject *)*((_QWORD *)this + 5);
  if ( v3 )
  {
    CBaseObject::Release(v3);
    *((_QWORD *)this + 5) = 0LL;
  }
  v4 = (CBaseObject *)*((_QWORD *)this + 6);
  if ( v4 )
  {
    CBaseObject::Release(v4);
    *((_QWORD *)this + 6) = 0LL;
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Dwm_FreeDesktopOnDestroy>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Dwm_FreeDesktopOnDestroy>::GetImpl'::`2'::impl) )
  {
    v5 = (CBaseObject *)*((_QWORD *)this + 4);
    if ( v5 )
    {
      CBaseObject::Release(v5);
      *((_QWORD *)this + 4) = 0LL;
    }
  }
  std::_Hash<std::_Umap_traits<HMONITOR__ *,CMagnifierControl::PerMonitorMagState,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>,0>>::~_Hash<std::_Umap_traits<HMONITOR__ *,CMagnifierControl::PerMonitorMagState,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<std::pair<HMONITOR__ * const,CMagnifierControl::PerMonitorMagState>>,0>>((__int64)this + 192);
  v6 = (void *)*((_QWORD *)this + 20);
  *((_QWORD *)this + 20) = 0LL;
  if ( v6 )
  {
    operator delete(v6, (const struct std::nothrow_t *)0x80);
  }
  while ( 1 )
  {
    RestartKey = 0LL;
    v7 = (CMagnifierControl::MagnifierTableElement *)RtlEnumerateGenericTableWithoutSplaying(
                                                       (PRTL_GENERIC_TABLE)((char *)this + 56),
                                                       &RestartKey);
    if ( !v7 )
    {
      break;
    }
    CGenericTableMap<HWND__ *,CMagnifierControl::MagnifierTableElement>::RemoveElement(
      (PRTL_GENERIC_TABLE)((char *)this + 56),
      v7);
  }
  CBaseObject::~CBaseObject(this);
}
