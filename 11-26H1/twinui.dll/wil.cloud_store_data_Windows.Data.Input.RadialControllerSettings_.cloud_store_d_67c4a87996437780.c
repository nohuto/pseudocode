/*
 * XREFs of ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ
 * Callers:
 *     ??$unmarshal@URadialControllerSettings@Input@Data@Windows@@@cloud_store@wil@@CA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@PEAUICloudStoreData@Cloud@Storage@Internal@Windows@@W4cloud_store_load_options@1@@Z
 *     ??0AppCustomizedMenuMap@@QEAA@XZ
 *     ??R_lambda_1007c0951c78c2dec58cd0e209134027_@@QEBAJPEAUICloudStoreDataWatcher@Cloud@Storage@Internal@Windows@@PEAUICloudStoreDataChangedEventArgs@2345@@Z
 * Callees:
 *     ??0?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$vector@URadialControllerTool@Input@Data@Windows@@V?$allocator@URadialControllerTool@Input@Data@Windows@@@std@@@2@@std@@@2@@std@@QEAA@XZ
 *     ??0RadialControllerActions@Input@Data@Windows@@QEAA@XZ
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>(
        __int64 a1)
{
  Windows::Data::Input::RadialControllerActions::RadialControllerActions((Windows::Data::Input::RadialControllerActions *)a1);
  std::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>::map<std::wstring,std::vector<Windows::Data::Input::RadialControllerTool>>((_QWORD *)(a1 + 104));
  *(_QWORD *)(a1 + 128) = 0LL;
  *(_WORD *)(a1 + 136) = 1;
  *(_BYTE *)(a1 + 144) = 1;
  return a1;
}
