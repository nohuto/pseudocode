/*
 * XREFs of ?GetNotificationCapable@CTileItem@@UEAA_NXZ @ 0x180331EE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileItem::GetNotificationCapable(CTileItem *this)
{
  return (*((_DWORD *)this + 28) >> 9) & 1;
}
