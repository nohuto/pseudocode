/*
 * XREFs of ?PopulateTileEvent@CAppListTileElement@@UEAAXPEAUTileEvent@@@Z @ 0x180343330
 * Callers:
 *     ?OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z @ 0x180342D90 (-OnEvent@CAppListTileElement@@UEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x180026248 (--4-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     memset_0 @ 0x18014A246 (memset_0.c)
 */

void __fastcall CAppListTileElement::PopulateTileEvent(CAppListTileElement *this, struct TileEvent *a2)
{
  memset_0(a2, 0, 0x50uLL);
  *((_QWORD *)a2 + 5) = *((_QWORD *)this + 7);
  Microsoft::WRL::ComPtr<IExtensionListItem>::operator=((CExtensionListItem **)a2 + 8, (CExtensionListItem **)this + 6);
  *((_QWORD *)a2 + 6) = &pszStr1;
  Microsoft::WRL::ComPtr<IShellItem>::operator=<IShellItem2>((__int64 *)a2 + 7, *((_QWORD *)this + 5));
}
