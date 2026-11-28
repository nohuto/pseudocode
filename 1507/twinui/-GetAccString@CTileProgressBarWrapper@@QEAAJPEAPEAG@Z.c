/*
 * XREFs of ?GetAccString@CTileProgressBarWrapper@@QEAAJPEAPEAG@Z @ 0x18036AE4C
 * Callers:
 *     ?_UpdateTooltip@CGridListTileElement@@AEAAXXZ @ 0x18035B218 (-_UpdateTooltip@CGridListTileElement@@AEAAXXZ.c)
 *     ?_UpdateAccessibility@CTileProgressBarWrapper@@AEAAJXZ @ 0x18036B244 (-_UpdateAccessibility@CTileProgressBarWrapper@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CTileProgressBarWrapper::GetAccString(
        CTileProgressBarWrapper *this,
        unsigned __int16 **a2,
        __int64 a3)
{
  int v5; // ebx
  unsigned __int16 *v6; // rsi
  int v7; // eax
  wchar_t **v8; // rcx
  const wchar_t *v9; // r14
  int v10; // eax
  __int64 v11; // r8
  wchar_t *v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  _QWORD v16[3]; // [rsp+48h] [rbp-18h] BYREF
  unsigned __int16 v17; // [rsp+90h] [rbp+30h] BYREF
  unsigned __int16 *v18; // [rsp+98h] [rbp+38h] BYREF

  *a2 = 0LL;
  v5 = -2147467259;
  if ( *((_BYTE *)this + 12) )
  {
    v13 = 0LL;
    v6 = 0LL;
    v14 = 0LL;
    v15 = 0LL;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0x126Cu,
           a3,
           (const unsigned __int16 **)&v18,
           &v17) )
    {
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
             (__int64)&v13,
             (__int64)v18,
             v17);
      v6 = v13;
      v5 = v7;
    }
    if ( v5 >= 0 )
    {
      v13 = 0LL;
      v15 = 0LL;
      v14 = 0LL;
      *a2 = v6;
    }
    v8 = &v13;
  }
  else
  {
    memset(v16, 0, sizeof(v16));
    v9 = 0LL;
    if ( Windows::Internal::ResourceString::FindAndSize(
           (HINSTANCE)&_ImageBase,
           0x126Bu,
           a3,
           (const unsigned __int16 **)&v18,
           &v17) )
    {
      v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (__int64)v16,
              (__int64)v18,
              v17);
      v9 = (const wchar_t *)v16[0];
      v5 = v10;
    }
    if ( v5 >= 0 )
    {
      v11 = *((unsigned int *)this + 2);
      v13 = 0LL;
      v14 = 0LL;
      v15 = 0LL;
      v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
             &v13,
             v9,
             v11);
      if ( v5 >= 0 )
      {
        *a2 = v13;
        v13 = 0LL;
        v15 = 0LL;
        v14 = 0LL;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    }
    v8 = (wchar_t **)v16;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v8);
  return (unsigned int)v5;
}
