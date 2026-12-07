/*
 * XREFs of GetCurCharset
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall GetCurCharset(__int64 a1)
{
  return *(_BYTE *)(*(_QWORD *)(W32GetSessionState(a1) + 96) + 20352LL);
}
