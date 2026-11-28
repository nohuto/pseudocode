/*
 * XREFs of sub_1805BDD14 @ 0x1805BDD14
 * Callers:
 *     ?Execute@ViewUnpinVerb@@UEAAJXZ @ 0x1805BE3A0 (-Execute@ViewUnpinVerb@@UEAAJXZ.c)
 *     ?PinTileToGroup@ViewPinVerb@@AEAAJAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805BEE5C (-PinTileToGroup@ViewPinVerb@@AEAAJAEAV-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV-$ComP.c)
 * Callees:
 *     ?GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z @ 0x180007BBC (-GetShellProperty@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TileBoolProperty@2@PEA_N@Z.c)
 *     ??1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x180007ECC (--1TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ??0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z @ 0x180007F04 (--0TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileInfo@@@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x18004D018 (-GetAppUserModelId@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z.c)
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??1?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E5790 (--1-$ComPtr@UITileViewInformation@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ??1?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ @ 0x1801E7500 (--1-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAA@XZ.c)
 *     ??1?$ComPtr@UIWpnSettingsEndpoint@@@WRL@Microsoft@@QEAA@XZ @ 0x1801E824C (--1-$ComPtr@UIWpnSettingsEndpoint@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1805A8930 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall sub_1805BDD14(struct ITileInfo *a1, unsigned __int8 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  HRESULT Instance; // eax
  __int64 v7; // rdx
  __int64 v8; // rdi
  __int64 v9; // rdi
  int AppUserModelId; // eax
  __int64 v11; // rdx
  BOOL SecuritySet[2]; // [rsp+30h] [rbp-39h] BYREF
  __int64 v14; // [rsp+38h] [rbp-31h] BYREF
  unsigned __int16 *v15; // [rsp+40h] [rbp-29h] BYREF
  __int64 v16; // [rsp+48h] [rbp-21h]
  __int64 v17; // [rsp+50h] [rbp-19h]
  _BYTE v18[96]; // [rsp+60h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]
  int v20; // [rsp+E0h] [rbp+77h] BYREF
  __int64 v21; // [rsp+E8h] [rbp+7Fh] BYREF

  TileDataLayerItemWrappers::TDLTileInfoHelper::TDLTileInfoHelper(
    (TileDataLayerItemWrappers::TDLTileInfoHelper *)v18,
    a1);
  LOBYTE(v20) = 0;
  TileDataLayerItemWrappers::TDLTileInfoHelper::GetShellProperty((__int64)v18, 0, &v20);
  if ( (_BYTE)v20 )
    goto LABEL_21;
  v4 = (*(__int64 (__fastcall **)(struct ITileInfo *, int *))(*(_QWORD *)a1 + 48LL))(a1, &v20);
  v5 = v4;
  if ( v4 >= 0 )
  {
    if ( v20 )
    {
      v21 = 0LL;
      *(_QWORD *)SecuritySet = 0LL;
      v14 = 0LL;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)SecuritySet);
      Instance = CoCreateInstance(
                   &GUID_228826af_02e1_4226_a9e0_99a855e455a6,
                   0LL,
                   0x404u,
                   &GUID_9767060c_9476_42e2_8f7b_2f10fd13765c,
                   (LPVOID *)SecuritySet);
      v5 = Instance;
      if ( Instance < 0 )
      {
        v7 = 23LL;
LABEL_11:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v7,
          (__int64)"shell\\shellcore\\sharedmodel\\inc\\notificationfixup.h",
          (const char *)(unsigned int)Instance);
LABEL_19:
        Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>(&v14);
        Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>((__int64 *)SecuritySet);
        Microsoft::WRL::ComPtr<IWpnSettingsEndpoint>::~ComPtr<IWpnSettingsEndpoint>(&v21);
        goto LABEL_22;
      }
      v8 = *(_QWORD *)SecuritySet;
      Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease(&v14);
      Instance = (*(__int64 (__fastcall **)(__int64, GUID *, GUID *, __int64 *))(*(_QWORD *)v8 + 96LL))(
                   v8,
                   &GUID_9fa045cb_b9b3_47ba_842f_e2ab458f2b0c,
                   &GUID_9fa045cb_b9b3_47ba_842f_e2ab458f2b0c,
                   &v14);
      v5 = Instance;
      if ( Instance < 0 )
      {
        v7 = 24LL;
        goto LABEL_11;
      }
      v9 = v14;
      Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease(&v21);
      Instance = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v9 + 48LL))(v9, &v21);
      v5 = Instance;
      if ( Instance < 0 )
      {
        v7 = 25LL;
        goto LABEL_11;
      }
      v15 = 0LL;
      v16 = 0LL;
      v17 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
      v16 = -1LL;
      v17 = -1LL;
      AppUserModelId = TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppUserModelId(
                         (TileDataLayerItemWrappers::TDLTileInfoHelper *)v18,
                         &v15);
      v5 = AppUserModelId;
      if ( AppUserModelId < 0 )
      {
        v11 = 30LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v11,
          (__int64)"shell\\shellcore\\sharedmodel\\inc\\notificationfixup.h",
          (const char *)(unsigned int)AppUserModelId);
        Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v15);
        goto LABEL_19;
      }
      AppUserModelId = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)v21 + 40LL))(
                         v21,
                         v15,
                         1LL,
                         a2);
      v5 = AppUserModelId;
      if ( AppUserModelId < 0 )
      {
        v11 = 31LL;
        goto LABEL_18;
      }
      AppUserModelId = (*(__int64 (__fastcall **)(__int64, unsigned __int16 *, __int64, _QWORD))(*(_QWORD *)v21 + 40LL))(
                         v21,
                         v15,
                         2LL,
                         a2);
      v5 = AppUserModelId;
      if ( AppUserModelId < 0 )
      {
        v11 = 32LL;
        goto LABEL_18;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::~NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>((__int64)&v15);
      Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>(&v14);
      Microsoft::WRL::ComPtr<ITileViewInformation>::~ComPtr<ITileViewInformation>((__int64 *)SecuritySet);
      Microsoft::WRL::ComPtr<IWpnSettingsEndpoint>::~ComPtr<IWpnSettingsEndpoint>(&v21);
    }
LABEL_21:
    v5 = 0;
    goto LABEL_22;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    15LL,
    (__int64)"shell\\shellcore\\sharedmodel\\inc\\notificationfixup.h",
    (const char *)(unsigned int)v4);
LABEL_22:
  TileDataLayerItemWrappers::TDLTileInfoHelper::~TDLTileInfoHelper((TileDataLayerItemWrappers::TDLTileInfoHelper *)v18);
  return v5;
}
