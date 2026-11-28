/*
 * XREFs of ?ResizeTiles@CTileController@@UEAAJPEAIPEAW4TILE_LAYOUT_SIZE@@I@Z @ 0x18058FC20
 * Callers:
 *     ?_ExecuteResizeVerb@CTileController@@AEAAJAEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@W4TILE_LAYOUT_SIZE@@@Z @ 0x180590DDC (-_ExecuteResizeVerb@CTileController@@AEAAJAEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V-$.c)
 * Callees:
 *     ?GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z @ 0x18010F958 (-GetTileVerb@TileVerbs@@YAJW4VERBID@1@PEAUTileVerb@1@@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ResizeTiles@CTileController@@AEAAJPEAIPEAW4TILE_LAYOUT_SIZE@@I@Z @ 0x180591788 (-_ResizeTiles@CTileController@@AEAAJPEAIPEAW4TILE_LAYOUT_SIZE@@I@Z.c)
 */

__int64 __fastcall CTileController::ResizeTiles(
        CTileController *this,
        unsigned int *a2,
        enum TILE_LAYOUT_SIZE *a3,
        unsigned int a4)
{
  int v5; // esi
  __int64 *v6; // rdi
  __int64 v7; // rax
  _OWORD v9[2]; // [rsp+20h] [rbp-48h] BYREF
  _OWORD v10[2]; // [rsp+40h] [rbp-28h] BYREF

  v5 = CTileController::_ResizeTiles((CTileController *)((char *)this - 24), a2, a3, a4);
  if ( v5 >= 0 )
  {
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 888LL))(*((_QWORD *)this + 7));
    if ( (int)TileVerbs::GetTileVerb(4, v9) >= 0 )
    {
      v6 = (__int64 *)*((_QWORD *)this + 7);
      v7 = *v6;
      v10[0] = v9[0];
      v10[1] = v9[1];
      (*(void (__fastcall **)(__int64 *, _OWORD *))(v7 + 936))(v6, v10);
    }
  }
  return (unsigned int)v5;
}
