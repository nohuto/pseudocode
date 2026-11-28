/*
 * XREFs of ?GetAdjacentItemFromPoint@CTileLayout@@UEAAJAEBUCPoint@Geometry@@_N1W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x180594FC0
 * Callers:
 *     ?GetAdjacentItemFromPoint@CTileLayout@@W7EAAJAEBUCPoint@Geometry@@_N1W4GRID_LAYOUT_ENUMERATION_DIRECTION@@PEAI@Z @ 0x1801617E0 (-GetAdjacentItemFromPoint@CTileLayout@@W7EAAJAEBUCPoint@Geometry@@_N1W4GRID_LAYOUT_ENUMERATION_D.c)
 * Callees:
 *     ??$Clamp@H@@YAHAEBH00@Z @ 0x1801203D4 (--$Clamp@H@@YAHAEBH00@Z.c)
 *     _lambda_3fe8b81286084d6b1a87e4583440b00a_::operator() @ 0x180593298 (_lambda_3fe8b81286084d6b1a87e4583440b00a_--operator().c)
 *     ?_GetContentPixelBounds@CTileLayout@@AEAAJPEAH0PEA_K1@Z @ 0x1805973E4 (-_GetContentPixelBounds@CTileLayout@@AEAAJPEAH0PEA_K1@Z.c)
 */

__int64 __fastcall CTileLayout::GetAdjacentItemFromPoint(
        __int64 a1,
        __int64 *a2,
        char a3,
        char a4,
        char a5,
        _DWORD *a6)
{
  unsigned __int64 v6; // rbx
  unsigned int v7; // r9d
  int v9; // eax
  unsigned __int64 *v11; // [rsp+20h] [rbp-69h]
  int v12; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v13; // [rsp+34h] [rbp-55h] BYREF
  __int64 v14; // [rsp+38h] [rbp-51h] BYREF
  int v15; // [rsp+40h] [rbp-49h] BYREF
  __int128 v16; // [rsp+48h] [rbp-41h]
  __int128 v17; // [rsp+58h] [rbp-31h]
  __int128 v18; // [rsp+68h] [rbp-21h]
  _DWORD **v19; // [rsp+78h] [rbp-11h]
  _OWORD v20[3]; // [rsp+80h] [rbp-9h] BYREF
  _DWORD **v21; // [rsp+B0h] [rbp+27h]
  int ContentPixelBounds; // [rsp+E0h] [rbp+57h] BYREF
  char v23; // [rsp+F0h] [rbp+67h] BYREF
  char v24; // [rsp+F8h] [rbp+6Fh] BYREF

  v24 = a4;
  v23 = a3;
  v6 = 0LL;
  v7 = -2147467259;
  *a6 = -1;
  ContentPixelBounds = -2147467259;
  if ( !*(_BYTE *)(a1 + 28) )
  {
    v14 = *a2;
    if ( !v23 )
    {
      v12 = 0;
      v15 = 0;
      ContentPixelBounds = CTileLayout::_GetContentPixelBounds(
                             (CTileLayout *)a1,
                             &v12,
                             &v15,
                             (unsigned __int64 *)0x80004005LL,
                             v11);
      v7 = ContentPixelBounds;
      if ( ContentPixelBounds >= 0 )
      {
        v13 = v14;
        v9 = Clamp<int>(&v13, (unsigned int *)&v12, (unsigned int *)&v15);
        v12 = HIDWORD(v14);
        LODWORD(v14) = v9;
        v13 = 0;
        HIDWORD(v14) = Clamp<int>((unsigned int *)&v12, &v13, (unsigned int *)(a1 + 504));
      }
    }
    *(_QWORD *)&v16 = a1;
    *((_QWORD *)&v16 + 1) = &v14;
    *(_QWORD *)&v17 = &v23;
    *((_QWORD *)&v17 + 1) = &v24;
    *(_QWORD *)&v18 = &ContentPixelBounds;
    *((_QWORD *)&v18 + 1) = &a5;
    v20[0] = v16;
    v19 = &a6;
    v20[1] = v17;
    v21 = &a6;
    v20[2] = v18;
    if ( *(_QWORD *)(a1 + 72) )
    {
      do
        lambda_3fe8b81286084d6b1a87e4583440b00a_::operator()(
          (__int64)v20,
          (__int64)a2,
          *(_QWORD *)(*(_QWORD *)(a1 + 64) + 8 * v6++));
      while ( v6 < *(_QWORD *)(a1 + 72) );
      return (unsigned int)ContentPixelBounds;
    }
  }
  return v7;
}
