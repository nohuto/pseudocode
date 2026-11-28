/*
 * XREFs of AleGetOriginalAppId @ 0x1C0141AA8
 * Callers:
 *     WfpAlepAuthorizeSend @ 0x1C002AF7C (WfpAlepAuthorizeSend.c)
 *     WfpAlepAuthorizeConnect @ 0x1C002DB50 (WfpAlepAuthorizeConnect.c)
 *     WfpAlepFlowEstablishedNotification @ 0x1C004861C (WfpAlepFlowEstablishedNotification.c)
 *     AleInspectConnectRequest @ 0x1C006ECB0 (AleInspectConnectRequest.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall AleGetOriginalAppId(__int64 a1)
{
  while ( *(_QWORD *)(a1 + 32) )
    a1 = *(_QWORD *)(a1 + 32);
  return *(_QWORD *)(a1 + 40);
}
