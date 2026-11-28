/*
 * XREFs of ?PmWmiFunctionControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KW4_WMIENABLEDISABLECONTROL@@E@Z @ 0x140021CD0
 * Callers:
 *     <none>
 * Callees:
 *     ?PmWmiCounterEnable@@YAJPEAPEAU_PERF_COUNTER_CONTEXT@@@Z @ 0x14001D210 (-PmWmiCounterEnable@@YAJPEAPEAU_PERF_COUNTER_CONTEXT@@@Z.c)
 *     ?PmWmiCounterDisable@@YAEPEAPEAU_PERF_COUNTER_CONTEXT@@EE@Z @ 0x140027850 (-PmWmiCounterDisable@@YAEPEAPEAU_PERF_COUNTER_CONTEXT@@EE@Z.c)
 */

NTSTATUS __fastcall PmWmiFunctionControl(
        _DEVICE_OBJECT *DeviceObject,
        PIRP Irp,
        int a3,
        enum _WMIENABLEDISABLECONTROL a4,
        unsigned __int8 a5)
{
  NTSTATUS v7; // ebx
  __int64 v8; // rax
  struct _KMUTANT **v9; // rcx

  if ( a3 || (v8 = *((_QWORD *)DeviceObject + 8), *(_DWORD *)(v8 + 168) == -1) )
  {
    v7 = -1073741163;
  }
  else
  {
    v7 = 0;
    if ( a4 == WmiDataBlockControl )
    {
      v9 = (struct _KMUTANT **)(v8 + 720);
      if ( a5 )
        v7 = PmWmiCounterEnable(v9);
      else
        PmWmiCounterDisable((struct _PERF_COUNTER_CONTEXT **)v9, 0, 0);
    }
  }
  return WmiCompleteRequest(DeviceObject, Irp, v7, 0, 0);
}
