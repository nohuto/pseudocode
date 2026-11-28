/*
 * XREFs of WfpAlepEndpointCleanup @ 0x140130D30
 * Callers:
 *     WfpAleEndpointCreationHandler @ 0x1400A3880 (WfpAleEndpointCreationHandler.c)
 * Callees:
 *     WfpAleDereferenceEndpoint @ 0x140002960 (WfpAleDereferenceEndpoint.c)
 *     PplFreeToLookasideList @ 0x140013AA0 (PplFreeToLookasideList.c)
 *     IppDereferenceLocalAddress @ 0x140059DC0 (IppDereferenceLocalAddress.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     AleEdgeIFsCleanup @ 0x1400A8350 (AleEdgeIFsCleanup.c)
 *     TlShimPurgeAllLayerCache @ 0x1400A8CD0 (TlShimPurgeAllLayerCache.c)
 *     WfpPoolFree @ 0x1400A97F0 (WfpPoolFree.c)
 *     AleRedirectRecordDereference @ 0x1400AE770 (AleRedirectRecordDereference.c)
 *     WfpAlepFreePeerTokenInformation @ 0x1400C9494 (WfpAlepFreePeerTokenInformation.c)
 *     WfpAleDereferencePeerInformation @ 0x1400ED75C (WfpAleDereferencePeerInformation.c)
 *     WfpAleFreeSecurityInformation @ 0x1400EDB50 (WfpAleFreeSecurityInformation.c)
 *     WfpAlepNotifyEndpointDeletion @ 0x140120BF0 (WfpAlepNotifyEndpointDeletion.c)
 *     WfpHashtableDestroy @ 0x14012CDF8 (WfpHashtableDestroy.c)
 *     WfpAleDereferenceSecureSocketPolicy @ 0x1401316E0 (WfpAleDereferenceSecureSocketPolicy.c)
 *     WfpAleRemoveEndpoint @ 0x1401533BC (WfpAleRemoveEndpoint.c)
 *     AleAcceptRedirectRecordDereference @ 0x140156AD4 (AleAcceptRedirectRecordDereference.c)
 *     IpSecAleDestroyExtensibleContext @ 0x14019D0C0 (IpSecAleDestroyExtensibleContext.c)
 */

void __fastcall WfpAlepEndpointCleanup(PKSPIN_LOCK SpinLock, __int64 a2, __int64 a3)
{
  KSPIN_LOCK v4; // rcx
  __int64 v5; // rcx
  volatile signed __int32 *v6; // rax
  __int64 v7; // rcx
  KSPIN_LOCK v8; // rcx
  void *v9; // rcx
  __int64 v10; // rcx
  KSPIN_LOCK v11; // rcx
  __int64 v12; // rcx
  struct _KLOCK_QUEUE_HANDLE v13; // [rsp+20h] [rbp-30h] BYREF
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+38h] [rbp-18h] BYREF

  v4 = SpinLock[91];
  memset(&v13, 0, sizeof(v13));
  if ( v4 )
    NetioNrtDereferenceRecord(v4, a2, a3);
  if ( SpinLock[78] )
    WfpAlepNotifyEndpointDeletion((__int64)SpinLock);
  if ( SpinLock[67] )
    WfpAleRemoveEndpoint(SpinLock);
  if ( SpinLock[61] )
    WfpAleFreeSecurityInformation(SpinLock);
  v5 = SpinLock[68];
  if ( v5 )
    WfpAleDereferenceEndpoint(v5, 2);
  if ( *((_DWORD *)SpinLock + 10) == 6 && (SpinLock[6] & 0x10) == 0 )
  {
    if ( (SpinLock[25] & 4) != 0 )
      _InterlockedDecrement(&gIPSecRequireSecurityConnectionCount);
    if ( SpinLock[21] )
      IpSecAleDestroyExtensibleContext(SpinLock + 21);
    v6 = (volatile signed __int32 *)SpinLock[36];
    if ( v6 )
      _InterlockedDecrement(v6);
    if ( SpinLock[31] )
    {
      memset(&LockHandle, 0, sizeof(LockHandle));
      AleAcquireEndpointLockEx(SpinLock, &LockHandle, (__int64)"WfpAlepEndpointCleanup");
      WfpAlepFreePeerTokenInformation((void **)SpinLock + 31);
      AleReleaseEndpointLock((__int64)SpinLock, &LockHandle);
    }
    v7 = SpinLock[32];
    if ( v7 )
      WfpAleDereferencePeerInformation(v7);
    if ( !SpinLock[44] && (SpinLock[6] & 0x100000) == 0 && (SpinLock[41] & 1) != 0 )
    {
      IppDereferenceLocalAddress(SpinLock[59]);
      SpinLock[59] = 0LL;
    }
  }
  v8 = SpinLock[20];
  if ( v8 )
    WfpAleDereferenceSecureSocketPolicy(v8);
  v9 = (void *)SpinLock[89];
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
    SpinLock[89] = 0LL;
  }
  AleEdgeIFsCleanup((_QWORD *)SpinLock[39]);
  if ( (*((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0) && SpinLock[86] )
  {
    AleAcquireEndpointLockEx(SpinLock, &v13, (__int64)"WfpAlepEndpointCleanup");
    WfpHashtableDestroy(
      (PRTL_DYNAMIC_HASH_TABLE)SpinLock[86],
      (void (__fastcall *)(_RTL_DYNAMIC_HASH_TABLE_ENTRY **))AleRedirectRecordFreeHashtableDestroyCallback);
    WfpPoolFree((void **)SpinLock + 86);
    AleReleaseEndpointLock((__int64)SpinLock, &v13);
  }
  if ( SpinLock[87] )
  {
    AleAcquireEndpointLockEx(SpinLock, &v13, (__int64)"WfpAlepEndpointCleanup");
    WfpHashtableDestroy(
      (PRTL_DYNAMIC_HASH_TABLE)SpinLock[87],
      (void (__fastcall *)(_RTL_DYNAMIC_HASH_TABLE_ENTRY **))AleConnectionPolicyRecordFreeCallback);
    WfpPoolFree((void **)SpinLock + 87);
    AleReleaseEndpointLock((__int64)SpinLock, &v13);
  }
  if ( *((_DWORD *)SpinLock + 10) == 6 && (SpinLock[6] & 0x10) == 0 )
  {
    v10 = SpinLock[56];
    if ( v10 )
      AleRedirectRecordDereference(v10);
  }
  v11 = SpinLock[57];
  if ( v11 )
    AleAcceptRedirectRecordDereference(v11);
  v12 = SpinLock[59];
  if ( v12 && (*((_DWORD *)SpinLock + 13) & 0x10) != 0 )
    IppDereferenceLocalAddress(v12);
  TlShimPurgeAllLayerCache(SpinLock);
  if ( *((_DWORD *)SpinLock + 10) != 6 || (SpinLock[6] & 0x10) != 0 )
  {
    AleAcquireEndpointLockEx(SpinLock, &v13, (__int64)"WfpAlepEndpointCleanup");
    if ( SpinLock[69] )
      WfpPoolFree((void **)SpinLock + 69);
    AleReleaseEndpointLock((__int64)SpinLock, &v13);
  }
  PplFreeToLookasideList((__int64)endpointPPLookasideList, SpinLock);
}
