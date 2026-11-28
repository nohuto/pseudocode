/*
 * XREFs of ?GetLocalizedIconPath@@YAJPEBG00W4DEVICE_SCALE_FACTOR@@W4TILE_THEME_SELECTOR@@0PEAUIMrtResourceManager@@PEAPEAG@Z @ 0x1804680A4
 * Callers:
 *     ?CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z @ 0x180467978 (-CreateIconFromImagePath@@YAJPEAVAppInfo@@PEBGPEAPEAUHICON__@@@Z.c)
 * Callees:
 *     ?ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TILE_DUI_TEMPLATE@@PEAW4TILE_THEME_SELECTOR@@11PEAPEAGPEA_N@Z @ 0x1800287C0 (-ProcessMRTFilePath@MRTUtils@@YAJPEAUIMrtResourceManager@@PEBGPEAW4DEVICE_SCALE_FACTOR@@PEBW4TIL.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV123@@Z @ 0x180029D60 (-Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJAEBV12.c)
 *     TileCombinePath @ 0x180060F8C (TileCombinePath.c)
 */

__int64 __fastcall GetLocalizedIconPath(
        const WCHAR *a1,
        const WCHAR *a2,
        struct IMrtResourceManager *a3,
        int a4,
        unsigned __int16 *a5,
        enum TILE_THEME_SELECTOR *a6,
        MRTUtils *a7,
        unsigned __int16 *a8)
{
  unsigned __int16 *v8; // rsi
  int v12; // ebx
  int v13; // eax
  WCHAR *v14; // rax
  enum DEVICE_SCALE_FACTOR v16; // [rsp+58h] [rbp-19h] BYREF
  WCHAR *v17; // [rsp+60h] [rbp-11h] BYREF
  __int64 v18; // [rsp+68h] [rbp-9h]
  __int64 v19; // [rsp+70h] [rbp-1h]
  LPWSTR ppwsz; // [rsp+78h] [rbp+7h] BYREF
  __int64 v21; // [rsp+80h] [rbp+Fh]
  __int64 v22; // [rsp+88h] [rbp+17h]
  int v23; // [rsp+D0h] [rbp+5Fh] BYREF

  v23 = a4;
  v8 = a8;
  ppwsz = 0LL;
  v21 = 0LL;
  v22 = 0LL;
  *(_QWORD *)a8 = 0LL;
  v16 = 2;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
  v21 = -1LL;
  v22 = -1LL;
  v12 = MRTUtils::ProcessMRTFilePath(a7, a3, (const unsigned __int16 *)&v23, &v16, &a5, a6, a1, &ppwsz, &a8);
  if ( v12 >= 0 )
  {
    v17 = 0LL;
    v18 = 0LL;
    v19 = 0LL;
    if ( (_BYTE)a8 )
    {
      v13 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::Initialize(
              (__int64)&v17,
              (__int64 *)&ppwsz);
    }
    else
    {
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
      v18 = -1LL;
      v19 = -1LL;
      v13 = TileCombinePath(a2, ppwsz, 0, &v17);
    }
    v12 = v13;
    if ( v13 >= 0 )
    {
      v14 = v17;
      v17 = 0LL;
      v19 = 0LL;
      v18 = 0LL;
      *(_QWORD *)v8 = v14;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v17);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&ppwsz);
  return (unsigned int)v12;
}
