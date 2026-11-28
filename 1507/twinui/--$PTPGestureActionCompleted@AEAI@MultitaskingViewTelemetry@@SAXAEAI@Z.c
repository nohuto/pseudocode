/*
 * XREFs of ??$PTPGestureActionCompleted@AEAI@MultitaskingViewTelemetry@@SAXAEAI@Z @ 0x1803818A0
 * Callers:
 *     ?PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAHIH@Z @ 0x1803818D4 (-PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAHIH@Z.c)
 *     ?PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAJIJ@Z @ 0x1803818FC (-PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAJIJ@Z.c)
 * Callees:
 *     ?IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ @ 0x18006F884 (-IsEnabled_@TraceLoggingProvider@wil@@IEBA_NXZ.c)
 *     ?Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ @ 0x1800A0120 (-Instance@MultitaskingViewTelemetry@@KAPEAV1@XZ.c)
 *     ?PTPGestureActionCompleted_@MultitaskingViewTelemetry@@QEBAXI@Z @ 0x180381924 (-PTPGestureActionCompleted_@MultitaskingViewTelemetry@@QEBAXI@Z.c)
 */

void __fastcall MultitaskingViewTelemetry::PTPGestureActionCompleted<unsigned int &>(unsigned int *a1)
{
  wil::TraceLoggingProvider *v2; // rax
  MultitaskingViewTelemetry *v3; // rcx

  v2 = MultitaskingViewTelemetry::Instance();
  if ( wil::TraceLoggingProvider::IsEnabled_(v2) )
  {
    MultitaskingViewTelemetry::Instance();
    MultitaskingViewTelemetry::PTPGestureActionCompleted_(v3, *a1);
  }
}
