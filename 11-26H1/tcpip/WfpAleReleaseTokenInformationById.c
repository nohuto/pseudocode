/*
 * XREFs of WfpAleReleaseTokenInformationById @ 0x1400AF734
 * Callers:
 *     WfpAleDispatchIo @ 0x1400B0698 (WfpAleDispatchIo.c)
 *     IPsecDestroyFwdStateTokenInfo @ 0x14026F590 (IPsecDestroyFwdStateTokenInfo.c)
 *     IPsecOptionalDerefIPsecIdInternal @ 0x1402757D4 (IPsecOptionalDerefIPsecIdInternal.c)
 *     IPSecDoCommonPerPacketInitInboundProcessing @ 0x14027E450 (IPSecDoCommonPerPacketInitInboundProcessing.c)
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1400029A0 (WfpAleDecrementWaitRef.c)
 *     WfpAcquireFastWriteLock @ 0x1400ABCA0 (WfpAcquireFastWriteLock.c)
 *     WfpAlepLookupTokenInformationByUserTokenId @ 0x1400AEB54 (WfpAlepLookupTokenInformationByUserTokenId.c)
 */

void __fastcall WfpAleReleaseTokenInformationById(_DWORD *a1)
{
  __int64 v1; // rax
  _DWORD *v3; // rcx
  __int64 i; // rdx
  __int64 v5; // rcx
  struct _LOCK_STATE_EX LockState; // [rsp+30h] [rbp+8h] BYREF
  __int64 v7; // [rsp+38h] [rbp+10h] BYREF
  __int64 v8; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0LL;
  *(_WORD *)&LockState.OldIrql = 0;
  LockState.Flags = 0;
  v7 = 0LL;
  if ( a1 )
  {
    for ( i = 0LL; i != 8; ++i )
    {
      v5 = *((unsigned __int8 *)a1 + i);
      v1 = v5 + 37 * v1;
    }
  }
  v8 = (v1 << gAleNumHashEntryBits) | 7;
  WfpAcquireFastWriteLock(&gAleHashtableLock, &LockState);
  WfpAlepLookupTokenInformationByUserTokenId(a1, (ULONG_PTR *)&v8, &v7);
  if ( gWfpPerProContext )
  {
    v3 = *(_DWORD **)(72 * KeGetCurrentProcessorNumberEx(0LL) + gWfpPerProContext);
    if ( *v3 == 4 )
      *v3 = 0;
  }
  NdisReleaseRWLock(gAleHashtableLock, &LockState);
  if ( v7 )
    WfpAleDecrementWaitRef(v7 + 32);
}
