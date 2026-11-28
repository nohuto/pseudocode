/*
 * XREFs of WfpAleFreeMarshaledFqbnValue @ 0x1C00A6458
 * Callers:
 *     AleNotifyEndpointDeactivate @ 0x1C0040F10 (AleNotifyEndpointDeactivate.c)
 *     AleNotifyEndpointTeardown @ 0x1C005A1E8 (AleNotifyEndpointTeardown.c)
 *     AleInspectBindRequest @ 0x1C006EC00 (AleInspectBindRequest.c)
 *     AleInspectConnectRequest @ 0x1C006ECB0 (AleInspectConnectRequest.c)
 *     WfpAlepAuthorizeOrClassifyRaw @ 0x1C0079198 (WfpAlepAuthorizeOrClassifyRaw.c)
 *     IsLayerBypassAllowed @ 0x1C00B0C60 (IsLayerBypassAllowed.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall WfpAleFreeMarshaledFqbnValue(__int64 a1)
{
  void **v1; // rcx
  unsigned __int64 result; // rax

  v1 = (void **)(a1 + 8);
  if ( *v1 )
    return WfpPoolFree(v1);
  return result;
}
