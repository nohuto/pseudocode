/*
 * XREFs of ?draw_nf_tb_no_to_temp_start@@YAXPEAU_GLYPHPOS@@KPEAEKKKK@Z
 * Callers:
 *     ?vExpandAndCopyText@@YAXPEAVSURFACE@@PEAU_FONTOBJ@@PEAU_GLYPHPOS@@KPEAEKK00PEAU_RECTL@@4HHK44KPEAU_BRUSHOBJ@@PEAU_POINTL@@@Z
 * Callees:
 *     ?mov_first_1_wide_unrotated@@YAXJJJPEAE0J@Z
 *     ?mov_first_2_wide_unrotated@@YAXJJJPEAE0J@Z
 *     ?mov_first_3_wide_unrotated@@YAXJJJPEAE0J@Z
 *     ?mov_first_4_wide_unrotated@@YAXJJJPEAE0J@Z
 *     ?or_all_1_wide_rotated_need_last@@YAXJJJPEAE0J@Z
 *     ?or_all_N_wide_rotated_need_last@@YAXJJJPEAE0JJ@Z
 *     ?or_all_N_wide_rotated_no_last@@YAXJJJPEAE0JJ@Z
 *     ?or_all_N_wide_unrotated@@YAXJJJPEAE0JJ@Z
 *     ?or_first_2_wide_rotated_need_last@@YAXJJJPEAE0J@Z
 *     ?or_first_2_wide_rotated_no_last@@YAXJJJPEAE0J@Z
 *     ?or_first_3_wide_rotated_need_last@@YAXJJJPEAE0J@Z
 *     ?or_first_3_wide_rotated_no_last@@YAXJJJPEAE0J@Z
 *     ?or_first_4_wide_rotated_need_last@@YAXJJJPEAE0J@Z
 *     ?or_first_4_wide_rotated_no_last@@YAXJJJPEAE0J@Z
 *     ?vSrcCopyDummy@@YAXPEAUBLTINFO@@@Z
 *     _guard_dispatch_icall
 */

void __fastcall draw_nf_tb_no_to_temp_start(struct _GLYPHPOS *a1, int a2, unsigned __int8 *a3, int a4, unsigned int a5)
{
  __int64 v5; // rdi
  int v8; // ebx
  GLYPHBITS *pgb; // r14
  unsigned __int8 *aj; // r9
  LONG cx; // eax
  unsigned int v13; // r10d
  unsigned __int8 *v14; // rsi
  int v15; // r11d
  int v16; // edx
  __int64 v17; // r8
  __int64 v18; // rcx

  if ( a2 )
  {
    v5 = 0LL;
    v8 = a2;
    do
    {
      --v8;
      pgb = a1[v5].pgdf->pgb;
      aj = pgb->aj;
      cx = pgb->sizlBitmap.cx;
      v13 = (LOBYTE(pgb->ptlOrigin.x) + LOBYTE(a1[v5].ptl.x) - (_BYTE)a4) & 7;
      v14 = &a3[(__int64)(pgb->ptlOrigin.x + a1[v5].ptl.x - a4) >> 3];
      v15 = (cx + 7) >> 3;
      v16 = (int)(cx + v13 + 7) >> 3;
      if ( v16 > 4 )
      {
        v18 = 0LL;
        if ( v16 > v15 )
        {
          v18 = 2LL;
        }
        funcs_14018E51B[(v13 == 0) | (unsigned __int64)v18](
          pgb->sizlBitmap.cy,
          v13,
          a5,
          aj,
          v14,
          v15,
          (int)(cx + v13 + 7) >> 3);
      }
      else
      {
        v17 = 0LL;
        if ( v16 > v15 )
        {
          v17 = 2LL;
        }
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned __int8 *, int))funcs_1401BFB0A[(v13 == 0) | (unsigned int)(4 * v16) | (unsigned __int64)v17])(
          (unsigned int)pgb->sizlBitmap.cy,
          v13,
          a5,
          aj,
          v14,
          v15);
      }
      v5 = (unsigned int)(v5 + 1);
    }
    while ( v8 );
  }
}
