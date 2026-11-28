/*
 * XREFs of NlppIsReachabilityInformationCurrent @ 0x1400ED510
 * Callers:
 *     TcpDequeueTcbSend @ 0x1400310F0 (TcpDequeueTcbSend.c)
 *     TcpTcbCarefulDatagram @ 0x14013E6D0 (TcpTcbCarefulDatagram.c)
 * Callees:
 *     <none>
 */

bool __fastcall NlppIsReachabilityInformationCurrent(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8

  if ( !a1 || !a2 )
    return 0;
  v2 = MEMORY[0xFFFFF78000000008] / 0x2710uLL / 0x1F4;
  return *(_DWORD *)(a1 + 32) == (_DWORD)v2 && *(_DWORD *)(a2 + 32) == (_DWORD)v2;
}
