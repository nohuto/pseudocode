/*
 * XREFs of AlepValidateAcceptRedirectLayerData @ 0x1401754A4
 * Callers:
 *     AleInspectAcceptRequest @ 0x1400A2608 (AleInspectAcceptRequest.c)
 *     AlepFreeCloneAcceptRedirectLayerData @ 0x1401753B0 (AlepFreeCloneAcceptRedirectLayerData.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1401BC3E8 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 */

void __fastcall AlepValidateAcceptRedirectLayerData(ULONG_PTR BugCheckParameter1)
{
  __int64 v1; // rdx
  unsigned int v3; // eax

  v1 = *(unsigned int *)(BugCheckParameter1 + 136);
  if ( (_DWORD)v1 != 1819435329 )
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      "WFP",
      v1,
      0LL,
      "AlepValidateAcceptRedirectLayerData: the pool signature for the accept-redirect allocation was mismatched");
  if ( gWfpVerifierEnabled )
  {
    v3 = *(_DWORD *)(BugCheckParameter1 + 136);
    if ( v3 != 1819435329 )
      KeBugCheckEx(0xC4u, BugCheckParameter1, v3, 0LL, 0LL);
  }
}
