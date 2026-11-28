/*
 * XREFs of ?GetID@CPublishedItem@@UEAAJPEAPEAG@Z @ 0x1804AC480
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CPublishedItem::GetID(__int64 **this, unsigned __int16 **a2)
{
  return INamedPropertyStore_GetString(this[5], (__int64)L"id", a2);
}
