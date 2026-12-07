/*
 * XREFs of RtlpHpSegTlsCleanup
 * Callers:
 *     <none>
 * Callees:
 *     RtlpHpLfhContextTlsCleanup
 */

__int64 __fastcall RtlpHpSegTlsCleanup(__int64 a1, __int64 a2)
{
  return RtlpHpLfhContextTlsCleanup(*(_QWORD *)(a1 + 24), a2);
}
