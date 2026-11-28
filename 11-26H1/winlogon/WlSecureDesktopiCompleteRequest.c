/*
 * XREFs of WlSecureDesktopiCompleteRequest @ 0x14009FF10
 * Callers:
 *     ?WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140084EC0 (-WLGeneric_SecureCredUI_Operation_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     WlSecureDesktoppAbortAndFreeRequest @ 0x1400A01C0 (WlSecureDesktoppAbortAndFreeRequest.c)
 *     WlSecureDesktoppCompleteConfirmationRequest @ 0x1400A021C (WlSecureDesktoppCompleteConfirmationRequest.c)
 *     WlSecureDesktoppCompleteGenericRequest @ 0x1400A0394 (WlSecureDesktoppCompleteGenericRequest.c)
 *     WlSecureDesktoppFreeRequest @ 0x1400A03E0 (WlSecureDesktoppFreeRequest.c)
 *     WlSecureDesktoppIsRequestInProgress @ 0x1400A0448 (WlSecureDesktoppIsRequestInProgress.c)
 */

__int64 __fastcall WlSecureDesktopiCompleteRequest(__int64 a1, unsigned int a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax

  RtlEnterCriticalSection(&SecureDesktopRequestLock);
  if ( SecureDesktopServerIsStarted )
  {
    if ( !a1 || a1 != SecureDesktopPendingRequest )
    {
      v4 = -1073741811;
      if ( !a1 )
        goto LABEL_19;
      goto LABEL_17;
    }
    if ( !(unsigned __int8)WlSecureDesktoppIsRequestInProgress(a1) )
    {
      WlSecureDesktoppAbortAndFreeRequest(v5, 1818LL);
      v4 = -1073741536;
LABEL_18:
      SecureDesktopPendingRequest = 0LL;
      goto LABEL_19;
    }
    if ( *(_DWORD *)(a1 + 256) == 1 )
    {
      v4 = WlSecureDesktoppCompleteConfirmationRequest(a1, a2);
      if ( v4 < 0 )
        goto LABEL_17;
    }
    else
    {
      if ( (unsigned int)(*(_DWORD *)(a1 + 256) - 3) >= 2 )
      {
        v4 = -1073741811;
LABEL_17:
        WlSecureDesktoppFreeRequest(SecureDesktopPendingRequest);
        goto LABEL_18;
      }
      v6 = WlSecureDesktoppCompleteGenericRequest(a1, a2);
      v4 = 0;
      if ( v6 < 0 )
        v4 = v6;
      if ( v4 < 0 )
        goto LABEL_17;
    }
    v4 = 0;
    goto LABEL_17;
  }
  v4 = -1073741057;
LABEL_19:
  RtlLeaveCriticalSection(&SecureDesktopRequestLock);
  return (unsigned int)v4;
}
