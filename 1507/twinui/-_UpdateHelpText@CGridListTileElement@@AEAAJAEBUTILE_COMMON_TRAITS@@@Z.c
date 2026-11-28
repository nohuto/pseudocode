/*
 * XREFs of ?_UpdateHelpText@CGridListTileElement@@AEAAJAEBUTILE_COMMON_TRAITS@@@Z @ 0x18035AB38
 * Callers:
 *     ?UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180359E40 (-UpdateTile@CGridListTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITile.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ @ 0x18002A050 (-InitializeFormat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJ.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x1800EBFC0 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

__int64 __fastcall CGridListTileElement::_UpdateHelpText(
        CGridListTileElement *this,
        const struct TILE_COMMON_TRAITS *a2,
        __int64 a3)
{
  wchar_t **v3; // rsi
  const wchar_t *v6; // r14
  int v7; // ebx
  int v8; // eax
  __int64 v9; // r8
  int v10; // eax
  _QWORD v12[4]; // [rsp+30h] [rbp-20h] BYREF
  unsigned __int16 v13; // [rsp+80h] [rbp+30h] BYREF
  unsigned __int16 *v14; // [rsp+90h] [rbp+40h] BYREF

  v3 = (wchar_t **)((char *)this + 824);
  if ( *((_QWORD *)this + 103) && *((_QWORD *)this + 106) )
    goto LABEL_12;
  v6 = 0LL;
  memset(v12, 0, 24);
  v7 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HINSTANCE)&_ImageBase,
         0x1196u,
         a3,
         (const unsigned __int16 **)&v14,
         &v13) )
  {
    v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v12,
           (__int64)v14,
           v13);
    v6 = (const wchar_t *)v12[0];
    v7 = v8;
  }
  if ( v7 >= 0 )
  {
    v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
           v3,
           v6,
           *((_QWORD *)a2 + 1));
    if ( v7 >= 0 )
    {
      v7 = -2147467259;
      if ( Windows::Internal::ResourceString::FindAndSize(
             (HINSTANCE)&_ImageBase,
             0x1197u,
             v9,
             (const unsigned __int16 **)&v14,
             &v13) )
      {
        v10 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (__int64)v12,
                (__int64)v14,
                v13);
        v6 = (const wchar_t *)v12[0];
        v7 = v10;
      }
      if ( v7 >= 0 )
        v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
               (wchar_t **)this + 106,
               v6,
               *((_QWORD *)a2 + 1));
    }
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v12);
  if ( v7 >= 0 )
  {
LABEL_12:
    if ( (*(_DWORD *)(*((_QWORD *)this + 58) + 80LL) & 0x400) != 0 )
      v3 = (wchar_t **)((char *)this + 848);
    return (unsigned int)DirectUI::Element::SetAccHelp(this, *v3);
  }
  return (unsigned int)v7;
}
