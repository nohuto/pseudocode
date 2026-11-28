/*
 * XREFs of ?SetCheapMode@CTileModel@@UEAAX_N@Z @ 0x180063CF0
 * Callers:
 *     ?_AdjustPanningPerformance@CTileController@@AEAAXAEBVCRegion1D@@@Z @ 0x18011646C (-_AdjustPanningPerformance@CTileController@@AEAAXAEBVCRegion1D@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileModel::SetCheapMode(CTileModel *this, char a2)
{
  *((_BYTE *)this + 224) = a2;
}
