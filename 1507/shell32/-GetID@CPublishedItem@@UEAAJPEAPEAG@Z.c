/*
 * XREFs of ?GetID@CPublishedItem@@UEAAJPEAPEAG@Z @ 0x18045B080
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItem::GetID(CPublishedItem *this, unsigned __int16 **a2)
{
  return INamedPropertyStore_GetString(*((_QWORD *)this + 5), (__int64)L"id", a2);
}
