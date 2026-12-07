/*
 * XREFs of ??$_Set_ptr_rep_and_enable_shared@Vshared_cloud_store_state@details@wil@@@?$shared_ptr@Vshared_cloud_store_state@details@wil@@@std@@AEAAXQEAVshared_cloud_store_state@details@wil@@QEAV_Ref_count_base@1@@Z
 * Callers:
 *     ??$make_shared@VCSplashScreenConfiguration@SplashScreen@@AEAPEBG@std@@YA?AV?$shared_ptr@VCSplashScreenConfiguration@SplashScreen@@@0@AEAPEBG@Z
 *     ??0?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@QEAA@$$QEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@2@@Z
 *     ??0cloud_store@wil@@QEAA@W4PartitionKind@Cloud@Storage@Internal@Windows@@PEBG1W4CloudStoreOptions@3456@II@Z
 * Callees:
 *     <none>
 */

void __fastcall std::shared_ptr<wil::details::shared_cloud_store_state>::_Set_ptr_rep_and_enable_shared<wil::details::shared_cloud_store_state>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3)
{
  *a1 = a2;
  a1[1] = a3;
}
