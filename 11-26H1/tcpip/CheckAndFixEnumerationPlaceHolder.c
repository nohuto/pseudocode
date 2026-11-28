/*
 * XREFs of CheckAndFixEnumerationPlaceHolder @ 0x140024D90
 * Callers:
 *     InetReplacePortEndpoint @ 0x140024C8C (InetReplacePortEndpoint.c)
 *     TcpEnumerateBoundEndpoints @ 0x14013AE08 (TcpEnumerateBoundEndpoints.c)
 *     TcpEnumerateBoundEndpoints_scrap @ 0x14015F01C (TcpEnumerateBoundEndpoints_scrap.c)
 *     TcpEnumerateListeners_scrap @ 0x14015FBD4 (TcpEnumerateListeners_scrap.c)
 *     UdpEnumerateEndpoints_scrap @ 0x14016AEA8 (UdpEnumerateEndpoints_scrap.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CheckAndFixEnumerationPlaceHolder(__int64 *a1)
{
  __int64 result; // rax

  result = *a1;
  if ( *a1 )
  {
    if ( (result & 3) == 0 )
    {
      result &= 0xFFFFFFFFFFFFFFFCuLL;
      *(_QWORD *)(result + 24) = a1;
    }
  }
  return result;
}
