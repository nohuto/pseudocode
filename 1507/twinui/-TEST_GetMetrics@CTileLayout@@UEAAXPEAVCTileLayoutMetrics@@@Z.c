/*
 * XREFs of ?TEST_GetMetrics@CTileLayout@@UEAAXPEAVCTileLayoutMetrics@@@Z @ 0x180161B70
 * Callers:
 *     ?TEST_GetMetrics@CTileLayout@@W7EAAXPEAVCTileLayoutMetrics@@@Z @ 0x180161BE0 (-TEST_GetMetrics@CTileLayout@@W7EAAXPEAVCTileLayoutMetrics@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileLayout::TEST_GetMetrics(CTileLayout *this, struct CTileLayoutMetrics *a2)
{
  _OWORD *v2; // rcx
  _OWORD *v3; // rdx
  __int128 v4; // xmm0

  v2 = (_OWORD *)((char *)this + 108);
  *(_OWORD *)a2 = *v2;
  *((_OWORD *)a2 + 1) = v2[1];
  *((_OWORD *)a2 + 2) = v2[2];
  *((_OWORD *)a2 + 3) = v2[3];
  *((_OWORD *)a2 + 4) = v2[4];
  *((_OWORD *)a2 + 5) = v2[5];
  *((_OWORD *)a2 + 6) = v2[6];
  v3 = (_OWORD *)((char *)a2 + 128);
  v4 = v2[7];
  v2 += 8;
  *(v3 - 1) = v4;
  *v3 = *v2;
  v3[1] = v2[1];
  v3[2] = v2[2];
  v3[3] = v2[3];
}
