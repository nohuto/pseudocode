/*
 * XREFs of TcpTlListenerResumeConnectionCalloutRoutine @ 0x1400EF610
 * Callers:
 *     <none>
 * Callees:
 *     TcpResumeConnectionOnListener @ 0x1400EF634 (TcpResumeConnectionOnListener.c)
 */

void __fastcall TcpTlListenerResumeConnectionCalloutRoutine(_DWORD *Parameter)
{
  Parameter[2] = TcpResumeConnectionOnListener(*(_QWORD *)Parameter);
}
