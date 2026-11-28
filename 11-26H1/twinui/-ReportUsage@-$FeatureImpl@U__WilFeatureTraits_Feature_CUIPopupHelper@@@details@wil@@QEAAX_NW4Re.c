/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1800508A0
 * Callers:
 *     ?HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal@Windows@@W4ChainLinkEventTypeInternal@?$ChainLink@VObjectWithSrwLock@@@3456@@Z @ 0x1800502C0 (-HandleChainLinkEventInternal@ModalExperienceDialog@@EEAAXPEAUIChainLink@Chaining@Shell@Internal.c)
 *     ?_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z @ 0x180050B40 (-_ShowView@ModalWindowExperienceManager@@AEAAJPEBUViewInfo@@@Z.c)
 *     ?OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ @ 0x180103A44 (-OnSplashScreenDismissed@ModalExperienceDialog@@QEAAJXZ.c)
 *     ?OnDismissed@ModalExperienceDialog@@QEAAXXZ @ 0x18026A61C (-OnDismissed@ModalExperienceDialog@@QEAAXXZ.c)
 *     ?RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV?$shared_ptr@UViewInfoAuto@@@std@@W4ModalExperienceDialogConfigFlags@@@Z @ 0x18026BC68 (-RuntimeClassInitialize@ModalExperienceDialog@@QEAAJPEAVModalWindowExperienceManager@@AEAV-$shar.c)
 *     ?_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions@ModalExperience@Shell@Internal@Windows@@IPEBGAEBV?$function@$$A6AJPEAUIPropertySet@Collections@Foundation@Windows@@@Z@std@@PEAU?$ITypedEventHandler@PEAUIModalWindowExperienceManager@ModalExperience@Shell@Internal@Windows@@PEAUIModalExperienceEventArgs@2345@@Foundation@6@PEAUEventRegistrationToken@@@Z @ 0x18026F178 (-_ShowModalExperienceAsync@ModalWindowExperienceManager@@AEAAJPEAUIModalExperienceDefaultOptions.c)
 * Callees:
 *     ?ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HW4wil_ReportingKind@@_K@Z @ 0x18000C040 (-ReportUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGG.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1801F4780 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_CUIPopupHelper@@@details.c)
 */

void wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        ...)
{
  int v4; // ebx
  unsigned int v5; // edi
  unsigned int v6; // r8d
  __int64 v7; // [rsp+50h] [rbp+8h] BYREF
  __int64 v8; // [rsp+68h] [rbp+20h] BYREF
  va_list va; // [rsp+68h] [rbp+20h]
  va_list va1; // [rsp+70h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v4 = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_CUIPopupHelper__descriptor;
  if ( (*(_DWORD *)Feature_CUIPopupHelper__descriptor & 4) == 0 )
  {
    v7 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_CUIPopupHelper>::GetCachedFeatureEnabledState(
                      a1,
                      &v7);
    v6 = v7;
  }
  LODWORD(v8) = 0;
  WORD2(v8) = 3;
  wil::details::ReportUsageToService(
    (struct wil_details_FeatureReportingCache *)(a1 + 8),
    0x84350Cu,
    (v6 >> 10) & 1,
    (v6 >> 11) & 1,
    (__int64)va,
    v5,
    v4);
}
