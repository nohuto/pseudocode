/*
 * XREFs of ?GetRuntimeClassName@CBrokeredLauncher@@WBA@EAAJPEAPEAUHSTRING__@@@Z @ 0x18014C620
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CBrokeredLauncher::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return CKnownContactField::GetRuntimeClassName((CKnownContactField *)(a1 - 16), a2);
}
