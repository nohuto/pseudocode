/*
 * XREFs of WfpAleFreeRemoteEndpoint @ 0x1400A8020
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     PplpLazyInitializeLookasideList @ 0x140014D28 (PplpLazyInitializeLookasideList.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     AleEdgeIFsCleanup @ 0x1400A8350 (AleEdgeIFsCleanup.c)
 *     TlShimPurgeAllLayerCache @ 0x1400A8CD0 (TlShimPurgeAllLayerCache.c)
 *     AleRedirectRecordDereference @ 0x1400AE770 (AleRedirectRecordDereference.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1400C9494 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1400ED75C (WfpAleDereferencePeerInformation.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1401316E0 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleReleasePeerInformation @ 0x140151C90 (WfpAleReleasePeerInformation.c)
 *     WfpAleInsertPeerInformation @ 0x14017CC80 (WfpAleInsertPeerInformation.c)
 *     IpSecAleDestroyExtensibleContext @ 0x14019D0C0 (IpSecAleDestroyExtensibleContext.c)
 */

void __fastcall WfpAleFreeRemoteEndpoint(PKSPIN_LOCK SpinLock)
{
  KSPIN_LOCK v1; // rdi
  KSPIN_LOCK v3; // rcx
  KSPIN_LOCK v4; // rcx
  void *v5; // rsi
  char *v6; // rbp
  void *v7; // rbp
  char *v8; // rsi
  KSPIN_LOCK v9; // rax
  char *v10; // rsi
  __int64 v11; // rax
  int v12; // r9d
  KSPIN_LOCK v13; // r8
  int v14; // edx
  __int64 v15; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v1 = SpinLock[62];
  KfdAleNotifyFlowDeletion(SpinLock + 9);
  if ( (SpinLock[25] & 4) != 0 )
    _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
  if ( SpinLock[21] )
    IpSecAleDestroyExtensibleContext();
  v3 = SpinLock[32];
  if ( v3 )
  {
    if ( *(_BYTE *)(v3 + 72) )
      WfpAleReleasePeerInformation();
    else
      WfpAleDereferencePeerInformation();
  }
  if ( SpinLock[31] )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAleFreeRemoteEndpoint");
    WfpAlepFreePeerTokenInformation(SpinLock + 31);
    AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
  }
  v4 = SpinLock[20];
  if ( v4 )
    WfpAleDereferenceSecureSocketPolicy(v4);
  if ( (SpinLock[35] & 1) != 0 )
  {
    v12 = *((unsigned __int16 *)SpinLock + 32);
    v13 = SpinLock[4];
    v14 = *((unsigned __int16 *)SpinLock + 30);
    v17 = 0LL;
    if ( WfpAleInsertPeerInformation(v1, v14, v13, v12, (__int64)&v17) )
      _InterlockedOr((volatile signed __int32 *)(v1 + 48), 0x40000000u);
    else
      *(_BYTE *)(v17 + 73) = 1;
  }
  v5 = (void *)SpinLock[60];
  if ( *((_WORD *)SpinLock + 30) == 2 )
  {
    v6 = (char *)V4AddressLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v6[176] )
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, (__int64)(v6 + 64));
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v6 + 64), v5);
    v7 = (void *)SpinLock[4];
    v8 = (char *)V4AddressLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v8[176] )
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, (__int64)(v8 + 64));
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v8 + 64), v7);
  }
  else
  {
    PplFreeToLookasideList((__int64)V6AddressLookasideList, (void *)SpinLock[60]);
    PplFreeToLookasideList((__int64)V6AddressLookasideList, (void *)SpinLock[4]);
  }
  AleEdgeIFsCleanup(SpinLock[39]);
  TlShimPurgeAllLayerCache(SpinLock);
  v9 = SpinLock[56];
  if ( v9 )
  {
    if ( *(_BYTE *)(v9 + 40) )
    {
      v15 = *(_QWORD *)(v9 + 48);
      if ( v15 )
      {
        AleRedirectRecordDereference(v15);
        *(_QWORD *)(SpinLock[56] + 48) = 0LL;
        AleRedirectRecordDereference(SpinLock[56]);
      }
    }
  }
  v10 = (char *)RemoteEndpointLookasideList
      + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v10[176] )
    PplpLazyInitializeLookasideList((__int64)RemoteEndpointLookasideList, (__int64)(v10 + 64));
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v10 + 64), SpinLock);
  if ( CurrentLifeTimeThresholdIndex > 0
    && (unsigned int)(*(_DWORD *)(pRemoteEndpointTable + 4) * *(_DWORD *)(pRemoteEndpointTable + 92)) < nFlows[CurrentLifeTimeThresholdIndex - 1] )
  {
    --CurrentLifeTimeThresholdIndex;
  }
  if ( gAleDebugEnabled )
  {
    v11 = *(_QWORD *)(v1 + 152);
    if ( v11 != 0xBADBADFABADBADFAuLL )
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 8));
  }
  WfpAleDecrementWaitRef(v1 + 128);
}
