/*
 * XREFs of ?s_SetTileAccText@CSecondaryTilePopup@@CAJPEAVElement@DirectUI@@W4TILE_LAYOUT_SIZE@@I@Z @ 0x1804E8820
 * Callers:
 *     ?_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ @ 0x1804E75BC (-_CreateFlipViewItems@CSecondaryTilePopup@@AEAAJXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?InitializeResMessage@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEAUHINSTANCE__@@HZZ @ 0x1801C8E14 (-InitializeResMessage@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@Q.c)
 *     ?GetNameForTileSize@ResourceStringHelpers@@YAJW4TILE_LAYOUT_SIZE@@PEAPEAG@Z @ 0x180578230 (-GetNameForTileSize@ResourceStringHelpers@@YAJW4TILE_LAYOUT_SIZE@@PEAPEAG@Z.c)
 */

__int64 __fastcall CSecondaryTilePopup::s_SetTileAccText(DirectUI::Element *a1, unsigned int a2, int a3)
{
  int NameForTileSize; // ebx
  int v7; // eax
  const unsigned __int16 *v8; // rdi
  int v10; // [rsp+20h] [rbp-40h]
  const unsigned __int16 *v11; // [rsp+30h] [rbp-30h] BYREF
  __int64 v12; // [rsp+38h] [rbp-28h]
  __int64 v13; // [rsp+40h] [rbp-20h]
  const unsigned __int16 *v14; // [rsp+48h] [rbp-18h] BYREF
  __int64 v15; // [rsp+50h] [rbp-10h]
  __int64 v16; // [rsp+58h] [rbp-8h]

  v11 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  v12 = -1LL;
  v13 = -1LL;
  NameForTileSize = ResourceStringHelpers::GetNameForTileSize(a2, &v11);
  if ( NameForTileSize >= 0 )
  {
    v14 = 0LL;
    v15 = 0LL;
    v16 = 0LL;
    if ( a3 )
    {
      v10 = a3;
      v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeResMessage(
             (__int64)&v14,
             (HINSTANCE)&_ImageBase,
             37937LL,
             v11,
             v10);
      v8 = v14;
      NameForTileSize = v7;
    }
    else
    {
      v8 = v11;
      v11 = 0LL;
      v13 = 0LL;
      v12 = 0LL;
      v14 = v8;
      v16 = -1LL;
      v15 = -1LL;
    }
    if ( NameForTileSize >= 0 )
    {
      NameForTileSize = DirectUI::Element::SetAccDesc(a1, v8);
      if ( NameForTileSize >= 0 )
        NameForTileSize = DirectUI::Element::SetAccName(a1, v8);
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v14);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v11);
  return (unsigned int)NameForTileSize;
}
