/*
 * XREFs of ?CopyTo@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z @ 0x1802EF2C8
 * Callers:
 *     ?GetDisplayName@CCommandButtonPlaceholder@@UEAAJPEAPEAG@Z @ 0x1802EF4A0 (-GetDisplayName@CCommandButtonPlaceholder@@UEAAJPEAPEAG@Z.c)
 *     ?GetVerb@CCommandButtonPlaceholder@@UEAAJPEAPEAG@Z @ 0x1802EF4F0 (-GetVerb@CCommandButtonPlaceholder@@UEAAJPEAPEAG@Z.c)
 *     ?GetTargetDeviceIDs@MiracastConnection@@UEAAJPEAPEAG0@Z @ 0x180476E40 (-GetTargetDeviceIDs@MiracastConnection@@UEAAJPEAPEAG0@Z.c)
 *     ?BuildDragDropEffect@@YAJW4GRID_UIA_CAPTION_FORMAT@@PEBG0101_K_NPEAPEAG@Z @ 0x18057E880 (-BuildDragDropEffect@@YAJW4GRID_UIA_CAPTION_FORMAT@@PEBG0101_K_NPEAPEAG@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180062FB8 (-_Free@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18010F338 (-_Initialize@-$NativeString@V-$LocalMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K.c)
 */

__int64 __fastcall Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::CopyTo(
        __int64 a1,
        _QWORD *a2)
{
  const unsigned __int16 *v3; // rdx
  unsigned __int64 v4; // r8
  int v5; // ebx
  unsigned __int16 *v7; // [rsp+20h] [rbp-28h] BYREF
  __int64 v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  *a2 = 0LL;
  v3 = *(const unsigned __int16 **)a1;
  if ( *(_QWORD *)a1 )
  {
    v4 = *(_QWORD *)(a1 + 8);
    v7 = 0LL;
    v8 = 0LL;
    v9 = 0LL;
    if ( v4 == -1LL )
    {
      do
        ++v4;
      while ( v3[v4] );
    }
    v5 = Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Initialize(&v7, v3, v4);
    if ( v5 >= 0 )
    {
      *a2 = v7;
      v7 = 0LL;
      v9 = 0LL;
      v8 = 0LL;
    }
    Windows::Internal::NativeString<Windows::Internal::LocalMemPolicy<unsigned short>>::_Free((__int64)&v7);
  }
  else
  {
    return (unsigned int)-2147023728;
  }
  return (unsigned int)v5;
}
