/*
 * XREFs of ?Uninitialize@DelayZonePalmRejection@@SAXXZ
 * Callers:
 *     ?UnInitialize@CTouchProcessor@@SAJXZ
 * Callees:
 *     ?ClearInputPanelRects@DelayZoneTelemetry@@QEAAXXZ
 *     ?FreeDelayZoneList@DelayZonePalmRejection@@AEAAXXZ
 *     ?UnlockTouchDeviceHandle@DelayZonePalmRejection@@AEAAXXZ
 *     GreDeleteFastMutex
 */

void __fastcall DelayZonePalmRejection::Uninitialize(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdx
  __int64 UserSessionState; // rbx
  __int64 v5; // r8
  DelayZonePalmRejection *v6; // rcx
  DelayZoneTelemetry *v7; // rcx

  UserSessionState = W32GetUserSessionState(a1, a2, a3);
  v6 = *(DelayZonePalmRejection **)(UserSessionState + 18400);
  if ( v6 )
  {
    DelayZonePalmRejection::UnlockTouchDeviceHandle(v6, v3, v5);
    v7 = *(DelayZoneTelemetry **)(*(_QWORD *)(UserSessionState + 18400) + 120LL);
    if ( v7 )
    {
      DelayZoneTelemetry::ClearInputPanelRects(v7);
      GreDeleteFastMutex(*(char **)(*(_QWORD *)(UserSessionState + 18400) + 120LL));
      *(_QWORD *)(*(_QWORD *)(UserSessionState + 18400) + 120LL) = 0LL;
    }
    DelayZonePalmRejection::FreeDelayZoneList(*(DelayZonePalmRejection **)(UserSessionState + 18400));
    GreDeleteFastMutex(*(char **)(UserSessionState + 18400));
    *(_QWORD *)(UserSessionState + 18400) = 0LL;
  }
}
