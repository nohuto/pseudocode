/*
 * XREFs of AlepValidateConnectRedirectLayerData
 * Callers:
 *     AleInspectConnectRequest
 *     AleInspectConnectRequestComplete
 *     AlepFreeCloneConnectRedirectLayerData
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsMsgKM
 */

void __fastcall AlepValidateConnectRedirectLayerData(ULONG_PTR BugCheckParameter1)
{
  unsigned int v1; // edx
  unsigned int v3; // eax

  v1 = *(_DWORD *)(BugCheckParameter1 + 324);
  if ( v1 != 1819435841 )
  {
    MicrosoftTelemetryAssertTriggeredArgsMsgKM(
      "WFP",
      v1,
      0,
      (__int64)"AlepValidateConnectRedirectLayerData: the pool signature for the connect-redirect allocation was mismatched");
  }
  if ( gWfpVerifierEnabled )
  {
    v3 = *(_DWORD *)(BugCheckParameter1 + 324);
    if ( v3 != 1819435841 )
    {
      KeBugCheckEx(0xC4u, BugCheckParameter1, v3, 0LL, 0LL);
    }
  }
}
