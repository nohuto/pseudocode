/*
 * XREFs of ?BuildDragDropEffect@@YAJW4GRID_UIA_CAPTION_FORMAT@@PEBG0101_K_NPEAPEAG@Z @ 0x18057E880
 * Callers:
 *     ?GetDropEffect@CGridGroup@@QEAAJPEAPEAG@Z @ 0x1802E679C (-GetDropEffect@CGridGroup@@QEAAJPEAPEAG@Z.c)
 *     ?GetDropEffect@CGridTileElement@@UEAAJPEAPEAG@Z @ 0x180346290 (-GetDropEffect@CGridTileElement@@UEAAJPEAPEAG@Z.c)
 * Callees:
 *     ShellConstructMessageStringW @ 0x18000FB90 (ShellConstructMessageStringW.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?CopyTo@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1802EF2C8 (-CopyTo@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z.c)
 *     ?BuildMultiTileDragDropName@@YAJPEBG_KPEAPEAG@Z @ 0x18057EAB0 (-BuildMultiTileDragDropName@@YAJPEBG_KPEAPEAG@Z.c)
 */

__int64 __fastcall BuildDragDropEffect(
        __int16 a1,
        const unsigned __int16 *a2,
        __int16 a3,
        __int64 a4,
        __int16 a5,
        __int64 a6,
        unsigned __int64 a7,
        char a8,
        _QWORD *a9)
{
  unsigned __int16 v10; // di
  int v11; // r14d
  unsigned __int16 *v13; // [rsp+30h] [rbp-30h] BYREF
  __int64 v14; // [rsp+38h] [rbp-28h]
  __int64 v15; // [rsp+40h] [rbp-20h]
  _QWORD v16[3]; // [rsp+48h] [rbp-18h] BYREF

  *a9 = 0LL;
  if ( a8 )
  {
    if ( a4 )
    {
      if ( a6 )
        v10 = a5 + 2 * (a3 + 2081);
      else
        v10 = a3 + 4160;
    }
    else if ( a6 )
    {
      v10 = a5 + 4158;
    }
    else
    {
      v10 = 4140;
    }
  }
  else if ( a4 )
  {
    if ( a6 )
      v10 = a5 + 2 * a3 + 4 * a1 + 4150;
    else
      v10 = a3 + 2 * (a1 + 2073);
  }
  else if ( a6 )
  {
    v10 = a5 + 4142 + 2 * a1;
  }
  else
  {
    v10 = a1 + 4140;
  }
  v13 = 0LL;
  v14 = 0LL;
  v15 = 0LL;
  if ( a7 )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
    v14 = -1LL;
    v15 = -1LL;
    BuildMultiTileDragDropName(a2, a7, &v13);
LABEL_19:
    v16[0] = ShellConstructMessageStringW((__int64)&_ImageBase, v10, v13);
    v16[2] = -1LL;
    v16[1] = -1LL;
    v11 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::CopyTo((__int64)v16, a9);
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)v16);
    goto LABEL_20;
  }
  v11 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
          (__int64)&v13,
          (__int64)a2,
          0xFFFFFFFFFFFFFFFFuLL);
  if ( v11 >= 0 )
    goto LABEL_19;
LABEL_20:
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v13);
  return (unsigned int)v11;
}
