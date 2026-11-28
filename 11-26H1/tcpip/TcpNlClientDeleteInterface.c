/*
 * XREFs of TcpNlClientDeleteInterface @ 0x1400012E0
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyDeleteInterface @ 0x140001300 (OlmNotifyDeleteInterface.c)
 */

__int64 __fastcall TcpNlClientDeleteInterface(_QWORD *a1)
{
  return OlmNotifyDeleteInterface(*a1, *(unsigned int *)(a1[1] + 8LL));
}
