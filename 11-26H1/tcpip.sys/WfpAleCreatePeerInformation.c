/*
 * XREFs of WfpAleCreatePeerInformation
 * Callers:
 *     WfpAleCopyPeerTargetNameToEndpoint
 *     WfpAleFindPeerInformationForPeerName
 * Callees:
 *     memset
 *     WfpAllocateFromPerProcessorLookasideList
 *     WfpReportError
 */

__int64 __fastcall WfpAleCreatePeerInformation(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rax
  __int64 v5; // rbx

  *a2 = 0LL;
  v4 = WfpAllocateFromPerProcessorLookasideList((__int64)peerInfoPPLookasideListNoQuota, a2);
  v5 = v4;
  if ( v4 )
  {
    WfpReportError(v4, "WfpAleCreatePeerInformation");
  }
  else
  {
    memset((void *)*a2, 0, 0x70uLL);
    *(_QWORD *)(*a2 + 64LL) = a1;
    *(_BYTE *)(*a2 + 74LL) = 1;
    _InterlockedIncrement((volatile signed __int32 *)(*a2 + 24LL));
  }
  return v5;
}
