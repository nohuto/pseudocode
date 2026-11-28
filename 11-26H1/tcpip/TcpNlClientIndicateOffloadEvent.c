/*
 * XREFs of TcpNlClientIndicateOffloadEvent @ 0x1400018B0
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyOffloadEventInterface @ 0x1400018CC (OlmNotifyOffloadEventInterface.c)
 */

__int64 __fastcall TcpNlClientIndicateOffloadEvent(__int64 a1)
{
  return OlmNotifyOffloadEventInterface(*(unsigned int *)(*(_QWORD *)(a1 + 8) + 8LL));
}
