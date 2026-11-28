/*
 * XREFs of TcpTlConnectionReceive @ 0x1C0018D60
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TcpTlConnectionReceive(__int64 a1)
{
  if ( (*(_BYTE *)(a1 + 578) & 0x10) != 0 )
    return TcpLoopbackRequestReceive((PKSPIN_LOCK)a1);
  else
    return TcpRequestReceive((PKSPIN_LOCK)a1);
}
