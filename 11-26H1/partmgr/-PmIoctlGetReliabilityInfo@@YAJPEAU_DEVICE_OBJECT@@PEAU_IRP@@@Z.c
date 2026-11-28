/*
 * XREFs of ?PmIoctlGetReliabilityInfo@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14001EE38
 * Callers:
 *     ?PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006B20 (-PmFilterDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PmIoctlGetReliabilityInfo(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  unsigned int v3; // ebp
  struct _KMUTANT *v4; // rsi
  __int64 v5; // rdi

  if ( *(_DWORD *)(*((_QWORD *)a2 + 23) + 8LL) >= 0x20u )
  {
    v4 = (struct _KMUTANT *)*((_QWORD *)a1 + 8);
    v5 = *((_QWORD *)a2 + 3);
    v3 = 0;
    *(_OWORD *)v5 = 0LL;
    *(_OWORD *)(v5 + 16) = 0LL;
    KeWaitForSingleObject(&v4[1], Executive, 0, 0, 0LL);
    *(_DWORD *)v5 = 32;
    *(_QWORD *)(v5 + 8) = v4[14].Header.WaitListHead.Flink;
    *(_QWORD *)(v5 + 16) = v4[14].Header.WaitListHead.Blink;
    *(_QWORD *)(v5 + 24) = v4[14].MutantListEntry.Flink;
    KeReleaseMutex(v4 + 1, 0);
    *((_QWORD *)a2 + 7) = 32LL;
  }
  else
  {
    return (unsigned int)-1073741789;
  }
  return v3;
}
