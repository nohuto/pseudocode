/*
 * XREFs of ?GetPackagePathDangerous@CTileItem@@UEAAPEBGXZ @ 0x180332010
 * Callers:
 *     <none>
 * Callees:
 *     ?_DelayInitIfNecessary@CTileItem@@AEAAJXZ @ 0x180332814 (-_DelayInitIfNecessary@CTileItem@@AEAAJXZ.c)
 */

const unsigned __int16 *__fastcall CTileItem::GetPackagePathDangerous(CTileItem *this)
{
  CTileItem::_DelayInitIfNecessary(this);
  return (const unsigned __int16 *)*((_QWORD *)this + 30);
}
