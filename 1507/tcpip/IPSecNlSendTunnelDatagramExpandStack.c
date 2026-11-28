/*
 * XREFs of IPSecNlSendTunnelDatagramExpandStack @ 0x1C01747D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall IPSecNlSendTunnelDatagramExpandStack(char *Parameter)
{
  (*(void (__fastcall **)(_QWORD, char *))(*(_QWORD *)(*(_QWORD *)Parameter + 8LL) + 16LL))(
    **(_QWORD **)Parameter,
    Parameter + 8);
}
