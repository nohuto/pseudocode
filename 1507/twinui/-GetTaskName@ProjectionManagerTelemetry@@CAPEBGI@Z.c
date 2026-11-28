/*
 * XREFs of ?GetTaskName@ProjectionManagerTelemetry@@CAPEBGI@Z @ 0x1804459AC
 * Callers:
 *     ?StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z @ 0x18044607C (-StartActivity@DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0PEBG1@Z.c)
 *     ?StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE@@PEAUHWND__@@1PEBG2@Z @ 0x1804461C0 (-StartActivity@_DoProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXW4PROJECTION_TASK_TYPE.c)
 *     ?StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUHWND__@@0@Z @ 0x18044670C (-StartActivity@_ValidateWindowsForProjectionTaskActivity@ProjectionManagerTelemetry@@QEAAXIPEAUH.c)
 * Callees:
 *     <none>
 */

const unsigned __int16 *__fastcall ProjectionManagerTelemetry::GetTaskName(int a1)
{
  int v1; // ecx

  if ( !a1 )
    return L"ProjectionType_StartProjecting";
  v1 = a1 - 1;
  if ( !v1 )
    return L"ProjectionType_SwapDisplays";
  if ( v1 == 1 )
    return L"ProjectionType_StopProjecting";
  return L"Unknown";
}
