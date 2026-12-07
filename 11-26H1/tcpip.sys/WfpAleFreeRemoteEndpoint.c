/*
 * XREFs of WfpAleFreeRemoteEndpoint
 * Callers:
 *     <none>
 * Callees:
 *     AleAcquireEndpointLockEx
 *     AleEdgeIFsCleanup
 *     AleRedirectRecordDereference
 *     AleReleaseEndpointLock
 *     IpSecAleDestroyExtensibleContext
 *     PplFreeToLookasideList
 *     PplpLazyInitializeLookasideList
 *     TlShimPurgeAllLayerCache
 *     WfpAleDecrementWaitRef
 *     WfpAleDereferencePeerInformation
 *     WfpAleDereferenceSecureSocketPolicy
 *     WfpAleInsertPeerInformation
 *     WfpAlepFreePeerTokenInformation
 *     WfpAleReleasePeerInformation
 */

void __fastcall WfpAleFreeRemoteEndpoint(__int64 SpinLock)
{
  KSPIN_LOCK v1; // rdi
  __int64 v3; // rcx
  void *v4; // rcx
  void *v5; // rsi
  char *v6; // rbp
  void *v7; // rbp
  char *v8; // rsi
  KSPIN_LOCK v9; // rax
  char *v10; // rsi
  __int64 v11; // rax
  __int16 v12; // r9
  void *v13; // r8
  __int16 v14; // dx
  __int64 v15; // rcx
  _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-28h] BYREF
  __int64 v17; // [rsp+60h] [rbp+8h] BYREF

  v1 = *(_QWORD *)(SpinLock + 496);
  KfdAleNotifyFlowDeletion(SpinLock + 72);
  if ( (*(_DWORD *)(SpinLock + 200) & 4) != 0 )
  {
    _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
  }
  if ( *(_QWORD *)(SpinLock + 168) )
  {
    IpSecAleDestroyExtensibleContext((__int64 *)(SpinLock + 168));
  }
  v3 = *(_QWORD *)(SpinLock + 256);
  if ( v3 )
  {
    if ( *(_BYTE *)(v3 + 72) )
    {
      WfpAleReleasePeerInformation(v3);
    }
    else
    {
      WfpAleDereferencePeerInformation(v3);
    }
  }
  if ( *(_QWORD *)(SpinLock + 248) )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)SpinLock, &LockHandle, "WfpAleFreeRemoteEndpoint");
    WfpAlepFreePeerTokenInformation((void **)(SpinLock + 248));
    AleReleaseEndpointLock(SpinLock, &LockHandle);
  }
  v4 = *(void **)(SpinLock + 160);
  if ( v4 )
  {
    WfpAleDereferenceSecureSocketPolicy(v4);
  }
  if ( (*(_DWORD *)(SpinLock + 280) & 1) != 0 )
  {
    v12 = *(_WORD *)(SpinLock + 64);
    v13 = *(void **)(SpinLock + 32);
    v14 = *(_WORD *)(SpinLock + 60);
    v17 = 0LL;
    if ( WfpAleInsertPeerInformation((_LIST_ENTRY *)v1, v14, v13, v12, &v17) )
    {
      _InterlockedOr((volatile signed __int32 *)(v1 + 48), 0x40000000u);
    }
    else
    {
      *(_BYTE *)(v17 + 73) = 1;
    }
  }
  v5 = *(void **)(SpinLock + 480);
  if ( *(_WORD *)(SpinLock + 60) == 2 )
  {
    v6 = (char *)V4AddressLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v6[176] )
    {
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, (__int64)(v6 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v6 + 64), v5);
    v7 = *(void **)(SpinLock + 32);
    v8 = (char *)V4AddressLookasideList + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
    if ( !v8[176] )
    {
      PplpLazyInitializeLookasideList((__int64)V4AddressLookasideList, (__int64)(v8 + 64));
    }
    ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v8 + 64), v7);
  }
  else
  {
    PplFreeToLookasideList((__int64)V6AddressLookasideList, *(void **)(SpinLock + 480));
    PplFreeToLookasideList((__int64)V6AddressLookasideList, *(void **)(SpinLock + 32));
  }
  AleEdgeIFsCleanup(*(_QWORD **)(SpinLock + 312));
  TlShimPurgeAllLayerCache((PKSPIN_LOCK)SpinLock);
  v9 = *(_QWORD *)(SpinLock + 448);
  if ( v9 )
  {
    if ( *(_BYTE *)(v9 + 40) )
    {
      v15 = *(_QWORD *)(v9 + 48);
      if ( v15 )
      {
        AleRedirectRecordDereference(v15);
        *(_QWORD *)(*(_QWORD *)(SpinLock + 448) + 48LL) = 0LL;
        AleRedirectRecordDereference(*(_QWORD *)(SpinLock + 448));
      }
    }
  }
  v10 = (char *)RemoteEndpointLookasideList
      + 128 * (unsigned __int64)(unsigned int)(HIDWORD(KeGetPcr()[1].LockArray) + 1);
  if ( !v10[176] )
  {
    PplpLazyInitializeLookasideList((__int64)RemoteEndpointLookasideList, (__int64)(v10 + 64));
  }
  ExFreeToLookasideListEx((PLOOKASIDE_LIST_EX)(v10 + 64), (PVOID)SpinLock);
  if ( CurrentLifeTimeThresholdIndex > 0
    && (unsigned int)(*(_DWORD *)(pRemoteEndpointTable + 4) * *(_DWORD *)(pRemoteEndpointTable + 92)) < nFlows[CurrentLifeTimeThresholdIndex - 1] )
  {
    --CurrentLifeTimeThresholdIndex;
  }
  if ( gAleDebugEnabled )
  {
    v11 = *(_QWORD *)(v1 + 152);
    if ( v11 != 0xBADBADFABADBADFAuLL )
    {
      _InterlockedDecrement((volatile signed __int32 *)(v11 + 8));
    }
  }
  WfpAleDecrementWaitRef(v1 + 128);
}
