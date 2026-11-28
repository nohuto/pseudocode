/*
 * XREFs of Usb4NhiTargetDeviceChangeCallback @ 0x1400758D0
 * Callers:
 *     <none>
 * Callees:
 *     Usb4AddPoFxRelation @ 0x140075334 (Usb4AddPoFxRelation.c)
 *     Usb4CleanUpPoFxRelation @ 0x140075534 (Usb4CleanUpPoFxRelation.c)
 */

NTSTATUS __fastcall Usb4NhiTargetDeviceChangeCallback(__int64 a1, __int64 a2)
{
  NTSTATUS result; // eax
  int v5; // esi
  __int64 v6; // rax
  char v7; // dl
  __int64 v8; // rax
  __int64 v9; // rax
  void *v10; // rcx

  result = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 32), 0LL, File, 1u, 0x20u);
  v5 = result;
  if ( result >= 0 )
  {
    KeEnterCriticalRegion();
    KeWaitForSingleObject((PVOID)(a2 + 1696), Executive, 0, 0, 0LL);
    v6 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_QUERY_REMOVE.Data1;
    if ( !v6 )
      v6 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_TARGET_DEVICE_QUERY_REMOVE.Data4;
    if ( v6 )
    {
      v8 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data1;
      if ( !v8 )
        v8 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_COMPLETE.Data4;
      if ( v8 )
      {
        v9 = *(_QWORD *)(a1 + 4) - *(_QWORD *)&GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data1;
        if ( !v9 )
          v9 = *(_QWORD *)(a1 + 12) - *(_QWORD *)GUID_TARGET_DEVICE_REMOVE_CANCELLED.Data4;
        if ( !v9 )
        {
          v10 = *(void **)(a2 + 1736);
          if ( v10 )
          {
            IoUnregisterPlugPlayNotificationEx(v10);
            *(_QWORD *)(a2 + 1736) = 0LL;
          }
          v5 = Usb4AddPoFxRelation((char *)a2);
        }
        goto LABEL_17;
      }
      v7 = 1;
    }
    else
    {
      v7 = 0;
    }
    Usb4CleanUpPoFxRelation(a2, v7);
LABEL_17:
    KeSetEvent((PRKEVENT)(a2 + 1696), 0, 0);
    KeLeaveCriticalRegion();
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(a2 + 32), 0LL, 0x20u);
    return v5;
  }
  return result;
}
