/*
 * XREFs of UdpUninitTimestampQueue @ 0x14012BEC8
 * Callers:
 *     UdpSetSockOptEndpoint @ 0x14009E800 (UdpSetSockOptEndpoint.c)
 *     UdpCleanupEndpointWorkQueueRoutine @ 0x14016C2F0 (UdpCleanupEndpointWorkQueueRoutine.c)
 * Callees:
 *     <none>
 */

void __fastcall UdpUninitTimestampQueue(_QWORD ***a1)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rax
  __int64 v4; // rdx

  while ( 1 )
  {
    v2 = *a1;
    v3 = **a1;
    if ( v3 == *a1 )
      break;
    if ( (_QWORD *)v3[1] != v2 || (v4 = *v3, *(_QWORD **)(*v3 + 8LL) != v3) )
      __fastfail(3u);
    *v2 = v4;
    *(_QWORD *)(v4 + 8) = v2;
    ExFreePoolWithTag(v3, 0);
  }
  ExFreePoolWithTag(v2, 0);
  *a1 = 0LL;
}
