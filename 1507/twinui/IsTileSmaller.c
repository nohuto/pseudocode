/*
 * XREFs of IsTileSmaller @ 0x18051DCAC
 * Callers:
 *     ?_GetResizeVerbsUntilSizeCap@CTileView@@AEAAJW4TILE_LAYOUT_SIZE@@PEAV?$CCoSimpleArray@UTileVerb@TileVerbs@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTileVerb@TileVerbs@@@@@@@Z @ 0x1802D53C4 (-_GetResizeVerbsUntilSizeCap@CTileView@@AEAAJW4TILE_LAYOUT_SIZE@@PEAV-$CCoSimpleArray@UTileVerb@.c)
 *     ?_ExecuteResizeVerb@CTileController@@AEAAJAEBV?$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@UTILE_VERB_TARGET@@@@@@W4TILE_LAYOUT_SIZE@@@Z @ 0x180590DDC (-_ExecuteResizeVerb@CTileController@@AEAAJAEBV-$CCoSimpleArray@UTILE_VERB_TARGET@@$0PPPPPPPO@V-$.c)
 * Callees:
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 */

_BOOL8 __fastcall IsTileSmaller(int a1, int a2)
{
  _DWORD v3[2]; // [rsp+0h] [rbp-28h]
  __int64 v4; // [rsp+8h] [rbp-20h]
  int v5; // [rsp+10h] [rbp-18h]

  v5 = 0;
  v4 = 3LL;
  v3[0] = 1;
  v3[1] = 2;
  return v3[a1] - v3[a2] < 0;
}
