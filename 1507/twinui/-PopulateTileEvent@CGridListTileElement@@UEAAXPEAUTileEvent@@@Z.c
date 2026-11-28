/*
 * XREFs of ?PopulateTileEvent@CGridListTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x180359830
 * Callers:
 *     ?GetVerbs@CGridListTileElement@@UEAAJPEAPEAG@Z @ 0x180358E10 (-GetVerbs@CGridListTileElement@@UEAAJPEAPEAG@Z.c)
 *     ?SetTileFocus@CGridListTileElement@@UEAAJXZ @ 0x180359D50 (-SetTileFocus@CGridListTileElement@@UEAAJXZ.c)
 * Callees:
 *     ??$?4UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem2@@@Z @ 0x1800A71FC (--$-4UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem2@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall CGridListTileElement::PopulateTileEvent(CGridListTileElement *this, struct TileEvent *a2)
{
  memset_0(a2, 0, 0x50uLL);
  *((_QWORD *)a2 + 5) = *((_QWORD *)this + 17);
  *((_QWORD *)a2 + 6) = &pszStr1;
  Microsoft::WRL::ComPtr<IShellItem>::operator=<IShellItem2>((__int64 *)a2 + 7, *((_QWORD *)this + 18));
  *((_DWORD *)a2 + 18) = -2147467259;
}
