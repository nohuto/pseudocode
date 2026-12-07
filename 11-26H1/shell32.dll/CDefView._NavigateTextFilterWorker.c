/*
 * XREFs of ?_NavigateTextFilterWorker@CDefView@@AEAAJPEAU_ITEMIDLIST_ABSOLUTE@@K@Z
 * Callers:
 *     ?_NavigateTextFilter@CDefView@@AEAAJXZ
 *     ?OnGroupZoom@CDefView@@UEAAJPEAUIItem@@@Z
 * Callees:
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsCurrentTravelEntryAutoNavigated@@YAHPEAUIUnknown@@PEAPEAUITravelEntry@@@Z
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CDefView::_NavigateTextFilterWorker(struct IUnknown **this, const ITEMIDLIST *a2, int a3)
{
  const ITEMIDLIST *v4; // r15
  int v6; // ebx
  ITEMIDLIST *v7; // rdi
  int v8; // esi
  volatile signed __int32 *v9; // rbx
  char IsEnabled; // al
  const ITEMIDLIST **p_pidl; // r8
  LPITEMIDLIST pidl; // [rsp+20h] [rbp-30h] BYREF
  IUnknown *v14; // [rsp+28h] [rbp-28h] BYREF
  IUnknown *v15; // [rsp+30h] [rbp-20h] BYREF
  const ITEMIDLIST *v16; // [rsp+38h] [rbp-18h] BYREF
  CWRLObjectWithGITSite *v17; // [rsp+40h] [rbp-10h] BYREF

  v4 = a2;
  v16 = a2;
  v6 = a3 | 0x280104;
  v7 = 0LL;
  pidl = 0LL;
  if ( this[153] )
  {
    v8 = CDefView::_AddTextFilterToLocation((CDefView *)this, a2, (IUnknown *)&pidl);
    v7 = pidl;
    if ( v8 < 0 )
    {
      goto LABEL_18;
    }
    goto LABEL_6;
  }
  if ( (unsigned int)IsCurrentTravelEntryAutoNavigated(this[18], 0LL) )
  {
    v6 = a3 | 0x380104;
LABEL_6:
    if ( v7 )
    {
      v4 = v7;
    }
  }
  v8 = CDefView::_BrowseToIDList(this, v4, v6);
  if ( v8 >= 0 )
  {
    TelemetryCorrelationVectorServiceProvider::Make(
      (volatile signed __int32 **)&v17,
      (IUnknown *)((unsigned __int64)(this + 25) & -(__int64)(this != 0LL)));
    v9 = (volatile signed __int32 *)v17;
    TelemetryCorrelationVectorServiceProvider::ChainSite(
      (__int64 *)&v14,
      v17,
      (struct IUnknown *)((unsigned __int64)(this + 25) & -(__int64)(this != 0LL)));
    IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl);
    p_pidl = (const ITEMIDLIST **)&pidl;
    LODWORD(v17) = 37;
    if ( IsEnabled )
    {
      if ( !v7 )
      {
        p_pidl = &v16;
      }
      v15 = v14;
      FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
        (int *)&v17,
        (__int64 *)&v15,
        p_pidl);
    }
    else
    {
      if ( !v7 )
      {
        p_pidl = &v16;
      }
      v15 = v14;
      FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
        (int *)&v17,
        &v15,
        p_pidl);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
    if ( v9 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release(v9);
    }
  }
LABEL_18:
  ILFree(v7);
  return (unsigned int)v8;
}
