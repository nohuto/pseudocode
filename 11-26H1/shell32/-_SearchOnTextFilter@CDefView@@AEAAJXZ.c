/*
 * XREFs of ?_SearchOnTextFilter@CDefView@@AEAAJXZ @ 0x18021A278
 * Callers:
 *     ?_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z @ 0x18013BC94 (-_InvokeFilterOperation@CDefView@@AEAAJHW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z @ 0x1801D25A4 (-_OnWinIniChange@CDefView@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180019530 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEADP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180026C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x180060750 (--1-$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?ChainSite@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@UIUnknown@@@WRL@Microsoft@@PEAV1@PEAUIUnknown@@@Z @ 0x1800B38CC (-ChainSite@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@UIUnknown@@@WRL@Microsoft@@P.c)
 *     ?Make@TelemetryCorrelationVectorServiceProvider@@SA?AV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@PEAUIUnknown@@@Z @ 0x18011C80C (-Make@TelemetryCorrelationVectorServiceProvider@@SA-AV-$ComPtr@VTelemetryCorrelationVectorServic.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGITSite@@UIServiceProvider@@UITelemetryCorrelationVector@@VFtmBase@23@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18011CFA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithGI.c)
 *     ?Increment@TelemetryCorrelationVectorServiceProvider@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEADP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEADPEAD$0A@$$T@details@wil@@@details@wil@@@wil@@AEBV?$ComPtr@VTelemetryCorrelationVectorServiceProvider@@@WRL@Microsoft@@@Z @ 0x18011D230 (-Increment@TelemetryCorrelationVectorServiceProvider@@SA-AV-$unique_any_t@V-$unique_ea_18011D230.c)
 *     ??4?$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z @ 0x1801D7A28 (--4-$com_ptr_t@UIDataObject@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAUIDataObject@@@Z.c)
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@FileExplorerTelemetry@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1801E78F0 (--$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_IT.c)
 *     ??1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ @ 0x18021A558 (--1DefViewSearchNavigate@FileExplorerTelemetry@@QEAA@XZ.c)
 *     ?Stop@?$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x18021A584 (-Stop@-$ActivityBase@VFileExplorerLogging@@$00$0EAAAAAAAAAAA@$04$0DAAAAAA@U_TlgReflectorTag_Para.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ @ 0x18021F574 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61113361@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     ??$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@ActionSourceTelemetry@FileExplorerTelemetryCommon@@SAX$$QEAW4NavigationSource@FileExplorerTelemetryBase@@$$QEAPEAUIUnknown@@AEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180330364 (--$ActionSourceWithIDList@W4NavigationSource@FileExplorerTelemetryBase@@PEAUIUnknow_ea_180330364.c)
 *     ??$StartWithCorrelationVector@AEAPEAUIUnknown@@AEAPEAUIShellItem@@@DefViewSearchNavigate@FileExplorerTelemetry@@SA?AV01@PEBDAEAPEAUIUnknown@@AEAPEAUIShellItem@@@Z @ 0x18033102C (--$StartWithCorrelationVector@AEAPEAUIUnknown@@AEAPEAUIShellItem@@@DefViewSearchNavigate@FileExp.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_HomeSearch_NoResultFix@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1803431F8 (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_HomeSearch_NoResultFix@@@details@wil@@QEA.c)
 *     SubmitScopeExpansionSignal @ 0x18034553C (SubmitScopeExpansionSignal.c)
 *     ?_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z @ 0x180345FB8 (-_AddTextFilterToLocation@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAPEAU2@@Z.c)
 *     ?_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z @ 0x180347598 (-_BrowseToIDList@CDefView@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@K@Z.c)
 *     ?_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_ITEM_DEPTH@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180347E28 (-_CreateSearchOnAnyFolder@CDefView@@AEAAJPEAUIShellItem@@U_GUID@@AEBU_tagpropertykey@@W4SCOPE_IT.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_62052180@@@details@wil@@QEAA_NXZ @ 0x18034C78C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_62052180@@@details@wil@@QEAA_NXZ.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CDefView::_SearchOnTextFilter(CDefView *this)
{
  struct IUnknown *v2; // r12
  char **v3; // rax
  __int64 *v4; // r14
  int v5; // edi
  __int64 v6; // rdx
  char v7; // bl
  unsigned int v8; // edi
  __int64 v9; // rbx
  ITEMIDLIST *v10; // r14
  bool v11; // zf
  unsigned int v13; // [rsp+30h] [rbp-D0h] BYREF
  LPITEMIDLIST pidl; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v15; // [rsp+40h] [rbp-C0h] BYREF
  void *v16; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v17; // [rsp+50h] [rbp-B0h] BYREF
  LPITEMIDLIST v18; // [rsp+60h] [rbp-A0h] BYREF
  CWRLObjectWithGITSite *v19; // [rsp+68h] [rbp-98h] BYREF
  _BYTE v20[336]; // [rsp+70h] [rbp-90h] BYREF

  v2 = (struct IUnknown *)((char *)this + 200);
  TelemetryCorrelationVectorServiceProvider::Make(
    (__int64 *)&v19,
    ((unsigned __int64)this + 200) & ((unsigned __int128)-(__int128)(unsigned __int64)this >> 64));
  v3 = TelemetryCorrelationVectorServiceProvider::Increment((char **)&v16, (__int64 *)&v19);
  v4 = (__int64 *)((char *)this + 816);
  FileExplorerTelemetry::DefViewSearchNavigate::StartWithCorrelationVector<IUnknown * &,IShellItem * &>(
    (FileExplorerTelemetry::DefViewSearchNavigate *)v20,
    *v3);
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<char *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,char *,char *,0,std::nullptr_t>>>(&v16);
  v18 = 0LL;
  v17 = *(_OWORD *)((char *)this + 504);
  v5 = CDefView::_CreateSearchOnAnyFolder(
         this,
         *((_QWORD *)this + 102),
         &v17,
         &PKEY_Null,
         *((_DWORD *)this + 308),
         &v18);
  if ( v5 >= 0 )
  {
    pidl = 0LL;
    v5 = CDefView::_AddTextFilterToLocation(
           this,
           (const struct _ITEMIDLIST_ABSOLUTE *)v18,
           (struct _ITEMIDLIST_ABSOLUTE **)&pidl);
    if ( v5 >= 0 )
    {
      v7 = *((_BYTE *)this + 1216);
      LOBYTE(v6) = 1;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_HomeSearch_NoResultFix>::ReportUsage(
        &`wil::Feature<__WilFeatureTraits_Feature_HomeSearch_NoResultFix>::GetImpl'::`2'::impl,
        v6);
      v8 = v7 != 0 ? 0xFFF80000 : 0;
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_62052180>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_62052180>::GetImpl'::`2'::impl) )
      {
        v9 = 0LL;
        v15 = 0LL;
        if ( *v4 && !*((_QWORD *)this + 81) )
        {
          wil::com_ptr_t<IDataObject,wil::err_returncode_policy>::operator=(&v15, *v4);
          v9 = v15;
        }
        v10 = pidl;
        v5 = CDefView::_BrowseToIDList(this, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, v8 + 526592);
        *((_DWORD *)this + 240) = 1;
        if ( v5 >= 0 )
        {
          if ( v9 )
            SubmitScopeExpansionSignal(v9);
          TelemetryCorrelationVectorServiceProvider::ChainSite((__int64 *)&v16, v19, v2);
          v13 = 37;
          v11 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl) == 0;
          *(_QWORD *)&v17 = v16;
          if ( v11 )
            FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
              &v13,
              &v17,
              &pidl);
          else
            FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
              &v13,
              &v17,
              &pidl);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
        }
        wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v15);
      }
      else
      {
        v10 = pidl;
        v5 = CDefView::_BrowseToIDList(this, (const struct _ITEMIDLIST_ABSOLUTE *)pidl, v8 + 526592);
        *((_DWORD *)this + 240) = 1;
        if ( v5 >= 0 )
        {
          TelemetryCorrelationVectorServiceProvider::ChainSite(&v15, v19, v2);
          v13 = 37;
          v11 = (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61113361>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_61113361>::GetImpl'::`2'::impl) == 0;
          *(_QWORD *)&v17 = v15;
          if ( v11 )
            FileExplorerTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
              &v13,
              &v17,
              &pidl);
          else
            FileExplorerTelemetryCommon::ActionSourceTelemetry::ActionSourceWithIDList<enum FileExplorerTelemetryBase::NavigationSource,IUnknown *,_ITEMIDLIST_ABSOLUTE * &>(
              &v13,
              &v17,
              &pidl);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        }
      }
      ILFree(v10);
    }
    ILFree(v18);
  }
  wil::ActivityBase<FileExplorerLogging,1,70368744177664,5,50331648,_TlgReflectorTag_Param0IsProviderType>::Stop(
    v20,
    (unsigned int)v5);
  FileExplorerTelemetry::DefViewSearchNavigate::~DefViewSearchNavigate((FileExplorerTelemetry::DefViewSearchNavigate *)v20);
  if ( v19 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithGITSite,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::Release((volatile signed __int32 *)v19);
  return (unsigned int)v5;
}
