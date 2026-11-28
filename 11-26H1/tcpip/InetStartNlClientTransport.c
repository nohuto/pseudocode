/*
 * XREFs of InetStartNlClientTransport @ 0x1401C417C
 * Callers:
 *     TcpStartNetworkModule @ 0x14016A930 (TcpStartNetworkModule.c)
 *     UdpStartNetworkModule @ 0x14016DB80 (UdpStartNetworkModule.c)
 *     RawStartNetworkModule @ 0x14016EAA0 (RawStartNetworkModule.c)
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall InetStartNlClientTransport(char *ClientContext, int a2, __int64 a3)
{
  char *v4; // rcx
  __int64 v5; // rax
  NTSTATUS result; // eax

  v4 = ClientContext + 120;
  v5 = *((_QWORD *)ClientContext + 1);
  *(_OWORD *)v4 = InetNlClientNotify;
  *((_DWORD *)ClientContext + 52) = a2;
  *((_OWORD *)v4 + 1) = *(_OWORD *)off_1401E3630;
  *((_QWORD *)ClientContext + 25) = a3;
  *((_OWORD *)v4 + 2) = unk_1401E3640;
  *((_OWORD *)v4 + 3) = xmmword_1401E3650;
  *((_QWORD *)v4 + 8) = 0LL;
  *((_QWORD *)ClientContext + 21) = v5;
  result = NmrRegisterClient((PNPI_CLIENT_CHARACTERISTICS)v4, ClientContext, (PHANDLE)ClientContext + 24);
  if ( result >= 0 && _InterlockedIncrement64((volatile signed __int64 *)ClientContext) <= 1 )
    __fastfail(0xEu);
  return result;
}
