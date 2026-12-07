/*
 * XREFs of RIMRegisterForDeviceChangeNotifications
 * Callers:
 *     rimOnPnpArrived
 * Callees:
 *     RimDeviceTypeToRimInputType
 *     WPP_RECORDER_AND_TRACE_SF_DSd
 */

__int64 __fastcall RIMRegisterForDeviceChangeNotifications(
        __int64 a1,
        _DRIVER_OBJECT *a2,
        __int64 a3,
        void *a4,
        PVOID *a5)
{
  void *v5; // r8
  NTSTATUS v7; // ebp
  char v9; // si
  char v10; // r14
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 UserSessionState; // rax
  PDRIVER_NOTIFICATION_CALLBACK_ROUTINE CallbackRoutine; // [rsp+20h] [rbp-48h]
  PVOID Context; // [rsp+28h] [rbp-40h]
  PVOID *NotificationEntry; // [rsp+30h] [rbp-38h]
  __int64 v18; // [rsp+38h] [rbp-30h]

  v5 = *(void **)(a1 + 216);
  v7 = STATUS_UNSUCCESSFUL;
  if ( v5 )
  {
    v7 = IoRegisterPlugPlayNotification(EventCategoryTargetDeviceChange, 0, v5, a2, RIMDeviceNotify, a4, a5);
    if ( v7 < 0 )
    {
      if ( WPP_GLOBAL_Control == (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
        || (v9 = 1, (WPP_GLOBAL_Control->Flags[0] & 1) == 0)
        || WPP_GLOBAL_Control->Level < 4u )
      {
        v9 = 0;
      }
      v10 = WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED;
      if ( v9 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      {
        RimDeviceTypeToRimInputType(a1, *(_DWORD *)(a1 + 48));
        UserSessionState = W32GetUserSessionState(v12, v11, v13);
        WPP_RECORDER_AND_TRACE_SF_DSd(
          WPP_GLOBAL_Control->Logger,
          v9,
          v10,
          *(void **)(UserSessionState + 20504),
          (__int64)CallbackRoutine,
          (__int64)Context,
          (__int64)NotificationEntry,
          v18);
      }
    }
  }
  return (unsigned int)v7;
}
