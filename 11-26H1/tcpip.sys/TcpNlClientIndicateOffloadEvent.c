/*
 * XREFs of TcpNlClientIndicateOffloadEvent
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyOffloadEventInterface
 */

void __fastcall TcpNlClientIndicateOffloadEvent(__int64 a1, int a2, _OWORD *a3, int a4)
{
  OlmNotifyOffloadEventInterface(*(_DWORD *)(*(_QWORD *)(a1 + 8) + 8LL), a2, a3, a4);
}
