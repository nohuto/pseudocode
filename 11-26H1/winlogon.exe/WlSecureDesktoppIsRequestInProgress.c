/*
 * XREFs of WlSecureDesktoppIsRequestInProgress
 * Callers:
 *     ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     WlSecureDesktopiCompletePromptingRequest
 *     WlSecureDesktopiCompleteRequest
 *     WlSecureDesktopiReferencePendingRequest
 *     WlSecureDesktoppTimeoutTimerCallback
 * Callees:
 *     <none>
 */

bool __fastcall WlSecureDesktoppIsRequestInProgress(__int64 a1)
{
  return WaitForSingleObject(*(HANDLE *)(a1 + 272), 0) && WaitForSingleObject(*(HANDLE *)(a1 + 304), 0) != 0;
}
