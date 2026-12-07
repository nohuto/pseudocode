/*
 * XREFs of ProcessConnectedUdpRedirect
 * Callers:
 *     ProcessALEForTransportPacket
 * Callees:
 *     TlShimGetRedirectRecordForNonTCPEndpoint
 */

__int64 __fastcall ProcessConnectedUdpRedirect(
        KSPIN_LOCK **a1,
        ADDRESS_FAMILY a2,
        const void *a3,
        USHORT a4,
        SCOPE_ID *a5,
        _DWORD *a6,
        __int64 *a7)
{
  KSPIN_LOCK *v7; // rcx
  __int64 result; // rax

  v7 = *a1;
  *a6 = 0;
  TlShimGetRedirectRecordForNonTCPEndpoint(v7, a2, a3, a5[2], a4, a7);
  result = *a7;
  if ( *a7 )
  {
    if ( *(_DWORD *)(result + 328) )
    {
      *a6 = 1;
    }
  }
  return result;
}
