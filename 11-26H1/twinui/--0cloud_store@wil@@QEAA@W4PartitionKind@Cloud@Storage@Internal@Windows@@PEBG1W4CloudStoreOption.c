/*
 * XREFs of ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z @ 0x18023F220
 * Callers:
 *     ?LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ @ 0x180241B84 (-LoadSettingsDataOnDemand@AppCustomizedMenuMap@@QEAAJXZ.c)
 * Callees:
 *     ??0?$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ @ 0x180021AAC (--0-$shared_ptr@UViewInfoAuto@@@std@@QEAA@XZ.c)
 *     ??0?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QEAA@$$QEAV01@@Z @ 0x18004AFA4 (--0-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@QE.c)
 *     ?_Decref@?$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ @ 0x1800F27E0 (-_Decref@-$_Ptr_base@U_ExceptionHolder@details@Concurrency@@@std@@IEAAXXZ.c)
 *     ??2@YAPEAX_K@Z @ 0x180106AB4 (--2@YAPEAX_K@Z.c)
 *     ??$_Set_ptr_rep_and_enable_shared@Vshared_cloud_store_state@details@wil@@@?$shared_ptr@Vshared_cloud_store_state@details@wil@@@std@@AEAAXQEAVshared_cloud_store_state@details@wil@@QEAV_Ref_count_base@1@@Z @ 0x180147904 (--$_Set_ptr_rep_and_enable_shared@Vshared_cloud_store_state@details@wil@@@-$shared_ptr@Vshared_c.c)
 *     ??$?0$$V@?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHSTRING__@@P6AJPEAU1@@Z$1?WindowsDeleteString@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180238F04 (--$-0$$V@-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$unique_storage@U-$resource_policy@P.c)
 *     ??$?0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@1234@@?$_Ref_count_obj2@Vshared_cloud_store_state@details@wil@@@std@@QEAA@AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$QEA$$T1AEAPEBG$$QEAUWaitTimes@3456@@Z @ 0x180238F8C (--$-0AEAW4CloudStoreOptions@Cloud@Storage@Internal@Windows@@$$T$$TAEAPEBGUWaitTimes@1234@@-$_Ref.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall wil::cloud_store::cloud_store(__int64 a1)
{
  __int64 v2; // r8
  int v4; // [rsp+30h] [rbp-38h] BYREF
  WCHAR *v5; // [rsp+38h] [rbp-30h] BYREF
  __int64 v6; // [rsp+40h] [rbp-28h] BYREF
  void *v7; // [rsp+48h] [rbp-20h]
  _QWORD v8[3]; // [rsp+50h] [rbp-18h] BYREF
  __int64 v9; // [rsp+90h] [rbp+28h] BYREF
  __int64 v10; // [rsp+98h] [rbp+30h] BYREF

  v4 = 0;
  v5 = 0LL;
  v10 = 30000LL;
  v9 = 0LL;
  v6 = 0LL;
  v7 = operator new(0x60uLL);
  std::_Ref_count_obj2<wil::details::shared_cloud_store_state>::_Ref_count_obj2<wil::details::shared_cloud_store_state>(
    (__int64)v7,
    &v4,
    &v6,
    &v9,
    &v5,
    &v10);
  std::shared_ptr<ViewInfoAuto>::shared_ptr<ViewInfoAuto>(v8);
  std::shared_ptr<wil::details::shared_cloud_store_state>::_Set_ptr_rep_and_enable_shared<wil::details::shared_cloud_store_state>(
    v8,
    v2 + 16,
    v2);
  std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>(
    (_QWORD *)a1,
    v8);
  *(_DWORD *)(a1 + 16) = 0;
  wil::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>>::shared_any_t<wil::details::shared_storage<wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<HSTRING__ *,long (*)(HSTRING__ *),&long WindowsDeleteString(HSTRING__ *),wistd::integral_constant<unsigned __int64,0>,HSTRING__ *,HSTRING__ *,0,std::nullptr_t>>>>>((_OWORD *)(a1 + 24));
  if ( wil::details::g_pfnFailFastInLoaderCallout )
    wil::details::g_pfnFailFastInLoaderCallout();
  std::_Ptr_base<Concurrency::details::_ExceptionHolder>::_Decref((__int64)v8);
  return a1;
}
