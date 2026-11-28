/*
 * XREFs of ?PinTileToGroupAllowed@ViewPinVerb@@AEAA_NAEAV?$ComPtr@UITileViewInformation@@@WRL@Microsoft@@AEAV?$ComPtr@UIItemLayoutResolver@@@34@@Z @ 0x1805BF1F4
 * Callers:
 *     ?Execute@ViewPinVerb@@UEAAJXZ @ 0x1805BDFA0 (-Execute@ViewPinVerb@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ @ 0x18004DB28 (-InternalRelease@-$ComPtr@UIStartMenuAppItems2@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18009DB8C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?HasLength@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ @ 0x18009E138 (-HasLength@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBA_NXZ.c)
 *     ??1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ @ 0x1800ABA78 (--1TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@XZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ??0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z @ 0x180152E50 (--0TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAA@PEAUITileViewInformation@@@Z.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z @ 0x180152F08 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewUintProperty@2@PEAI@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV?$ComPtr@UIItemLayoutResolver@@@WRL@Microsoft@@@Z @ 0x1805C14C4 (-CreateLayoutResolverForGroup@SharedStartModel@@YAJPEAUITileViewInformation@@IAEAV-$ComPtr@UIIte.c)
 *     ?GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEAPEAG@Z @ 0x1805DEA98 (-GetProperty@TDLViewInfoHelper@TileDataLayerItemWrappers@@QEAAJW4ViewStringProperty@2@PEAPEAG@Z.c)
 */

char __fastcall ViewPinVerb::PinTileToGroupAllowed(__int64 a1, struct ITileViewInformation **a2, _QWORD *a3)
{
  struct ITileViewInformation *v4; // rdx
  char v7; // r15
  __int64 v8; // rdi
  void *v9; // r14
  __int64 v10; // rdi
  struct ITileViewInformation *v12; // [rsp+28h] [rbp-D8h] BYREF
  _WORD *v13; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v14; // [rsp+38h] [rbp-C8h]
  __int64 v15; // [rsp+40h] [rbp-C0h]
  __int128 v16; // [rsp+50h] [rbp-B0h] BYREF
  _BYTE v17[176]; // [rsp+60h] [rbp-A0h] BYREF
  _BYTE v18[176]; // [rsp+110h] [rbp+10h] BYREF

  v4 = *a2;
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  v7 = 1;
  TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
    (TileDataLayerItemWrappers::TDLViewInfoHelper *)v17,
    v4);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(v17, 0LL, &v13) >= 0
    && (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v13)
    || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13),
        v14 = -1LL,
        v15 = -1LL,
        (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty(v17, 1LL, &v13) >= 0)
    && (unsigned __int8)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::HasLength(&v13) )
  {
    v7 = 0;
  }
  v12 = 0LL;
  if ( v7 )
  {
    v8 = *(_QWORD *)(a1 + 56);
    v16 = *(_OWORD *)(a1 + 40);
    Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
    if ( (*(int (__fastcall **)(__int64, __int128 *, struct ITileViewInformation **))(*(_QWORD *)v8 + 64LL))(
           v8,
           &v16,
           &v12) >= 0 )
    {
      TileDataLayerItemWrappers::TDLViewInfoHelper::TDLViewInfoHelper(
        (TileDataLayerItemWrappers::TDLViewInfoHelper *)v18,
        v12);
      if ( (int)TileDataLayerItemWrappers::TDLViewInfoHelper::GetProperty((__int64)v18, 3u) >= 0
        && (int)SharedStartModel::CreateLayoutResolverForGroup(*a2, 8LL, a3) >= 0 )
      {
        v9 = &unk_1807143D8;
        if ( *(_DWORD *)(a1 + 72) != 1 )
          v9 = &unk_1807143D0;
        (*(void (__fastcall **)(_QWORD, __int64, void *))(*(_QWORD *)*a3 + 56LL))(*a3, a1 + 24, v9);
        v10 = *a3;
        v16 = 0LL;
        if ( (*(int (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v10 + 184LL))(v10, &v16) >= 0
          && HIDWORD(v16) - DWORD1(v16) > 8 )
        {
          v7 = 0;
        }
      }
      TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v18);
    }
  }
  Microsoft::WRL::ComPtr<IStartMenuAppItems2>::InternalRelease((__int64 *)&v12);
  TileDataLayerItemWrappers::TDLViewInfoHelper::~TDLViewInfoHelper((TileDataLayerItemWrappers::TDLViewInfoHelper *)v17);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return v7;
}
