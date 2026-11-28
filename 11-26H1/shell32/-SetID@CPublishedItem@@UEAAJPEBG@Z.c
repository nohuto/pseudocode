/*
 * XREFs of ?SetID@CPublishedItem@@UEAAJPEBG@Z @ 0x1804AEF90
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItem::SetID(CPublishedItem *this, const unsigned __int16 *a2)
{
  return INamedPropertyStore_SetString(*((_QWORD *)this + 5), L"id", a2);
}
