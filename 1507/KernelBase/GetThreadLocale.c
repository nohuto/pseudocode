/*
 * XREFs of GetThreadLocale @ 0x180055210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LCID __stdcall GetThreadLocale()
{
  return NtCurrentTeb()->CurrentLocale;
}
