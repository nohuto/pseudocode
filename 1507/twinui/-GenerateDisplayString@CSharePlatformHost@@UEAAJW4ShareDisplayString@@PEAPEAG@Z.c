/*
 * XREFs of ?GenerateDisplayString@CSharePlatformHost@@UEAAJW4ShareDisplayString@@PEAPEAG@Z @ 0x180469720
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CSharePlatformHost::GenerateDisplayString(__int64 a1, int a2, _QWORD *a3)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 v7; // [rsp+30h] [rbp-20h] BYREF
  __int64 v8; // [rsp+38h] [rbp-18h]
  __int64 v9; // [rsp+40h] [rbp-10h]
  unsigned __int16 v10; // [rsp+68h] [rbp+18h] BYREF
  unsigned __int16 *v11; // [rsp+78h] [rbp+28h] BYREF

  v7 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v4 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         dword_1806A2ED8[a2],
         (__int64)a3,
         (const unsigned __int16 **)&v11,
         &v10) )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v7,
           (__int64)v11,
           v10);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v7 = 0LL;
      v9 = 0LL;
      v8 = 0LL;
      *a3 = v5;
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v7);
  return (unsigned int)v4;
}
