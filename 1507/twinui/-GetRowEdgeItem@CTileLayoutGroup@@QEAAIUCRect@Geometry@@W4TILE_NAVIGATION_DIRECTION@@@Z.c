/*
 * XREFs of ?GetRowEdgeItem@CTileLayoutGroup@@QEAAIUCRect@Geometry@@W4TILE_NAVIGATION_DIRECTION@@@Z @ 0x18059BB40
 * Callers:
 *     ?_GetKeyboardNavigationTargetForArrowKeys@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z @ 0x1805975A0 (-_GetKeyboardNavigationTargetForArrowKeys@CTileLayout@@AEAAJIW4TILE_NAVIGATION_DIRECTION@@PEAI@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileLayoutGroup::GetRowEdgeItem(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r11
  unsigned int v4; // r9d
  unsigned int **v5; // rdi
  int v6; // r10d
  __int64 v7; // rbx
  char v8; // al
  __int128 v10; // [rsp+0h] [rbp-28h]
  __int128 v11; // [rsp+10h] [rbp-18h]

  v3 = *(_QWORD *)(a1 + 16);
  v4 = -1;
  v10 = 0LL;
  if ( v3 )
  {
    v5 = *(unsigned int ***)(a1 + 8);
    v6 = 0;
    while ( 1 )
    {
      v7 = *((_QWORD *)*v5 + 7);
      v11 = *(_OWORD *)(*v5 + 14);
      if ( SHIDWORD(v7) <= *(_DWORD *)(a2 + 4) )
      {
        if ( v4 == -1 )
          goto LABEL_18;
        v8 = 0;
        if ( SHIDWORD(v7) >= SDWORD1(v10) && (a3 == 2 && (int)v7 <= v6 || a3 == 1 && SDWORD2(v11) >= SDWORD2(v10)) )
          goto LABEL_18;
        if ( HIDWORD(v11) == HIDWORD(v10) )
        {
          if ( a3 != 1 )
            goto LABEL_14;
          if ( (int)v7 > v6 )
            break;
        }
      }
LABEL_19:
      ++v5;
      if ( !--v3 )
        return v4;
    }
    v8 = 1;
LABEL_14:
    if ( a3 == 2 && (int)v7 < v6 )
      v8 = 1;
    if ( !v8 )
      goto LABEL_19;
LABEL_18:
    v4 = **v5;
    v10 = *(_OWORD *)(*v5 + 14);
    v6 = v10;
    goto LABEL_19;
  }
  return v4;
}
