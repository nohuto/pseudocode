/*
 * XREFs of ?GetInstallState@CTileItem@@UEAA?AW4TILE_INSTALLSTATE@@XZ @ 0x180331E40
 * Callers:
 *     <none>
 * Callees:
 *     ?_DelayInitIfNecessary@CTileItem@@AEAAJXZ @ 0x180332814 (-_DelayInitIfNecessary@CTileItem@@AEAAJXZ.c)
 */

__int64 __fastcall CTileItem::GetInstallState(unsigned int *a1)
{
  CTileItem::_DelayInitIfNecessary((CTileItem *)a1);
  return a1[56];
}
