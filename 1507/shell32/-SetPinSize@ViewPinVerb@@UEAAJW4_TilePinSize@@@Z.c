/*
 * XREFs of ?SetPinSize@ViewPinVerb@@UEAAJW4_TilePinSize@@@Z @ 0x1801719E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall ViewPinVerb::SetPinSize(__int64 a1, int a2)
{
  *(_DWORD *)(a1 + 64) = a2;
  return 0LL;
}
