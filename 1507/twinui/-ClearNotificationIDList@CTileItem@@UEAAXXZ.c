/*
 * XREFs of ?ClearNotificationIDList@CTileItem@@UEAAXXZ @ 0x1803314F0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall CTileItem::ClearNotificationIDList(CTileItem *this)
{
  *((_DWORD *)this + 73) = 0;
  *(_QWORD *)((char *)this + 204) = 0LL;
  *(_QWORD *)((char *)this + 212) = 0LL;
  *((_DWORD *)this + 55) = 0;
}
