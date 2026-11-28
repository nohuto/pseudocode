/*
 * XREFs of ?PmIoctlGetPerformanceInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001ED9C
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmWmiCounterEnable@@YAJPEAPEAU_PERF_COUNTER_CONTEXT@@@Z @ 0x14001D210 (-PmWmiCounterEnable@@YAJPEAPEAU_PERF_COUNTER_CONTEXT@@@Z.c)
 *     ?PmPerfCounterQuery@@YAXPEAU_PERF_COUNTER_CONTEXT@@W4_DISK_PERFORMANCE_TYPE@@PEAU_DISK_PERFORMANCE_INFO@@@Z @ 0x140022B54 (-PmPerfCounterQuery@@YAXPEAU_PERF_COUNTER_CONTEXT@@W4_DISK_PERFORMANCE_TYPE@@PEAU_DISK_PERFORMAN.c)
 */

__int64 __fastcall PmIoctlGetPerformanceInfo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rax
  int v4; // ebx
  _DWORD *v5; // rdi
  int v6; // ebp
  __int64 v7; // r14

  v2 = *((_QWORD *)a2 + 23);
  if ( *(_DWORD *)(v2 + 16) >= 8u )
  {
    v5 = (_DWORD *)*((_QWORD *)a2 + 3);
    if ( *v5 == 8 && (v6 = v5[1], v6 < 2) )
    {
      if ( *(_DWORD *)(v2 + 8) >= 0x58u )
      {
        v7 = *((_QWORD *)a1 + 8);
        v4 = 0;
        if ( *(_DWORD *)(*(_QWORD *)(v7 + 720) + 56LL)
          || (v4 = PmWmiCounterEnable((struct _KMUTANT **)(v7 + 720)), v4 >= 0) )
        {
          PmPerfCounterQuery(*(_QWORD *)(v7 + 720), (unsigned int)v6, v5);
          *((_QWORD *)a2 + 7) = 88LL;
        }
      }
      else
      {
        return (unsigned int)-1073741789;
      }
    }
    else
    {
      return (unsigned int)-1073741811;
    }
  }
  else
  {
    return (unsigned int)-1073741820;
  }
  return (unsigned int)v4;
}
