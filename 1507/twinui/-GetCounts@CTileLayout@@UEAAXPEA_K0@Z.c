/*
 * XREFs of ?GetCounts@CTileLayout@@UEAAXPEA_K0@Z @ 0x180063270
 * Callers:
 *     ?_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z @ 0x180115EA0 (-_PerformRealization@CTileController@@AEAAJW4REALIZATION_FLAGS@@@Z.c)
 *     ?GetCounts@CTileLayout@@W7EAAXPEA_K0@Z @ 0x180161860 (-GetCounts@CTileLayout@@W7EAAXPEA_K0@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileLayout::GetCounts(CTileLayout *this, unsigned __int64 *a2, unsigned __int64 *a3)
{
  *a2 = *((_QWORD *)this + 9);
  *a3 = *((unsigned int *)this + 10);
}
