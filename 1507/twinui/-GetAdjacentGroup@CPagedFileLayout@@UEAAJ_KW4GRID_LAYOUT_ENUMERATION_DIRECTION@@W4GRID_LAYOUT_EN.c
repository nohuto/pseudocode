/*
 * XREFs of ?GetAdjacentGroup@CPagedFileLayout@@UEAAJ_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_ENUMERATION_OPTIONS@@PEA_K@Z @ 0x180598460
 * Callers:
 *     ?GetAdjacentGroup@CPagedFileLayout@@W7EAAJ_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_ENUMERATION_OPTIONS@@PEA_K@Z @ 0x180161D70 (-GetAdjacentGroup@CPagedFileLayout@@W7EAAJ_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_E.c)
 *     ?GetAdjacentGroup@CPagedFileLayout@@WBA@EAAJ_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT_ENUMERATION_OPTIONS@@PEA_K@Z @ 0x180161D80 (-GetAdjacentGroup@CPagedFileLayout@@WBA@EAAJ_KW4GRID_LAYOUT_ENUMERATION_DIRECTION@@W4GRID_LAYOUT.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CPagedFileLayout::GetAdjacentGroup(__int64 a1, __int64 a2, __int64 a3, int a4, _QWORD *a5)
{
  __int64 result; // rax

  result = 2147483659LL;
  if ( a4 == 1 )
  {
    if ( *(_DWORD *)(a1 + 48) )
    {
      *a5 = 0LL;
      return 0LL;
    }
  }
  return result;
}
