/*
 * XREFs of WfpAleQueryPeerTokenInformation
 * Callers:
 *     WfpAleAuthorizeConnect
 *     WfpAleGetPrimarySidsFromPeerTokens
 *     WfpAlepAuthorizeAccept
 *     WfpAlepAuthorizeConnect
 *     WfpAlepAuthorizeReceive
 *     WfpAlepFlowEstablishedNotification
 *     WfpAlepQuerySecurity
 *     WfpAlepReauthorizeInboundConnection
 *     WfpAlepReauthorizeOutboundConnection
 *     WfpAleReauthorizeInboundConnection
 *     WfpAleReauthorizeOutboundConnection
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleReleaseEndpointLock
 */

void __fastcall WfpAleQueryPeerTokenInformation(KSPIN_LOCK *a1, _QWORD *a2, _QWORD *a3)
{
  KSPIN_LOCK v6; // rdx
  unsigned int v7; // r9d
  __int64 v8; // rdx
  unsigned int v9; // ecx
  __int64 v10; // rax
  int v11; // r8d
  _KLOCK_QUEUE_HANDLE v12; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  memset(&v12, 0, sizeof(v12));
  AleAcquireEndpointLockEx(a1, &v12, "WfpAleQueryPeerTokenInformation");
  v6 = a1[31];
  v7 = *(_DWORD *)v6;
  if ( *(_DWORD *)v6 )
  {
    v8 = *(_QWORD *)(v6 + 8);
    v9 = 0;
    do
    {
      v10 = 32LL * v9;
      v11 = *(_DWORD *)(v8 + v10 + 8);
      if ( v11 )
      {
        if ( v11 == 1 )
        {
          *a3 = *(_QWORD *)(v8 + v10 + 24);
        }
      }
      else
      {
        *a2 = *(_QWORD *)(v8 + v10 + 24);
      }
      ++v9;
    }
    while ( v9 < v7 );
  }
  AleReleaseEndpointLock((__int64)a1, &v12);
}
