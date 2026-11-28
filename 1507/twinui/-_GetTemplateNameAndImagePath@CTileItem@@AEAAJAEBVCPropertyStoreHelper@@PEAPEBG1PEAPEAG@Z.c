/*
 * XREFs of ?_GetTemplateNameAndImagePath@CTileItem@@AEAAJAEBVCPropertyStoreHelper@@PEAPEBG1PEAPEAG@Z @ 0x180332994
 * Callers:
 *     ?GetDefaultAppSpaceXml@CTileItem@@UEAAJPEAPEAUIStream@@@Z @ 0x1803319B0 (-GetDefaultAppSpaceXml@CTileItem@@UEAAJPEAPEAUIStream@@@Z.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180029B20 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$GetString@U_tagpropertykey@@@?$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagpropertykey@@PEAPEAG@Z @ 0x18002A580 (--$GetString@U_tagpropertykey@@@-$CPropertyStoreHelperBase@UIPropertyStore@@@@QEBAJU_tagproperty.c)
 *     Template_z @ 0x18002F624 (Template_z.c)
 */

__int64 __fastcall CTileItem::_GetTemplateNameAndImagePath(
        CTileItem *this,
        const struct CPropertyStoreHelper *a2,
        const unsigned __int16 **a3,
        const unsigned __int16 **a4,
        unsigned __int16 **a5)
{
  int v9; // r14d
  int v10; // eax
  bool v11; // r15
  const unsigned __int16 *v12; // rax
  int v13; // eax
  bool v14; // zf
  const unsigned __int16 *v15; // rax
  __int64 v16; // rcx
  const unsigned __int16 *v17; // rax
  const unsigned __int16 *v18; // rax
  unsigned __int16 *QuadPart; // rax
  struct _tagpropertykey v21; // [rsp+20h] [rbp-40h] BYREF
  LARGE_INTEGER v22; // [rsp+40h] [rbp-20h] BYREF
  __int64 v23; // [rsp+48h] [rbp-18h]
  __int64 v24; // [rsp+50h] [rbp-10h]

  *a4 = L"none";
  v22.QuadPart = 0LL;
  v23 = 0LL;
  v9 = 0;
  v24 = 0LL;
  *a5 = 0LL;
  v10 = *((_DWORD *)this + 33);
  v11 = (unsigned int)(*((_DWORD *)this + 31) - 1) <= 1;
  if ( v10 == 1 )
  {
    v12 = L"TileWide310x150Image";
    if ( !*((_BYTE *)this + 355) )
      v12 = L"DesktopTileWide310x150Image";
    *a3 = v12;
    v21 = PKEY_Tile_Wide310x150LogoPath;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    v13 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, (__int128 *)&v21, &v22);
    v14 = (*((_BYTE *)this + 136) & 0x20) == 0;
LABEL_23:
    v9 = v13;
LABEL_24:
    if ( !v14 || v11 )
      *a4 = L"name";
    goto LABEL_27;
  }
  if ( v10 == 2 )
  {
    v15 = L"TileSquare310x310Image";
    if ( !*((_BYTE *)this + 355) )
      v15 = L"DesktopTileSquare310x310Image";
    *a3 = v15;
    v21 = PKEY_Tile_Square310x310LogoPath;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    v9 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, (__int128 *)&v21, &v22);
    if ( v9 < 0 || !v22.QuadPart || !*(_WORD *)v22.QuadPart )
    {
      *a3 = L"TileSquare310x310NoAssetFallback";
      *a4 = L"name";
      v21.fmtid = (GUID)PKEY_Tile_Square150x150LogoPath;
      v21.pid = 12;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
      v23 = -1LL;
      v24 = -1LL;
      v9 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, (__int128 *)&v21, &v22);
      goto LABEL_27;
    }
    v14 = *((_BYTE *)this + 136) >= 0;
    goto LABEL_24;
  }
  if ( v10 != 3 )
  {
    v18 = L"TileSquare150x150Image";
    if ( !*((_BYTE *)this + 355) )
      v18 = L"DesktopTileSquare150x150Image";
    *a3 = v18;
    v21.pid = 12;
    v21.fmtid = (GUID)PKEY_Tile_Square150x150LogoPath;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    v13 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, (__int128 *)&v21, &v22);
    v14 = (*((_BYTE *)this + 136) & 1) == 0;
    goto LABEL_23;
  }
  v21.pid = 20;
  v21.fmtid = (GUID)PKEY_Tile_Square70x70LogoPath;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  v23 = -1LL;
  v24 = -1LL;
  if ( (int)CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, (__int128 *)&v21, &v22) < 0 )
  {
    v21.pid = 12;
    v21.fmtid = (GUID)PKEY_Tile_Square150x150LogoPath;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
    v23 = -1LL;
    v24 = -1LL;
    v9 = CPropertyStoreHelperBase<IPropertyStore>::GetString<_tagpropertykey>(a2, (__int128 *)&v21, &v22);
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 1) != 0 )
      Template_z(v16, &Tile_Square70x70_FallbackTo150x150, *((const wchar_t **)this + 3));
  }
  v17 = L"TileSquare70x70Image";
  if ( !*((_BYTE *)this + 355) )
    v17 = L"DesktopTileSquare70x70Image";
  *a3 = v17;
  *a4 = L"none";
LABEL_27:
  if ( v9 >= 0 )
  {
    QuadPart = (unsigned __int16 *)v22.QuadPart;
    v22.QuadPart = 0LL;
    v24 = 0LL;
    v23 = 0LL;
    *a5 = QuadPart;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
  return (unsigned int)v9;
}
