/*
 * XREFs of ?Invoke@?$InvokeHelper@UIPopupEventHandler@@V_lambda_32d151f854c8f35a88a279a018b75b84_@@$00@Details@WRL@Microsoft@@UEAAJPEAUIPopupWindow@@@Z @ 0x18030E3B0
 * Callers:
 *     <none>
 * Callees:
 *     ?Instance@CLauncherTelemetry@@KAPEAV1@XZ @ 0x18002EB90 (-Instance@CLauncherTelemetry@@KAPEAV1@XZ.c)
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?LauncherUserFlyoutClosed_@CLauncherTelemetry@@QEAAXW4UserTileOption@LauncherTelemetry@@@Z @ 0x18030E6F4 (-LauncherUserFlyoutClosed_@CLauncherTelemetry@@QEAAXW4UserTileOption@LauncherTelemetry@@@Z.c)
 */

__int64 __fastcall Microsoft::WRL::Details::InvokeHelper<IPopupEventHandler,_lambda_32d151f854c8f35a88a279a018b75b84_,1>::Invoke(
        __int64 a1,
        __int64 a2)
{
  wil::TraceLoggingProvider *v3; // rax
  __int64 v4; // rcx

  v3 = CLauncherTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v3) )
  {
    CLauncherTelemetry::Instance();
    CLauncherTelemetry::LauncherUserFlyoutClosed_(v4, 7LL);
  }
  (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 296LL))(a2);
  return 0LL;
}
