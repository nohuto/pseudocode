/*
 * XREFs of TcpMppTerminate @ 0x1C0129EFC
 * Callers:
 *     TcpMppInitialize @ 0x1C00A425C (TcpMppInitialize.c)
 *     TcpStopSecurityModule @ 0x1C0129F20 (TcpStopSecurityModule.c)
 * Callees:
 *     <none>
 */

__int64 TcpMppTerminate()
{
  __int64 result; // rax

  result = (unsigned int)dword_1C01C5ED8;
  if ( (dword_1C01C5ED8 & 1) != 0 )
    return NetioShutdownWorkQueue(&unk_1C01C5E78);
  return result;
}
