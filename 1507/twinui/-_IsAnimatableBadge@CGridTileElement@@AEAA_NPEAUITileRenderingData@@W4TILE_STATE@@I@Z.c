/*
 * XREFs of ?_IsAnimatableBadge@CGridTileElement@@AEAA_NPEAUITileRenderingData@@W4TILE_STATE@@I@Z @ 0x1803487D8
 * Callers:
 *     ?UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x180347DD0 (-UpdateTile@CGridTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemp.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

bool __fastcall CGridTileElement::_IsAnimatableBadge(__int64 a1, __int64 a2, int a3, int a4)
{
  char v6; // di
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF
  int v9; // [rsp+50h] [rbp+18h] BYREF

  v9 = a3;
  v8 = a1;
  v6 = 0;
  if ( (*(int (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 144LL))(a2, &v9) >= 0
    && v9 != a4
    && v9 != -1
    && (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a2 + 128LL))(a2, &v8) >= 0 )
  {
    return (_DWORD)v8 != 1;
  }
  return v6;
}
