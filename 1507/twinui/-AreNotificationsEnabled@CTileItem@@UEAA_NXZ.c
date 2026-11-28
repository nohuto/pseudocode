/*
 * XREFs of ?AreNotificationsEnabled@CTileItem@@UEAA_NXZ @ 0x180331410
 * Callers:
 *     <none>
 * Callees:
 *     ?_DelayInitIfNecessary@CTileItem@@AEAAJXZ @ 0x180332814 (-_DelayInitIfNecessary@CTileItem@@AEAAJXZ.c)
 */

bool __fastcall CTileItem::AreNotificationsEnabled(CTileItem *this)
{
  CTileItem::_DelayInitIfNecessary(this);
  return (*((_DWORD *)this + 28) & 0x101) == 0;
}
