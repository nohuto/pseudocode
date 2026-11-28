/*
 * XREFs of ?_s_GetSizeIndex@CTileResizeHelper@@CAJW4TILE_LAYOUT_SIZE@@PEAI@Z @ 0x180301DC4
 * Callers:
 *     ?_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV?$CCoSimpleArray@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIShellItem@@@WRL@Microsoft@@@@@@@Z @ 0x180301BD0 (-_SetTilesToResize@CTileResizeHelper@@IEAAJAEBV-$CCoSimpleArray@V-$ComPtr@UIShellItem@@@WRL@Micr.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileResizeHelper::_s_GetSizeIndex(int a1, unsigned int *a2)
{
  unsigned int *v2; // r9
  unsigned int v3; // r8d
  __int64 result; // rax

  *a2 = -1;
  v2 = dword_1806165D8;
  v3 = 0;
  result = 2147942487LL;
  do
  {
    if ( (int)result >= 0 )
      break;
    if ( *v2 == a1 )
    {
      *a2 = v3;
      result = 0LL;
    }
    ++v3;
    ++v2;
  }
  while ( v3 < 4 );
  return result;
}
