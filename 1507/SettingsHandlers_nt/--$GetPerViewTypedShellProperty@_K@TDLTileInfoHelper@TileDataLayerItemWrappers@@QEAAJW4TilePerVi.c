/*
 * XREFs of ??$GetPerViewTypedShellProperty@_K@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJW4TilePerViewTypedProperty@1@AEBU_GUID@@PEA_K@Z @ 0x18024C720
 * Callers:
 *     ?LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z @ 0x18024D7C8 (-LoadPinnedToLockAppsFromTDL@LockTdlHelper@@AEAAJPEAUIVisualElementEnumerator@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?GetPerViewPropertyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJW4TilePerViewTypedProperty@2@AEBU_GUID@@PEAPEAG@Z @ 0x180251FA4 (-GetPerViewPropertyName@TDLTileInfoHelper@TileDataLayerItemWrappers@@AEAAJW4TilePerViewTypedProp.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewTypedShellProperty<unsigned __int64>(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        void *a4)
{
  __int64 v7; // rdx
  __int64 v8; // rcx
  int PerViewPropertyName; // eax
  int v10; // ebx
  __int64 v11; // rdi
  HRESULT v12; // eax
  IStream *pstm[2]; // [rsp+20h] [rbp-30h] BYREF
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h]
  __int64 v17; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]

  pstm[1] = (IStream *)-2LL;
  v15 = 0LL;
  v16 = 0LL;
  v17 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  v16 = -1LL;
  v17 = -1LL;
  PerViewPropertyName = TileDataLayerItemWrappers::TDLTileInfoHelper::GetPerViewPropertyName(v8, v7, a3, &v15);
  v10 = PerViewPropertyName;
  if ( PerViewPropertyName >= 0 )
  {
    pstm[0] = 0LL;
    v11 = *(_QWORD *)(a1 + 72);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pstm);
    v10 = (*(__int64 (__fastcall **)(__int64, __int64, IStream **))(*(_QWORD *)v11 + 96LL))(v11, v15, pstm);
    if ( v10 >= 0 )
    {
      if ( pstm[0] )
      {
        v12 = IStream_Read(pstm[0], a4, 8u);
        v10 = v12;
        if ( v12 >= 0 )
          v10 = 0;
        else
          wil::details::in1diag3::Return_HrPreRelease(
            retaddr,
            398LL,
            (__int64)"internal\\shell\\inc\\tiledatalayeritemwrappers.h",
            (const char *)(unsigned int)v12);
      }
      else
      {
        v10 = -2147023728;
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)pstm);
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      394LL,
      (__int64)"internal\\shell\\inc\\tiledatalayeritemwrappers.h",
      (const char *)(unsigned int)PerViewPropertyName);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v15);
  return (unsigned int)v10;
}
