/*
 * XREFs of ?GetRuntimeClassName@CContactManagerBroker@@W7EAAJPEAPEAUHSTRING__@@@Z @ 0x18014B7D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactManagerBroker::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return CKnownContactField::GetRuntimeClassName((CKnownContactField *)(a1 - 8), a2);
}
