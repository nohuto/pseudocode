/*
 * XREFs of ?_PrepareTooltips@CTileElement@@IEAAXPEAUITileRenderingData@@AEBUTILE_COMMON_TRAITS@@W4TILE_BRANDING@@@Z @ 0x18034CBE4
 * Callers:
 *     ?PrepareTileForNextAppSpace@CGridTileElement@@UEAAJPEAVCAppSpaceElement@@@Z @ 0x1803473F0 (-PrepareTileForNextAppSpace@CGridTileElement@@UEAAJPEAVCAppSpaceElement@@@Z.c)
 *     ?UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplateFactory@@@Z @ 0x18034C460 (-UpdateTile@CTileElement@@UEAAJPEAUITileRenderingDataBase@@W4TILE_ZOOM_LEVEL@@HPEAUITileTemplate.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180029B60 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CTileElement::_PrepareTooltips(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  char v7; // al
  char v8; // dl
  char v9; // cl
  int v11; // [rsp+40h] [rbp+8h] BYREF

  (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)a2 + 176LL))(a2, &v11);
  v7 = 0;
  if ( *(_DWORD *)(a3 + 16) != 2 || a4 == 4 || (v8 = 1, !v11) )
    v8 = 0;
  if ( !*(_DWORD *)(a3 + 44) || *(_DWORD *)(a3 + 44) == 6 || (v9 = 1, *(_DWORD *)(a3 + 44) == 4) )
    v9 = 0;
  if ( v8 || v9 || *(_DWORD *)(a3 + 20) == 3 )
    v7 = 1;
  *(_BYTE *)(a1 + 498) = v7;
  *(_BYTE *)(a1 + 499) = 1;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           a1 + 400,
           *(_QWORD *)(a3 + 8),
           0xFFFFFFFFFFFFFFFFuLL);
}
