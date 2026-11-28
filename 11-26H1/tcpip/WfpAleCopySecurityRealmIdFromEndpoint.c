/*
 * XREFs of WfpAleCopySecurityRealmIdFromEndpoint @ 0x14007AD70
 * Callers:
 *     ProcessOutboundTransportLayerClassify @ 0x14007C100 (ProcessOutboundTransportLayerClassify.c)
 *     WfpIsLayerOffloadPossible @ 0x1400911D0 (WfpIsLayerOffloadPossible.c)
 *     IPSecDetermineSaMatchOutbound @ 0x1400E0BC0 (IPSecDetermineSaMatchOutbound.c)
 *     TlShimDirectClassify @ 0x1400FD570 (TlShimDirectClassify.c)
 *     IPSecInitiateTransportKeying @ 0x14012BF30 (IPSecInitiateTransportKeying.c)
 *     IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId @ 0x14019C864 (IPsecInboundAcceptAuthorizeCalloutProcessSecurityRealmId.c)
 *     IPSecValidateNLInfoOnInboundTransportModePacket @ 0x14027CEB4 (IPSecValidateNLInfoOnInboundTransportModePacket.c)
 * Callees:
 *     WPP_SF_sd @ 0x140079E10 (WPP_SF_sd.c)
 *     AleAcquireEndpointLockEx @ 0x14007AE90 (AleAcquireEndpointLockEx.c)
 *     AleReleaseEndpointLock @ 0x14007B000 (AleReleaseEndpointLock.c)
 *     WfpBufferCopy @ 0x14007B05C (WfpBufferCopy.c)
 */

__int64 __fastcall WfpAleCopySecurityRealmIdFromEndpoint(__int64 a1, __int64 a2)
{
  __int64 result; // rax
  __int64 v5; // rbp
  void *v6; // rcx
  struct _KLOCK_QUEUE_HANDLE LockHandle; // [rsp+30h] [rbp-48h] BYREF

  *(_QWORD *)(a2 + 8) = 0LL;
  *(_DWORD *)a2 = 0;
  result = 0LL;
  if ( a1 && (*(_DWORD *)(a1 + 200) & 0x4000) != 0 )
  {
    memset(&LockHandle, 0, sizeof(LockHandle));
    AleAcquireEndpointLockEx((PKSPIN_LOCK)a1, &LockHandle);
    v5 = WfpBufferCopy(*(void **)(a1 + 272), *(unsigned int *)(a1 + 264));
    *(_DWORD *)a2 = *(_DWORD *)(a1 + 264);
    AleReleaseEndpointLock(a1, &LockHandle);
    if ( v5 )
    {
      v6 = *(void **)(a2 + 8);
      if ( v6 )
        ExFreePoolWithTag(v6, 0x52537049u);
      *(_QWORD *)(a2 + 8) = 0LL;
      *(_DWORD *)a2 = 0;
      if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
        && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
        && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x1000) != 0 )
      {
        WPP_SF_sd(
          *((_QWORD *)WPP_GLOBAL_Control + 3),
          0xFu,
          (__int64)&WPP_dc97c17fd6903ad537f842808d057dba_Traceguids,
          "WfpAleCopySecurityRealmIdFromEndpoint",
          v5);
      }
    }
    return v5;
  }
  return result;
}
