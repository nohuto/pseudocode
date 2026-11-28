/*
 * XREFs of _lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_::operator() @ 0x180282A04
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180282E20 (-Run@-$CTaskWrapper@V_lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CPropertyStoreHelper@@QEAA@XZ @ 0x18002B4E0 (--1CPropertyStoreHelper@@QEAA@XZ.c)
 *     ??0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z @ 0x18002B52C (--0CPropertyStoreHelper@@QEAA@PEAUIPropertyStore@@@Z.c)
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x18002EC20 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z @ 0x1800305E4 (-TileDataLayerProvider_CreateInstance@@YAJW4TDLProviderFlags@@PEAPEAUITileDataLayerProvider@@@Z.c)
 *     ?PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUIPropertyStore@@@Z @ 0x180030720 (-PopulateModernProperties@OneCoreAppsFolder@@YAJPEAUITileInfo@@PEAUITileDataLayerProvider@@PEAUI.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x18005D290 (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x18005D464 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ @ 0x180063808 (-InternalRelease@-$ComPtr@UITileDataLayerProvider@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?WatchCurrentThread@CLauncherTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800F9D94 (-WatchCurrentThread@CLauncherTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$GetSimpleDataMetaProperty@_N@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEA_N@Z @ 0x1801BE21C (--$GetSimpleDataMetaProperty@_N@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJPEBGPEA_N@Z.c)
 */

void __fastcall lambda_c5dc911d8f6fc5b8cd85c1bdf9be41dd_::operator()(__int64 a1)
{
  volatile int *v2; // rdx
  __int64 v3; // rcx
  int v4; // eax
  volatile int *v5; // rdx
  int v6; // ebx
  struct IPropertyStore *v7; // rbx
  int v8; // eax
  int v9; // edi
  __int64 v10; // rsi
  int v11; // eax
  int v12; // edi
  __int64 v13; // rsi
  int v14; // eax
  struct IPropertyStore *v15; // r9
  __int64 v16; // rdx
  int v17[4]; // [rsp+20h] [rbp-99h] BYREF
  __int64 v18; // [rsp+30h] [rbp-89h] BYREF
  struct ITileInfo *v19; // [rsp+38h] [rbp-81h] BYREF
  _BYTE v20[80]; // [rsp+40h] [rbp-79h] BYREF
  _BYTE v21[128]; // [rsp+90h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+5Fh]
  char v23; // [rsp+120h] [rbp+67h] BYREF
  struct ITileInfo *v24; // [rsp+128h] [rbp+6Fh] BYREF
  void *ppv; // [rsp+130h] [rbp+77h] BYREF
  __int64 v26; // [rsp+138h] [rbp+7Fh] BYREF

  CLauncherTelemetry::WatchCurrentThread((__int64)v21, (__int64)"OneCoreAppsFolder_AddImmersiveItemsFromTDL");
  v19 = 0LL;
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v19, v2);
  v4 = TileDataLayerProvider_CreateInstance(v3, &v19);
  v6 = v4;
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1D8,
      (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
      (const char *)(unsigned int)v4);
  **(_DWORD **)a1 = v6;
  if ( **(int **)a1 >= 0 )
  {
    v18 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
    v7 = (struct IPropertyStore *)v19;
    v8 = (*(__int64 (__fastcall **)(struct ITileInfo *, __int64 *))(*(_QWORD *)v19 + 24LL))(v19, &v18);
    v9 = v8;
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1DC,
        (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
        (const char *)(unsigned int)v8);
    **(_DWORD **)a1 = v9;
    if ( **(int **)a1 >= 0 )
    {
      v26 = 0LL;
      v10 = v18;
      v17[0] = -196400549;
      v17[1] = 1117905773;
      v17[2] = 1930774943;
      v17[3] = -870496771;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
      v11 = (*(__int64 (__fastcall **)(__int64, int *, __int64 *))(*(_QWORD *)v10 + 32LL))(v10, v17, &v26);
      v12 = v11;
      if ( v11 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x1E0,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
          (const char *)(unsigned int)v11);
      **(_DWORD **)a1 = v12;
      if ( **(int **)a1 >= 0 )
      {
        v24 = 0LL;
        while ( 1 )
        {
          v13 = v26;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
          if ( (*(unsigned int (__fastcall **)(__int64, struct ITileInfo **))(*(_QWORD *)v13 + 24LL))(v13, &v24) )
          {
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v24);
            goto LABEL_23;
          }
          TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
            (TileDataLayerItemWrappers::TDLTileInfoHelper *)v20,
            v24);
          v23 = 0;
          TileDataLayerItemWrappers::TDLTileInfoHelper::GetSimpleDataMetaProperty<bool>(
            (__int64)v20,
            (__int64)L"AppResolver_IsDesktopAppTile",
            &v23);
          if ( !v23 )
            break;
LABEL_21:
          TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v20);
        }
        CPropertyStoreHelper::CPropertyStoreHelper((CPropertyStoreHelper *)&ppv, 0LL);
        v14 = PSCreateMemoryPropertyStore(&GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99, &ppv);
        if ( v14 >= 0 )
        {
          v14 = OneCoreAppsFolder::PopulateModernProperties(v24, v7, (struct ITileDataLayerProvider *)ppv, v15);
          if ( v14 >= 0 )
          {
            v14 = (*(__int64 (__fastcall **)(_QWORD, void *))(**(_QWORD **)(a1 + 8) + 40LL))(*(_QWORD *)(a1 + 8), ppv);
            if ( v14 >= 0 )
            {
LABEL_20:
              CPropertyStoreHelper::~CPropertyStoreHelper((CPropertyStoreHelper *)&ppv);
              goto LABEL_21;
            }
            v16 = 494LL;
          }
          else
          {
            v16 = 492LL;
          }
        }
        else
        {
          v16 = 490LL;
        }
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v16,
          (__int64)"shell\\twinui\\launcher\\datalayer\\lib\\onecoreappsfolder.cpp",
          (const char *)(unsigned int)v14);
        goto LABEL_20;
      }
LABEL_23:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v26);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  }
  Microsoft::WRL::ComPtr<ITileDataLayerProvider>::InternalRelease(&v19, v5);
  wil::ActivityThreadWatcher::~ActivityThreadWatcher((wil::ActivityThreadWatcher *)v21);
}
