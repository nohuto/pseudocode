/*
 * XREFs of ?PmWmiCounterEnable@@YAJPEAPEAU_PERF_COUNTER_CONTEXT@@@Z @ 0x14001D210
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 *     ?PmIoctlGetPerformanceInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001ED9C (-PmIoctlGetPerformanceInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmWmiFunctionControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KW4_WMIENABLEDISABLECONTROL@@E@Z @ 0x140021CD0 (-PmWmiFunctionControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@KW4_WMIENABLEDISABLECONTROL@@E@Z.c)
 *     ?PmIoctlPerformance@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140027D64 (-PmIoctlPerformance@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmWmiCounterEnable(struct _KMUTANT **a1)
{
  unsigned int v2; // edi
  struct _KMUTANT *v3; // rbx
  ULONG ActiveProcessorCount; // ebp
  __int64 Pool2; // rax
  struct _KMUTANT *v6; // rbx
  ULONG64 v7; // rax
  unsigned __int64 QpcTimeStamp; // [rsp+50h] [rbp+8h] BYREF

  if ( a1 )
  {
    v3 = *a1;
    v2 = 0;
    if ( *a1 )
    {
      if ( !v3[1].Header.LockNV && !HIDWORD(v3[1].Header.WaitListHead.Flink) )
      {
        QpcTimeStamp = 0LL;
        v3[1].MutantListEntry.Flink = (_LIST_ENTRY *)KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
        if ( !LODWORD(v3[1].Header.WaitListHead.Flink) )
          v3[1].Header.WaitListHead.Blink = v3[1].MutantListEntry.Flink;
      }
      _InterlockedIncrement(&v3[1].Header.Lock);
    }
    else
    {
      ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
      Pool2 = ExAllocatePool2(72LL, 192 * (ActiveProcessorCount - 1) + 320, 1162898768LL);
      v6 = (struct _KMUTANT *)Pool2;
      if ( Pool2 )
      {
        *(_DWORD *)(Pool2 + 56) = 1;
        *(_DWORD *)(Pool2 + 60) = ActiveProcessorCount;
        QpcTimeStamp = 0LL;
        v7 = KeQueryUnbiasedInterruptTimePrecise(&QpcTimeStamp);
        v6[1].Header.WaitListHead.Blink = (_LIST_ENTRY *)v7;
        v6[1].MutantListEntry.Flink = (_LIST_ENTRY *)v7;
        KeInitializeMutex(v6, 0);
        *a1 = v6;
      }
      else
      {
        return (unsigned int)-1073741670;
      }
    }
  }
  else
  {
    return (unsigned int)-1073741811;
  }
  return v2;
}
