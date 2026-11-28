/*
 * XREFs of ?InvokeSwitchItem@CGridTelemetryController@@UEAAXPEAUISwitchItem@@@Z @ 0x1803A2CE0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SwitchItemInvoked_@MultitaskingViewTelemetry@@QEBAX_KI@Z @ 0x1803A2E0C (-SwitchItemInvoked_@MultitaskingViewTelemetry@@QEBAX_KI@Z.c)
 *     ?_GetIndexOfItem@CGridTelemetryController@@AEAAJPEAUISwitchItem@@PEA_K@Z @ 0x1803A2EC0 (-_GetIndexOfItem@CGridTelemetryController@@AEAAJPEAUISwitchItem@@PEA_K@Z.c)
 */

void __fastcall CGridTelemetryController::InvokeSwitchItem(CGridTelemetryController *this, struct ISwitchItem *a2)
{
  wil::TraceLoggingProvider *v4; // rax
  MultitaskingViewTelemetry *v5; // rcx
  __int64 v6; // rdi
  unsigned __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( CGridTelemetryController::_GetIndexOfItem(this, a2, &v7) >= 0 )
  {
    v4 = MultitaskingViewTelemetry::Instance();
    if ( wil::TraceLoggingProvider::IsEnabled_(v4) )
    {
      MultitaskingViewTelemetry::Instance();
      MultitaskingViewTelemetry::SwitchItemInvoked_(v5, v7, 0);
    }
  }
  v6 = *((_QWORD *)this + 2);
  if ( v6 )
    (*(void (__fastcall **)(__int64, struct ISwitchItem *))(*(_QWORD *)v6 + 24LL))(v6, a2);
}
