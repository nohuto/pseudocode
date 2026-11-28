/*
 * XREFs of ?SetAppSpaceNotificationID@CTileItem@@UEAAJI@Z @ 0x180154DC0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileItem::SetAppSpaceNotificationID(CTileItem *this, int a2)
{
  *((_DWORD *)this + 50) = a2;
  return 0LL;
}
