/*
 * XREFs of ?GetNameForTileSize@ResourceStringHelpers@@YAJW4TILE_LAYOUT_SIZE@@PEAPEAG@Z @ 0x180578230
 * Callers:
 *     ?_SetDUIContent@CResizeFlyout@@AEAAJXZ @ 0x1802F3B08 (-_SetDUIContent@CResizeFlyout@@AEAAJXZ.c)
 *     ?s_SetTileAccText@CSecondaryTilePopup@@CAJPEAVElement@DirectUI@@W4TILE_LAYOUT_SIZE@@I@Z @ 0x1804E8820 (-s_SetTileAccText@CSecondaryTilePopup@@CAJPEAVElement@DirectUI@@W4TILE_LAYOUT_SIZE@@I@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall ResourceStringHelpers::GetNameForTileSize(int a1, _QWORD *a2, __int64 a3)
{
  int v4; // ecx
  int v5; // ecx
  int v6; // ebx
  unsigned int v7; // edx
  __int64 v8; // rdi
  int v9; // eax
  __int64 v11; // [rsp+30h] [rbp-20h] BYREF
  __int64 v12; // [rsp+38h] [rbp-18h]
  __int64 v13; // [rsp+40h] [rbp-10h]
  unsigned __int16 v14; // [rsp+70h] [rbp+20h] BYREF
  unsigned __int16 *v15; // [rsp+78h] [rbp+28h] BYREF

  *a2 = 0LL;
  if ( a1 )
  {
    v4 = a1 - 1;
    if ( v4 )
    {
      v5 = v4 - 1;
      if ( v5 )
      {
        if ( v5 != 1 )
          return (unsigned int)-2147024809;
        v7 = 10290;
      }
      else
      {
        v7 = 10293;
      }
    }
    else
    {
      v7 = 10292;
    }
  }
  else
  {
    v7 = 10291;
  }
  v8 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v11 = 0LL;
  v6 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         v7,
         a3,
         (const unsigned __int16 **)&v15,
         &v14) )
  {
    v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)&v11,
           (__int64)v15,
           v14);
    v8 = v11;
    v6 = v9;
  }
  if ( v6 >= 0 )
  {
    v11 = 0LL;
    v13 = 0LL;
    v12 = 0LL;
    *a2 = v8;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)v6;
}
