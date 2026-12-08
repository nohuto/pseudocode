/*
 * XREFs of ?AppCompatWheelRoutingRequested@CMouseProcessor@@AEBA_NXZ
 * Callers:
 *     ?ComputeAndDeliverMouseWheel@CMouseProcessor@@AEAAXAEBVCMouseEvent@1@@Z
 * Callees:
 *     ?GetMouseWheelForegroundThread@CMouseProcessor@@CAPEAUtagTHREADINFO@@XZ
 *     _anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting
 *     _anonymous_namespace_::HasThreadRequestedHittestMouseWheelRouting
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

bool __fastcall CMouseProcessor::AppCompatWheelRoutingRequested(CMouseProcessor *this, __int64 a2)
{
  struct tagTHREADINFO *MouseWheelForegroundThread; // rax
  char v3; // bl
  __int64 v4; // rdi
  char HasThreadRequestedHittestMouseWheelRouting; // al
  char v6; // r8

  MouseWheelForegroundThread = CMouseProcessor::GetMouseWheelForegroundThread((__int64)this, a2);
  v3 = 0;
  v4 = (__int64)MouseWheelForegroundThread;
  if ( MouseWheelForegroundThread )
  {
    anonymous_namespace_::HasThreadRequestedFocusMouseWheelRouting((__int64)MouseWheelForegroundThread);
    HasThreadRequestedHittestMouseWheelRouting = anonymous_namespace_::HasThreadRequestedHittestMouseWheelRouting(v4);
    if ( v6 )
    {
      if ( HasThreadRequestedHittestMouseWheelRouting )
      {
        MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 5624);
      }
      else
      {
        v3 = 1;
      }
    }
    LOBYTE(MouseWheelForegroundThread) = v3;
  }
  return (char)MouseWheelForegroundThread;
}
