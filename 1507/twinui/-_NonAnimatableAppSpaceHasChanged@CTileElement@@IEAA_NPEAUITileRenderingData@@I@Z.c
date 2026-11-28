/*
 * XREFs of ?_NonAnimatableAppSpaceHasChanged@CTileElement@@IEAA_NPEAUITileRenderingData@@I@Z @ 0x18034CAF8
 * Callers:
 *     ?UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x18034C460 (-UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplate.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

char __fastcall CTileElement::_NonAnimatableAppSpaceHasChanged(
        CTileElement *this,
        struct ITileRenderingData *a2,
        int a3)
{
  char v6; // di
  _DWORD v8[10]; // [rsp+20h] [rbp-28h] BYREF
  unsigned int v9; // [rsp+58h] [rbp+10h] BYREF
  char v10; // [rsp+68h] [rbp+20h] BYREF

  v6 = 1;
  if ( (*(int (__fastcall **)(struct ITileRenderingData *, unsigned int *))(*(_QWORD *)a2 + 176LL))(a2, &v9) >= 0
    && (*(int (__fastcall **)(struct ITileRenderingData *, char *))(*(_QWORD *)a2 + 80LL))(a2, &v10) >= 0
    && (*(int (__fastcall **)(struct ITileRenderingData *, _DWORD *))(*(_QWORD *)a2 + 96LL))(a2, v8) >= 0
    && *((_BYTE *)this + 492)
    && v9 == a3
    && (v9 || (v10 & 0x30) != 0)
    && !(*(unsigned __int8 (__fastcall **)(CTileElement *, _QWORD))(*(_QWORD *)this + 424LL))(this, v9)
    && v8[0] == *(_DWORD *)(*((_QWORD *)this + 54) + 252LL) )
  {
    return 0;
  }
  return v6;
}
