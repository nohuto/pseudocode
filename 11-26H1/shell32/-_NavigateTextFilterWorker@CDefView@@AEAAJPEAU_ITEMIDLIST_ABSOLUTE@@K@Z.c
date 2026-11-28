/*
 * XREFs of ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180349D40
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ @ 0x180219CDC (-_NavigateTextFilter@CDefView@@AEAAJXZ.c)
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z @ 0x180340440 (-OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1800B38CC (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18011C80C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011CFA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801E78F0 (--$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_IT.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ @ 0x18021F574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180330364 (--$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknow_ea_180330364.c)
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180345FB8 (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180347598 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z @ 0x180540A98 (-IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_NavigateTextFilterWorker(struct IUnknown **this, const ITEMIDLIST *a2, int a3)
{
  const struct _ITEMIDLIST_ABSOLUTE *v4; // r15
  int v6; // ebx
  ITEMIDLIST *v7; // rdi
  int v8; // esi
  volatile signed __int32 *v9; // rbx
  char IsEnabled; // al
  LPITEMIDLIST *p_pidl; // r8
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-30h] BYREF
  __int64 v14; // [rsp+28h] [rbp-28h] BYREF
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  const ITEMIDLIST *v16; // [rsp+38h] [rbp-18h] BYREF
  CWRLObjectWithGITSite *v17; // [rsp+40h] [rbp-10h] BYREF

  v4 = (const struct _ITEMIDLIST_ABSOLUTE *)a2;
  v16 = a2;
  v6 = a3 | 0x280104;
  v7 = 0LL;
  pidl = 0LL;
  if ( this[153] )
  {
    v8 = CDefView::_AddTextFilterToLocation((CDefView *)this, a2, (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    v7 = pidl;
    if ( v8 < 0 )
      goto LABEL_18;
    goto LABEL_6;
  }
  if ( IsCurrentTravelEntryAutoNavigated(this[18], 0LL) )
  {
    v6 = a3 | 0x380104;
LABEL_6:
    if ( v7 )
      v4 = (const struct _ITEMIDLIST_ABSOLUTE *)v7;
  }
  v8 = CDefView::_BrowseToIDList(this, v4, v6);
  if ( v8 >= 0 )
  {
    TelemetryCorrelationVectorServiceProvider::Make(
      (__int64 *)&v17,
      (unsigned __int64)(this + 25) & -(__int64)(this != 0LL));
    v9 = (volatile signed __int32 *)v17;
    TelemetryCorrelationVectorServiceProvider::ChainSite(
      &v14,
      v17,
      (struct IUnknown *)((unsigned __int64)(this + 25) & -(__int64)(this != 0LL)));
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl);
    p_pidl = &pidl;
    LODWORD(v17) = 37;
    if ( IsEnabled )
    {
      if ( !v7 )
        p_pidl = (LPITEMIDLIST *)&v16;
      v15 = v14;
      FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
        (unsigned int *)&v17,
        &v15,
        p_pidl);
    }
    else
    {
      if ( !v7 )
        p_pidl = (LPITEMIDLIST *)&v16;
      v15 = v14;
      FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
        (unsigned int *)&v17,
        &v15,
        p_pidl);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v14);
    if ( v9 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v9);
  }
LABEL_18:
  ILFree(v7);
  return (unsigned int)v8;
}
