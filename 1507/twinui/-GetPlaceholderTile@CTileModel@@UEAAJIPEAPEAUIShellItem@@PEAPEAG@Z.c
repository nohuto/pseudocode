/*
 * XREFs of ?GetPlaceholderTile@CTileModel@@UEAAJIPEAPEAUIShellItem@@PEAPEAG@Z @ 0x1802B4830
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPlaceholder@CPlaceholderTiles@@QEAAJIPEAPEAUIShellItem@@PEAPEAGPEAVCTileLayoutData@@@Z @ 0x1802B4770 (-GetPlaceholder@CPlaceholderTiles@@QEAAJIPEAPEAUIShellItem@@PEAPEAGPEAVCTileLayoutData@@@Z.c)
 */

HRESULT __fastcall CTileModel::GetPlaceholderTile(CTileModel *this, int a2, struct IShellItem **a3, LPWSTR *a4)
{
  return CPlaceholderTiles::GetPlaceholder((CTileModel *)((char *)this + 152), a2, a3, a4, 0LL);
}
