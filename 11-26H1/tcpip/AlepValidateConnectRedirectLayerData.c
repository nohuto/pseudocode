/*
 * XREFs of AlepValidateConnectRedirectLayerData @ 0x1400B048C
 * Callers:
 *     AleInspectConnectRequest @ 0x1400A5EC0 (AleInspectConnectRequest.c)
 *     AleInspectConnectRequestComplete @ 0x1400AFA60 (AleInspectConnectRequestComplete.c)
 *     AlepFreeCloneConnectRedirectLayerData @ 0x1400B0430 (AlepFreeCloneConnectRedirectLayerData.c)
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM @ 0x1401BC3E8 (MicrosoftTelemetryAssertTriggeredArgsMsgKM.c)
 */

void __fastcall AlepValidateConnectRedirectLayerData(ULONG_PTR BugCheckParameter1)
{
  __int64 v1; // rdx
  unsigned int v3; // eax

  v1 = *(unsigned int *)(BugCheckParameter1 + 324);
  if ( (_DWORD)v1 != 1819435841 )
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      "WFP",
      v1,
      0LL,
      "AlepValidateConnectRedirectLayerData: the pool signature for the connect-redirect allocation was mismatched");
  if ( gWfpVerifierEnabled )
  {
    v3 = *(_DWORD *)(BugCheckParameter1 + 324);
    if ( v3 != 1819435841 )
      KeBugCheckEx(0xC4u, BugCheckParameter1, v3, 0LL, 0LL);
  }
}
