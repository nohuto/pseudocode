/*
 * XREFs of ?_UpdateVisualsForDim@CGridTileElement@@AEAAXXZ @ 0x180348E60
 * Callers:
 *     ?SetUseDimmedVisual@CGridTileElement@@UEAAX_N@Z @ 0x180347B40 (-SetUseDimmedVisual@CGridTileElement@@UEAAX_N@Z.c)
 *     ?SetWallpaperAccentActive@CGridTileElement@@UEAAX_N@Z @ 0x180347B60 (-SetWallpaperAccentActive@CGridTileElement@@UEAAX_N@Z.c)
 *     ?UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180347DD0 (-UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemp.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SetDimmedVisualColor@CAppSpaceElement@@QEAAXK@Z @ 0x18034F970 (-SetDimmedVisualColor@CAppSpaceElement@@QEAAXK@Z.c)
 */

void __fastcall CGridTileElement::_UpdateVisualsForDim(CGridTileElement *this, __int64 a2)
{
  __int64 v2; // r14
  char v3; // di
  char v5; // bp
  unsigned int v6; // edx
  __int64 v7; // rdx
  __int64 v8; // r14
  unsigned int v9; // edx

  v2 = *((_QWORD *)this + 53);
  v3 = 0;
  if ( v2 )
  {
    if ( *((_BYTE *)this + 801) || (v5 = 0, *((_BYTE *)this + 802)) )
      v5 = 1;
    LOBYTE(a2) = v5;
    (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v2 + 368LL))(*((_QWORD *)this + 53), a2);
    CAppSpaceElement::SetDimmedVisualColor(*((CAppSpaceElement **)this + 53), v6);
    v8 = *((_QWORD *)this + 91);
    if ( v8 )
    {
      if ( *((_BYTE *)this + 801) || *((_BYTE *)this + 802) )
        v3 = 1;
      LOBYTE(v7) = v3;
      (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)v8 + 368LL))(*((_QWORD *)this + 91), v7);
      CAppSpaceElement::SetDimmedVisualColor(*((CAppSpaceElement **)this + 91), v9);
    }
  }
  CGridTileElement::_UpdateNonAppSpaceDim(this);
}
