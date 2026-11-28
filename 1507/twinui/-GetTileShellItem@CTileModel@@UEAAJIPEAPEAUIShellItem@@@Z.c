/*
 * XREFs of ?GetTileShellItem@CTileModel@@UEAAJIPEAPEAUIShellItem@@@Z @ 0x1802B4A00
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileModel::GetTileShellItem(CTileModel *this, unsigned int a2, struct IShellItem **a3)
{
  return CTileModel::_GetTileItem(this, a2, a3, 0LL);
}
