/*
 * XREFs of ?CalculateAtlasSize@@YA?AUtagSIZE@@PEAUtagRECT@@0PEAU1@@Z @ 0x1805784E4
 * Callers:
 *     ?_UpdateAtlasHints@CPickerController@@AEAAXXZ @ 0x18041F2C8 (-_UpdateAtlasHints@CPickerController@@AEAAXXZ.c)
 *     ?UpdateAtlasHints@CTileController@@UEAAJHH@Z @ 0x180590270 (-UpdateAtlasHints@CTileController@@UEAAJHH@Z.c)
 * Callees:
 *     ceilf_0 @ 0x18014A1FE (ceilf_0.c)
 *     ?TweakForAlternateTileSize@@YAHHHH@Z @ 0x180578758 (-TweakForAlternateTileSize@@YAHHHH@Z.c)
 */

struct tagSIZE __fastcall CalculateAtlasSize(struct tagRECT *a1, struct tagRECT *a2, struct tagSIZE *a3)
{
  int v4; // r12d
  int v5; // r15d
  int v6; // esi
  int v7; // r14d
  float v8; // xmm1_4
  int v9; // edi
  int v10; // ebx
  int v11; // r13d
  int v12; // eax
  int v13; // esi
  int v14; // r14d
  int v16; // [rsp+60h] [rbp+40h]
  int v17; // [rsp+68h] [rbp+48h]
  unsigned __int64 v18; // [rsp+70h] [rbp+50h]
  unsigned __int64 v19; // [rsp+70h] [rbp+50h]

  v4 = a1->right - a1->left + 2;
  v18 = (unsigned __int64)*a3;
  v5 = a1->bottom - a1->top + 2;
  v6 = (int)*a3;
  if ( HIDWORD(*(unsigned __int64 *)a3) == 3 * ((int)HIDWORD(*(unsigned __int64 *)a3) / 3)
    || v6 != 3 * (v6 / 3) && (int)HIDWORD(*(unsigned __int64 *)a3) > v6 )
  {
    v7 = (int)ceilf_0((float)((float)SHIDWORD(v18) / 3.0) * 2.0);
  }
  else
  {
    v7 = HIDWORD(*(unsigned __int64 *)a3);
    v6 = (int)ceilf_0((float)((float)(int)v18 / 3.0) * 2.0);
  }
  v8 = (float)(v4 * v6) / (float)(v5 * v7);
  if ( v8 <= 4.0 && v4 * v6 <= 2048 || v6 <= 1 )
  {
    if ( v8 < 0.25 || v5 * v7 > 2048 )
    {
      do
      {
        if ( v7 <= 1 )
          break;
        v6 *= 2;
        v7 /= 2;
        if ( v4 * v6 > 2048 )
          break;
      }
      while ( (float)((float)(v4 * v6) / (float)(v5 * v7)) < 0.25 );
    }
  }
  else
  {
    do
    {
      v7 *= 2;
      v6 /= 2;
    }
    while ( v5 * v7 <= 2048 && (float)((float)(v4 * v6) / (float)(v5 * v7)) > 4.0 && v6 > 1 );
  }
  if ( a2 )
  {
    v9 = a2->right - a2->left + 2;
    v10 = a2->bottom - a2->top + 2;
    v11 = TweakForAlternateTileSize(v6, v4, v9);
    v17 = TweakForAlternateTileSize(v7, v5, v10);
    v16 = TweakForAlternateTileSize(v7, v4, v9);
    v12 = TweakForAlternateTileSize(v6, v5, v10);
    v13 = v16;
    v14 = v12;
    if ( v16 / v9 * (v12 / v10) <= v11 / v9 * (v17 / v10) )
    {
      v13 = v11;
      v19 = __PAIR64__(v17, v11);
      v14 = v17;
      goto LABEL_24;
    }
  }
  else
  {
    v13 = v4 * v6;
    v14 = v5 * v7;
  }
  v19 = __PAIR64__(v14, v13);
LABEL_24:
  if ( v13 > 2048 )
    LODWORD(v19) = v4 * (2048 / v4);
  if ( v14 > 2048 )
    HIDWORD(v19) = v5 * (2048 / v5);
  return (struct tagSIZE)v19;
}
