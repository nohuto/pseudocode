/*
 * XREFs of ?GetAppListIconUri@TDLTileInfoHelper@TileDataLayerItemWrappers@@QEAAJPEAPEAG@Z @ 0x180557708
 * Callers:
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z @ 0x18052CE58 (-GetIconData@ImmersiveIcons@@YAJPEBGPEAUITileInfo@@UIconLoadingInputs@1@PEAUIconData@1@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall TileDataLayerItemWrappers::TDLTileInfoHelper::GetAppListIconUri(
        TileDataLayerItemWrappers::TDLTileInfoHelper *this,
        unsigned __int16 **a2)
{
  unsigned int v2; // esi
  __int64 v5; // rdi
  unsigned __int16 *v6; // rax
  __int64 v7; // rdi
  int v8; // eax
  int v9; // ebx
  __int64 v10; // r9
  __int64 v11; // rdx
  unsigned __int16 *v13; // [rsp+20h] [rbp-20h] BYREF
  __int64 v14; // [rsp+28h] [rbp-18h]
  __int64 v15; // [rsp+30h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+18h]

  v2 = 0;
  *a2 = 0LL;
  v5 = *((_QWORD *)this + 9);
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  v14 = -1LL;
  v15 = -1LL;
  if ( (*(int (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v5 + 120LL))(v5, 6553603LL, &v13) < 0
    || (v6 = v13) == 0LL
    || !*v13 )
  {
    v7 = *((_QWORD *)this + 9);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    v8 = (*(__int64 (__fastcall **)(__int64, __int64, unsigned __int16 **))(*(_QWORD *)v7 + 120LL))(
           v7,
           68091905LL,
           &v13);
    v9 = v8;
    if ( v8 < 0 )
    {
      v10 = (unsigned int)v8;
      v11 = 604LL;
LABEL_10:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)v11,
        (__int64)"shell\\lib\\onecoretdlhelpers\\tiledatalayeritemwrappers.cpp",
        (const char *)v10);
      v2 = v9;
      goto LABEL_11;
    }
    v6 = v13;
    if ( !v13 || !*v13 )
    {
      v9 = -2147023728;
      v11 = 605LL;
      v10 = 2147943568LL;
      goto LABEL_10;
    }
  }
  v13 = 0LL;
  v15 = 0LL;
  v14 = 0LL;
  *a2 = v6;
LABEL_11:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return v2;
}
