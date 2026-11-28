/*
 * XREFs of ?get_PhoneNumber@CKnownContactField@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1803CD920
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CKnownContactField::get_PhoneNumber(CKnownContactField *this, HSTRING *a2)
{
  return CKnownContactField::GetName(1, a2);
}
