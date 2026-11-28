/*
 * XREFs of ?_DoesTileExist@?$StartPlacesBase@VCBoolSetting_True@DataModel@SystemSettings@@@Start@SystemSettings@@AEAA_NXZ @ 0x1801E9360
 * Callers:
 *     ?get_IsEnabled@?$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@@UEAAJPEAE@Z @ 0x1801E9AC0 (-get_IsEnabled@-$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSett.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_FindTileInView@?$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@@AEAAJPEAUITileViewInformation@@PEBGPEAPEAUITileInfo@@@Z @ 0x1801E9444 (-_FindTileInView@-$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSe.c)
 *     ?_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager@@@Z @ 0x1801E9620 (-_GetViewModel@Start@SystemSettings@@YAJU_GUID@@PEAPEAUITileViewInformation@@PEAPEAUITileManager.c)
 */

// Hidden C++ exception states: #wind=1
bool __fastcall SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_True>::_DoesTileExist(
        __int64 a1)
{
  bool v2; // si
  struct ITileManager **v3; // r9
  int ViewModel; // eax
  __int64 v5; // rdi
  __int64 v6; // rax
  __int64 v7; // rcx
  _QWORD v9[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]
  struct _GUID v11; // [rsp+68h] [rbp+28h] BYREF

  v2 = 0;
  *(_QWORD *)&v11.Data1 = 0LL;
  v9[0] = 0x4907FA716A901113LL;
  v9[1] = 0xC527C8BFEE69C3A0uLL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  ViewModel = SystemSettings::Start::_GetViewModel((SystemSettings::Start *)v9, &v11, 0LL, v3);
  if ( ViewModel >= 0 )
  {
    v5 = *(_QWORD *)&v11.Data1;
    v6 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 264LL))(a1);
    v2 = (unsigned int)SystemSettings::Start::StartPlacesBase<SystemSettings::DataModel::CBoolSetting_False>::_FindTileInView(
                         v7,
                         v5,
                         v6,
                         0LL) == 0;
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x206,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\start\\lib\\start.cpp",
      (const char *)(unsigned int)ViewModel);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v11);
  return v2;
}
