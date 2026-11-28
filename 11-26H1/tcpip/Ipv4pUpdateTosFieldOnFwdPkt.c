/*
 * XREFs of Ipv4pUpdateTosFieldOnFwdPkt @ 0x1401A3258
 * Callers:
 *     IppForwardPacketsPostInspection @ 0x14008F680 (IppForwardPacketsPostInspection.c)
 *     IppOptionalUpdateTosFieldOnFwdPkt @ 0x14010F63C (IppOptionalUpdateTosFieldOnFwdPkt.c)
 * Callees:
 *     NetioGetDataBufferIfSafe @ 0x1400DD2C0 (NetioGetDataBufferIfSafe.c)
 *     tcpxsum @ 0x1401C5AB0 (tcpxsum.c)
 */

__int16 __fastcall Ipv4pUpdateTosFieldOnFwdPkt(__int64 a1, char a2)
{
  char *DataBufferIfSafe; // rax
  char *v4; // rbx

  DataBufferIfSafe = NetioGetDataBufferIfSafe(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 8LL), 0x14u, 1);
  v4 = DataBufferIfSafe;
  if ( DataBufferIfSafe )
  {
    DataBufferIfSafe[1] = (4 * a2) | DataBufferIfSafe[1] & 3;
    *((_WORD *)DataBufferIfSafe + 5) = 0;
    LOWORD(DataBufferIfSafe) = ~(unsigned __int16)tcpxsum(
                                                    0LL,
                                                    DataBufferIfSafe,
                                                    (unsigned __int8)(4 * (*DataBufferIfSafe & 0xF)));
    *((_WORD *)v4 + 5) = (_WORD)DataBufferIfSafe;
  }
  return (__int16)DataBufferIfSafe;
}
