/*
 * XREFs of Ipv4pUpdateTosFieldOnFwdPkt
 * Callers:
 *     IppForwardPacketsPostInspection
 *     IppOptionalUpdateTosFieldOnFwdPkt
 * Callees:
 *     NetioGetDataBufferIfSafe
 *     tcpxsum
 */

__int16 __fastcall Ipv4pUpdateTosFieldOnFwdPkt(__int64 a1, char a2)
{
  char *DataBufferIfSafe; // rax
  char *v4; // rbx

  DataBufferIfSafe = NetioGetDataBufferIfSafe(*(PNET_BUFFER *)(*(_QWORD *)(a1 + 8) + 8LL), 0x14u, 1);
  v4 = DataBufferIfSafe;
  if ( DataBufferIfSafe )
  {
    DataBufferIfSafe[1] = (4 * a2) | DataBufferIfSafe[1] & 3;
    *((_WORD *)DataBufferIfSafe + 5) = 0;
    LOWORD(DataBufferIfSafe) = ~(unsigned __int16)tcpxsum(
                                                    0,
                                                    DataBufferIfSafe,
                                                    (unsigned __int8)(4 * (*DataBufferIfSafe & 0xF)));
    *((_WORD *)v4 + 5) = (_WORD)DataBufferIfSafe;
  }
  return (__int16)DataBufferIfSafe;
}
