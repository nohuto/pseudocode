/*
 * XREFs of ?PmWmiCounterDisable@@YAEPEAPEAU_PERF_COUNTER_CONTEXT@@EE@Z @ 0x140027850
 * Callers:
 *     ?PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1400076A4 (-PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlPerformanceOff@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140020208 (-PmIoctlPerformanceOff@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmWmiFunctionControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KW4_WMIENABLEDISABLECONTROL@@E@Z @ 0x140021CD0 (-PmWmiFunctionControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KW4_WMIENABLEDISABLECONTROL@@E@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int8 __fastcall PmWmiCounterDisable(struct _PERF_COUNTER_CONTEXT **a1, char a2, char a3)
{
  char v3; // bl
  volatile __int32 *v5; // rcx
  signed __int32 v6; // eax
  bool v7; // cc
  int v8; // eax
  bool v9; // zf

  v3 = 0;
  if ( !a1 )
    return v3;
  v5 = (volatile __int32 *)*a1;
  if ( !v5 )
    return v3;
  if ( a2 )
  {
    _InterlockedExchange(v5 + 14, 0);
LABEL_10:
    if ( a3 )
    {
      ExFreePoolWithTag((PVOID)v5, 0);
      *a1 = 0LL;
    }
    return v3;
  }
  v6 = _InterlockedExchangeAdd(v5 + 14, 0xFFFFFFFF);
  v7 = v6 <= 1;
  v8 = v6 - 1;
  if ( !v7 )
    return 1;
  v9 = v8 == 0;
  if ( v8 < 0 )
    v9 = _InterlockedIncrement(v5 + 14) == 0;
  if ( v9 )
    goto LABEL_10;
  return v3;
}
