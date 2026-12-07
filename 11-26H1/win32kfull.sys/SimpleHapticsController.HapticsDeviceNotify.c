/*
 * XREFs of ?HapticsDeviceNotify@SimpleHapticsController@@KAJPEAU_PLUGPLAY_NOTIFY_HDR@@PEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     W32AttachToSessionAndExecute__lambda_65ee24ea5d3e0064f8b894a08a68a71f___
 */

__int64 __fastcall SimpleHapticsController::HapticsDeviceNotify(
        struct _PLUGPLAY_NOTIFY_HDR *NotificationStructure,
        PVOID Context)
{
  struct _PLUGPLAY_NOTIFY_HDR *v3[3]; // [rsp+20h] [rbp-18h] BYREF

  v3[0] = NotificationStructure;
  v3[1] = (struct _PLUGPLAY_NOTIFY_HDR *)Context;
  return W32AttachToSessionAndExecute__lambda_65ee24ea5d3e0064f8b894a08a68a71f_(*((_DWORD *)Context + 24), v3);
}
