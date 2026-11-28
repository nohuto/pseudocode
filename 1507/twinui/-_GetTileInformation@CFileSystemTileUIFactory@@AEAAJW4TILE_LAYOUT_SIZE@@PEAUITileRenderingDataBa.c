/*
 * XREFs of ?_GetTileInformation@CFileSystemTileUIFactory@@AEAAJW4TILE_LAYOUT_SIZE@@PEAUITileRenderingDataBase@@PEAPEBGPEA_NPEAW4FILE_REVEAL_MODE@@@Z @ 0x18034B7CC
 * Callers:
 *     ?CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@DirectUI@@@Z @ 0x18034B310 (-CreateTileElement@CFileSystemTileUIFactory@@UEAAJPEAUITileRenderingDataBase@@HPEAPEAVElement@Di.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CFileSystemTileUIFactory::_GetTileInformation(
        __int64 a1,
        int a2,
        __int64 a3,
        const wchar_t **a4,
        _BYTE *a5,
        _DWORD *a6)
{
  unsigned int v6; // r10d
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  int v10; // r8d
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  int v14; // r8d
  const wchar_t *v15; // rax
  const wchar_t *v16; // rax
  const wchar_t *v17; // rax

  v6 = 0;
  v7 = *(_DWORD *)(a1 + 40);
  *a4 = 0LL;
  *a6 = 0;
  *a5 = 0;
  v8 = v7 - 1;
  if ( !v8 )
  {
    if ( !a2 )
    {
      v16 = L"PhotoItem";
      goto LABEL_21;
    }
    if ( a2 != 1 )
      return (unsigned int)-2147467259;
    v17 = L"PhotoFolder";
LABEL_28:
    *a4 = v17;
    *a5 = 1;
    *a6 = 2;
    return v6;
  }
  v9 = v8 - 1;
  if ( !v9 )
  {
    if ( !a2 )
    {
      v16 = L"GeneralItem";
LABEL_21:
      *a4 = v16;
      *a5 = 1;
      *a6 = 1;
      return v6;
    }
    if ( a2 != 1 )
      return (unsigned int)-2147467259;
    v17 = L"GeneralFolder";
    goto LABEL_28;
  }
  v10 = v9 - 1;
  if ( !v10 )
  {
    v15 = L"BasketPhotoItem";
    goto LABEL_10;
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
    if ( !a2 )
    {
      v15 = L"BasketGeneralItem";
      goto LABEL_10;
    }
    if ( a2 == 1 )
    {
      v15 = L"BasketGeneralFolder";
      goto LABEL_10;
    }
    return (unsigned int)-2147467259;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    v15 = L"BasketContactItem";
    goto LABEL_10;
  }
  v13 = v12 - 1;
  if ( !v13 )
  {
    v15 = L"BasketPhotoFolder";
    goto LABEL_10;
  }
  v14 = v13 - 1;
  if ( !v14 )
  {
    *a6 = 1;
    *a4 = L"SearchItem";
    *a5 = 1;
    return v6;
  }
  if ( v14 != 1 )
    return (unsigned int)-2147467259;
  v15 = L"SettingsItem";
LABEL_10:
  *a4 = v15;
  return v6;
}
