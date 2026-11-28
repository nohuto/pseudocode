/*
 * XREFs of ?PopulateTileEvent@CTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x18034C2E0
 * Callers:
 *     ?GetVerbs@CGridTileElement@@UEAAJPEAPEAG@Z @ 0x180346580 (-GetVerbs@CGridTileElement@@UEAAJPEAPEAG@Z.c)
 *     ?SetTileFocus@CGridTileElement@@UEAAJXZ @ 0x180347AC0 (-SetTileFocus@CGridTileElement@@UEAAJXZ.c)
 * Callees:
 *     ??$?4UIShellItem2@@@?$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem2@@@Z @ 0x1800A71FC (--$-4UIShellItem2@@@-$ComPtr@UIShellItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIShellItem2@@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall CTileElement::PopulateTileEvent(CTileElement *this, struct TileEvent *a2)
{
  __int64 v4; // rax

  memset_0(a2, 0, 0x50uLL);
  v4 = *((_QWORD *)this + 1);
  *((_QWORD *)a2 + 6) = 0LL;
  *((_QWORD *)a2 + 5) = v4;
  Microsoft::WRL::ComPtr<IShellItem>::operator=<IShellItem2>((__int64 *)a2 + 7, *((_QWORD *)this + 14));
  *((_DWORD *)a2 + 18) = -2147467259;
}
