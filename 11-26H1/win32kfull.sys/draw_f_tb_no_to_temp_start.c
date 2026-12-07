/*
 * XREFs of ?draw_f_tb_no_to_temp_start@@YAXPEAU_GLYPHPOS@@KPEAEKKKK@Z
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

void __fastcall draw_f_tb_no_to_temp_start(
        struct _GLYPHPOS *a1,
        int a2,
        unsigned __int8 *a3,
        int a4,
        unsigned int a5,
        unsigned int a6)
{
  LONG x; // esi
  __int64 v7; // rdi
  int v10; // ebx
  GLYPHBITS *pgb; // r15
  unsigned __int8 *aj; // r9
  LONG cx; // eax
  unsigned int v15; // r10d
  unsigned __int8 *v16; // r14
  int v17; // r11d
  int v18; // edx
  __int64 v19; // r8
  __int64 v20; // rcx

  if ( a2 )
  {
    x = a1->ptl.x;
    v7 = 0LL;
    v10 = a2;
    do
    {
      --v10;
      pgb = a1[v7].pgdf->pgb;
      aj = pgb->aj;
      cx = pgb->sizlBitmap.cx;
      v15 = (LOBYTE(pgb->ptlOrigin.x) + (_BYTE)x - (_BYTE)a4) & 7;
      v16 = &a3[(__int64)(pgb->ptlOrigin.x + x - a4) >> 3];
      v17 = (cx + 7) >> 3;
      v18 = (int)(cx + v15 + 7) >> 3;
      if ( v18 > 4 )
      {
        v20 = 0LL;
        if ( v18 > v17 )
        {
          v20 = 2LL;
        }
        funcs_14018E51B[(v15 == 0) | (unsigned __int64)v20](
          pgb->sizlBitmap.cy,
          v15,
          a5,
          aj,
          v16,
          v17,
          (int)(cx + v15 + 7) >> 3);
      }
      else
      {
        v19 = 0LL;
        if ( v18 > v17 )
        {
          v19 = 2LL;
        }
        ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, unsigned __int8 *, unsigned __int8 *, int))funcs_1401BFB0A[(v15 == 0) | (unsigned int)(4 * v18) | (unsigned __int64)v19])(
          (unsigned int)pgb->sizlBitmap.cy,
          v15,
          a5,
          aj,
          v16,
          v17);
      }
      x += a6;
      v7 = (unsigned int)(v7 + 1);
    }
    while ( v10 );
  }
}
