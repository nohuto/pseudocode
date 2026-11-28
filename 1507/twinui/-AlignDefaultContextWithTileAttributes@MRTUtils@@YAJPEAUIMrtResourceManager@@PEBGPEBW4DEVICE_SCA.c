/*
 * XREFs of ?AlignDefaultContextWithTileAttributes@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEBW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEBW4TILE_THEME_SELECTOR@@@Z @ 0x18002899C
 * Callers:
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1800287C0 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 *     ?_ProcessMRTResource@CAppSpaceXMLParser@@AEAAJW4MRT_RESOURCE_TYPE@@PEBG11PEAPEAG@Z @ 0x1803132D8 (-_ProcessMRTResource@CAppSpaceXMLParser@@AEAAJW4MRT_RESOURCE_TYPE@@PEBG11PEAPEAG@Z.c)
 *     ?GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z @ 0x1804681E0 (-GetStringFromResource@@YAJPEAVAppInfo@@PEBGPEAPEAG@Z.c)
 * Callees:
 *     s_SetResourceContext @ 0x1800285AC (s_SetResourceContext.c)
 *     Template_zq @ 0x180028B14 (Template_zq.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall MRTUtils::AlignDefaultContextWithTileAttributes(
        MRTUtils *this,
        struct IMrtResourceManager *a2,
        unsigned __int16 *a3,
        enum DEVICE_SCALE_FACTOR *a4,
        const enum TILE_DUI_TEMPLATE *a5)
{
  struct IMrtResourceManager *v9; // r14
  __int64 v10; // rcx
  int v11; // ebx
  __int64 v12; // rdi
  _WORD *v14; // [rsp+30h] [rbp-30h] BYREF
  __int64 v15; // [rsp+38h] [rbp-28h]
  __int64 v16; // [rsp+40h] [rbp-20h]
  _QWORD v17[3]; // [rsp+48h] [rbp-18h] BYREF
  __int64 v18; // [rsp+90h] [rbp+30h] BYREF

  v18 = 0LL;
  memset(v17, 0, sizeof(v17));
  v9 = a2;
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_z(this, &CreateMRTResourceContext_Start, a2);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  v11 = (*(__int64 (__fastcall **)(MRTUtils *, GUID *, __int64 *))(*(_QWORD *)this + 72LL))(
          this,
          &GUID_e3c22b30_8502_4b2f_9133_559674587e51,
          &v18);
  if ( v11 >= 0 )
  {
    if ( a2 )
    {
      v12 = v18;
      v14 = 0LL;
      v15 = 0LL;
      v16 = 0LL;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
      v15 = -1LL;
      v16 = -1LL;
      if ( (*(int (__fastcall **)(__int64, _WORD **))(*(_QWORD *)v12 + 24LL))(v12, &v14) >= 0
        && v14
        && *v14
        && (int)Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                  v17,
                  L"%s;%s",
                  a2) >= 0 )
      {
        v9 = (struct IMrtResourceManager *)v17[0];
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v14);
    }
    v11 = s_SetResourceContext(v18, (__int64)v9, (int *)a3, a4, a5);
  }
  if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
    Template_zq(v10, "5\a", a2, (unsigned int)v11);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v17);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v18);
  return (unsigned int)v11;
}
