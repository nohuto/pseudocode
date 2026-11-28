/*
 * XREFs of TcpNlClientAddInterface @ 0x1400013B0
 * Callers:
 *     <none>
 * Callees:
 *     OlmNotifyAddInterface @ 0x1400015CC (OlmNotifyAddInterface.c)
 */

__int64 __fastcall TcpNlClientAddInterface(_QWORD *a1, __int64 a2)
{
  return OlmNotifyAddInterface(*a1, *(_QWORD *)(*(_QWORD *)(a2 + 40) + 40LL), a1[1], a2);
}
