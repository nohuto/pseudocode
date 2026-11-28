/*
 * XREFs of ProcessConnectedUdpRedirect @ 0x140141860
 * Callers:
 *     ProcessALEForTransportPacket @ 0x1400C8460 (ProcessALEForTransportPacket.c)
 * Callees:
 *     TlShimGetRedirectRecordForNonTCPEndpoint @ 0x14012C4CC (TlShimGetRedirectRecordForNonTCPEndpoint.c)
 */

__int64 __fastcall ProcessConnectedUdpRedirect(
        KSPIN_LOCK **a1,
        __int16 a2,
        __int128 *a3,
        __int16 a4,
        __int64 a5,
        _DWORD *a6,
        __int64 *a7)
{
  KSPIN_LOCK *v7; // rcx
  __int64 result; // rax

  v7 = *a1;
  *a6 = 0;
  TlShimGetRedirectRecordForNonTCPEndpoint(v7, a2, a3, *(_DWORD *)(a5 + 8), a4, a7);
  result = *a7;
  if ( *a7 )
  {
    if ( *(_DWORD *)(result + 328) )
      *a6 = 1;
  }
  return result;
}
