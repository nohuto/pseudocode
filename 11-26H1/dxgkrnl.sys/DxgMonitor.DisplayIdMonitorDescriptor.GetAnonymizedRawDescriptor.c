/*
 * XREFs of ?GetAnonymizedRawDescriptor@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@XX@?$unique_ptr@UIMonitorDescriptor@DxgMonitor@@U?$default_delete@UIMonitorDescriptor@DxgMonitor@@@wistd@@@wistd@@QEAA@$$QEAV?$unique_ptr@VEdidMonitorDescriptor@DxgMonitor@@U?$default_delete@VEdidMonitorDescriptor@DxgMonitor@@@wistd@@@1@@Z
 *     ?DisplayID_Initialize@@YAXPEAUDisplayIDObj@@PEBXI@Z
 *     ?DisplayID_UpdateForTelemetry@@YAJPEAUDisplayIDObj@@@Z
 *     ?GetRawDescriptor@DisplayIdMonitorDescriptor@DxgMonitor@@UEBA?AV?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@PEAI@Z
 *     ?reset@?$unique_ptr@$$BY0A@EU?$default_delete@$$BY0A@E@wistd@@@wistd@@QEAAX$$T@Z
 */

_QWORD *__fastcall DxgMonitor::DisplayIdMonitorDescriptor::GetAnonymizedRawDescriptor(
        __int64 a1,
        _QWORD *a2,
        unsigned int *a3)
{
  unsigned int v5; // r8d
  _OWORD v7[2]; // [rsp+20h] [rbp-28h] BYREF
  void *v8; // [rsp+60h] [rbp+18h] BYREF

  DxgMonitor::DisplayIdMonitorDescriptor::GetRawDescriptor(a1, &v8, a3);
  v5 = *a3;
  if ( *a3
    && (memset(v7, 0, sizeof(v7)),
        DisplayID_Initialize((struct DisplayIDObj *)v7, (char *)v8, v5),
        (int)DisplayID_UpdateForTelemetry((struct DisplayIDObj *)v7) < 0) )
  {
    *a3 = 0;
    *a2 = 0LL;
  }
  else
  {
    wistd::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>::unique_ptr<DxgMonitor::IMonitorDescriptor,wistd::default_delete<DxgMonitor::IMonitorDescriptor>>(
      a2,
      (__int64 *)&v8);
  }
  wistd::unique_ptr<unsigned char [0],wistd::default_delete<unsigned char [0]>>::reset(&v8);
  return a2;
}
