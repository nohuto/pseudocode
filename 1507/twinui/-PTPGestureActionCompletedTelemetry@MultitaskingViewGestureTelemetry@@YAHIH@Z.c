/*
 * XREFs of ?PTPGestureActionCompletedTelemetry@MultitaskingViewGestureTelemetry@@YAHIH@Z @ 0x1803818D4
 * Callers:
 *     _lambda_a931fa58229774ee0b81011b56588505_::operator() @ 0x180380994 (_lambda_a931fa58229774ee0b81011b56588505_--operator().c)
 * Callees:
 *     ??$PTPGestureActionCompleted@AEAI@MultitaskingViewTelemetry@@SAXAEAI@Z @ 0x1803818A0 (--$PTPGestureActionCompleted@AEAI@MultitaskingViewTelemetry@@SAXAEAI@Z.c)
 */

__int64 __fastcall MultitaskingViewGestureTelemetry::PTPGestureActionCompletedTelemetry(
        MultitaskingViewGestureTelemetry *this,
        unsigned int a2)
{
  unsigned int v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = (unsigned int)this;
  if ( a2 )
    MultitaskingViewTelemetry::PTPGestureActionCompleted<unsigned int &>(&v4);
  return a2;
}
