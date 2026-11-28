/*
 * XREFs of TcpMppTerminate @ 0x140169194
 * Callers:
 *     TcpMppInitialize @ 0x140139298 (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x140169330 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_140235AB8;
  if ( (dword_140235AB8 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_140235A58);
  return result;
}
