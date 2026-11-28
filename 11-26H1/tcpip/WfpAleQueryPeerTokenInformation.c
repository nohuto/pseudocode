/*
 * XREFs of WfpAleQueryPeerTokenInformation @ 0x140152F24
 * Callers:
 *     WfpAleAuthorizeConnect @ 0x14003F700 (WfpAleAuthorizeConnect.c)
 *     WfpAlepAuthorizeConnect @ 0x14003FFA0 (WfpAlepAuthorizeConnect.c)
 *     WfpAleReauthorizeInboundConnection @ 0x14007F000 (WfpAleReauthorizeInboundConnection.c)
 *     WfpAleReauthorizeOutboundConnection @ 0x140080020 (WfpAleReauthorizeOutboundConnection.c)
 *     WfpAlepReauthorizeOutboundConnection @ 0x140080620 (WfpAlepReauthorizeOutboundConnection.c)
 *     WfpAlepReauthorizeInboundConnection @ 0x1400A9830 (WfpAlepReauthorizeInboundConnection.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1400E9720 (WfpAlepFlowEstablishedNotification.c)
 *     WfpAlepAuthorizeReceive @ 0x1400EA910 (WfpAlepAuthorizeReceive.c)
 *     WfpAlepAuthorizeAccept @ 0x1400FB2C0 (WfpAlepAuthorizeAccept.c)
 *     WfpAleGetPrimarySidsFromPeerTokens @ 0x14011A2F4 (WfpAleGetPrimarySidsFromPeerTokens.c)
 *     WfpAlepQuerySecurity @ 0x14012F894 (WfpAlepQuerySecurity.c)
 * Callees:
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 */

void __fastcall WfpAleQueryPeerTokenInformation(KSPIN_LOCK *a1, _QWORD *a2, _QWORD *a3)
{
  KSPIN_LOCK v6; // rdx
  unsigned int v7; // r9d
  __int64 v8; // rdx
  unsigned int v9; // ecx
  __int64 v10; // rax
  int v11; // r8d
  struct _KLOCK_QUEUE_HANDLE v12; // [rsp+20h] [rbp-28h] BYREF

  *a2 = 0LL;
  *a3 = 0LL;
  memset(&v12, 0, sizeof(v12));
  AleAcquireEndpointLockEx(a1, &v12, (__int64)"WfpAleQueryPeerTokenInformation");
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
          *a3 = *(_QWORD *)(v8 + v10 + 24);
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
