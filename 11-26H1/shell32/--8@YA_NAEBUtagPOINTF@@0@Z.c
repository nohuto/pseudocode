/*
 * XREFs of ??8@YA_NAEBUtagPOINTF@@0@Z @ 0x180598274
 * Callers:
 *     ??8IconGridPosition@@QEBA_NAEBU0@@Z @ 0x1805982B4 (--8IconGridPosition@@QEBA_NAEBU0@@Z.c)
 *     ?LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z @ 0x1805986DC (-LogSpotlightIconPreviousLocation@IconLayoutEngine@@AEAAJUtagPOINTF@@UIconGridPosition@@111@Z.c)
 *     ?UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z @ 0x180598EAC (-UpdateSpotlightIconPosition@IconLayoutEngine@@AEAAJPEAUIconGridItem@@_K@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall operator==(float *a1, float *a2)
{
  __int32 v2; // xmm1_4

  COERCE_FLOAT(v2 = _mm_load_si128((const __m128i *)&_xmm).m128i_i32[0]);
  return COERCE_FLOAT(COERCE_UNSIGNED_INT(*a1 - *a2) & v2) < 0.00000023841858
      && COERCE_FLOAT(COERCE_UNSIGNED_INT(a1[1] - a2[1]) & v2) < 0.00000023841858;
}
