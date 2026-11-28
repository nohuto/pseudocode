/*
 * XREFs of ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180251B34
 * Callers:
 *     ?_FindTileInView@?$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSettings@@AEAAJPEAUITileViewInformation@@PEBGPEAPEAUITileInfo@@@Z @ 0x1801E9444 (-_FindTileInView@-$StartPlacesBase@VCBoolSetting_False@DataModel@SystemSettings@@@Start@SystemSe.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18001295C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$GetSimpleDataMetaProperty@_N@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEA_N@Z @ 0x18024FD6C (--$GetSimpleDataMetaProperty@_N@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEA_N@Z.c)
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPEAG@Z @ 0x18025221C (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileStringProperty@2@PEAPE.c)
 *     ?GetAppIdentifierFromTile@OneCoreDataHelpers@@YAJPEAUITileInfo@@PEAPEAUIApplicationIdentifier@@@Z @ 0x1802548A4 (-GetAppIdentifierFromTile@OneCoreDataHelpers@@YAJPEAUITileInfo@@PEAPEAUIApplicationIdentifier@@@.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
        OneCoreDataHelpers **this,
        unsigned __int16 **a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  struct IApplicationIdentifier **v7; // r8
  int AppIdentifierFromTile; // eax
  int ShellProperty; // eax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v12; // [rsp+38h] [rbp+10h] BYREF

  *a2 = 0LL;
  LOBYTE(v12) = 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<bool>(
    (__int64)this,
    (__int64)L"AppResolver_IsDesktopAppTile",
    &v12);
  if ( !(_BYTE)v12 )
  {
    v12 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    AppIdentifierFromTile = OneCoreDataHelpers::GetAppIdentifierFromTile(this[9], (struct ITileInfo *)&v12, v7);
    if ( AppIdentifierFromTile >= 0 )
    {
      ShellProperty = (*(__int64 (__fastcall **)(__int64, unsigned __int16 **))(*(_QWORD *)v12 + 80LL))(v12, a2);
      v5 = ShellProperty;
      if ( ShellProperty < 0 )
      {
        v10 = 669LL;
        goto LABEL_10;
      }
    }
    else
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x29B,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)(unsigned int)AppIdentifierFromTile);
      ShellProperty = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(this, 2LL, a2);
      v5 = ShellProperty;
      if ( ShellProperty < 0 )
      {
        v10 = 676LL;
LABEL_10:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v10,
          (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
          (const char *)(unsigned int)ShellProperty);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
        return v5;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
    return 0LL;
  }
  v4 = TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty(this, 5LL, a2);
  v5 = v4;
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      662LL,
      (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
      (const char *)(unsigned int)v4);
    return v5;
  }
  return 0LL;
}
