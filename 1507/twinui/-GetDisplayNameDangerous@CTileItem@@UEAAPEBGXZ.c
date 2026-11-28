/*
 * XREFs of ?GetDisplayNameDangerous@CTileItem@@UEAAPEBGXZ @ 0x180331DF0
 * Callers:
 *     <none>
 * Callees:
 *     ?_DelayInitIfNecessary@CTileItem@@AEAAJXZ @ 0x180332814 (-_DelayInitIfNecessary@CTileItem@@AEAAJXZ.c)
 */

const unsigned __int16 *__fastcall CTileItem::GetDisplayNameDangerous(CTileItem *this)
{
  if ( (*((_DWORD *)this + 28) & 0x10000) == 0 )
    CTileItem::_DelayInitIfNecessary(this);
  return (const unsigned __int16 *)*((_QWORD *)this + 7);
}
