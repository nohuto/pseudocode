/*
 * XREFs of ?SetID@CPublishedItem@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     INamedPropertyStore_SetString
 */

__int64 __fastcall CPublishedItem::SetID(__int64 **this, const unsigned __int16 *a2)
{
  return INamedPropertyStore_SetString(this[5], (__int64)L"id", (__int64)a2);
}
