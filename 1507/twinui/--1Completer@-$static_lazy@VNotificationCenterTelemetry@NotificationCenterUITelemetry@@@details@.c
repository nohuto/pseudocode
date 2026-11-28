/*
 * XREFs of ??1Completer@?$static_lazy@VNotificationCenterTelemetry@NotificationCenterUITelemetry@@@details@wil@@QEAA@XZ @ 0x1800F1848
 * Callers:
 *     ??$?0AEAPEBGAEA_N@EM_RaiseApplicationEventActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEBGAEA_N@Z @ 0x18000E3EC (--$-0AEAPEBGAEA_N@EM_RaiseApplicationEventActivity@NotificationCenterTelemetry@NotificationCente.c)
 *     ??$?0I@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAI@Z @ 0x180064E50 (--$-0I@EM_NewNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@AEA.c)
 *     ??$?0II@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAI1@Z @ 0x180065584 (--$-0II@EM_TransitionToStateActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@.c)
 *     ??$?0$$$V@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1802577E8 (--$-0$$$V@EM_CriticalNotificationActivity@NotificationCenterTelemetry@NotificationCenterUITeleme.c)
 *     ??$?0AEAPEBG@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@AEAPEBG@Z @ 0x1802578A8 (--$-0AEAPEBG@EM_EventQueuedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@A.c)
 *     ??$?0I@EM_ViewDestroyedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@AEAA@U?$integral_constant@D$0A@@wistd@@$$QEAI@Z @ 0x180257978 (--$-0I@EM_ViewDestroyedActivity@NotificationCenterTelemetry@NotificationCenterUITelemetry@@AEAA@.c)
 * Callees:
 *     ?Instance@NotificationCenterLogging@@KAPEAV1@XZ @ 0x1800F18B8 (-Instance@NotificationCenterLogging@@KAPEAV1@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

BOOL __fastcall wil::details::static_lazy<NotificationCenterUITelemetry::NotificationCenterTelemetry>::Completer::~Completer(
        __int64 a1)
{
  LPINIT_ONCE v2; // rdi
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)((char *)NotificationCenterLogging::Instance() + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
