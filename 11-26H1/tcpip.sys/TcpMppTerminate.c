/*
 * XREFs of TcpMppTerminate
 * Callers:
 *     TcpMppInitialize
 *     TcpStopSecurityModule
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_140235AB8;
  if ( (dword_140235AB8 & 1) != 0 )
  {
    return NetioShutdownWorkQueue((__int64)&unk_140235A58);
  }
  return result;
}
