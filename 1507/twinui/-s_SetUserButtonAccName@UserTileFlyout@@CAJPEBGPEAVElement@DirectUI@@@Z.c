/*
 * XREFs of ?s_SetUserButtonAccName@UserTileFlyout@@CAJPEBGPEAVElement@DirectUI@@@Z @ 0x18030FB7C
 * Callers:
 *     ?_UpdateLayout@UserTileFlyout@@AEAAJXZ @ 0x18030F8A4 (-_UpdateLayout@UserTileFlyout@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall UserTileFlyout::s_SetUserButtonAccName(
        const unsigned __int16 *a1,
        struct DirectUI::Element *a2,
        __int64 a3)
{
  const wchar_t *v3; // rdi
  int v6; // ebx
  int v7; // eax
  wchar_t *v9[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v10[3]; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 v11; // [rsp+90h] [rbp+30h] BYREF
  unsigned __int16 *v12; // [rsp+98h] [rbp+38h] BYREF

  v3 = 0LL;
  memset(v10, 0, sizeof(v10));
  v6 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x2698u,
         a3,
         (const unsigned __int16 **)&v12,
         &v11) )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v10,
           (__int64)v12,
           v11);
    v3 = (const wchar_t *)v10[0];
    v6 = v7;
  }
  if ( v6 >= 0 )
  {
    memset(v9, 0, sizeof(v9));
    v6 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           v9,
           v3,
           a1);
    if ( v6 >= 0 )
      v6 = DirectUI::Element::SetAccName(a2, v9[0]);
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v9);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v10);
  return (unsigned int)v6;
}
