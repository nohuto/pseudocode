/*
 * XREFs of ?GetConstraints@CTileLayout@@UEAAXPEAUCTileLayoutConstraints@@@Z @ 0x180161820
 * Callers:
 *     ?GetConstraints@CTileLayout@@W7EAAXPEAUCTileLayoutConstraints@@@Z @ 0x180161830 (-GetConstraints@CTileLayout@@W7EAAXPEAUCTileLayoutConstraints@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CTileLayout::GetConstraints(CTileLayout *this, struct CTileLayoutConstraints *a2)
{
  *(_QWORD *)a2 = *((_QWORD *)this + 12);
  *((_DWORD *)a2 + 2) = *((_DWORD *)this + 26);
}
