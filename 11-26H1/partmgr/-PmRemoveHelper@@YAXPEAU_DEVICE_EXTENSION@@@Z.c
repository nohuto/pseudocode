/*
 * XREFs of ?PmRemoveHelper@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x1400076A4
 * Callers:
 *     ?PmRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140024888 (-PmRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14002853C (-PmSurpriseRemoval@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z @ 0x14000A064 (-PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z.c)
 *     ?PmPowerCounterDisable@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000A564 (-PmPowerCounterDisable@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmRemoveIds@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000E420 (-PmRemoveIds@@YAJPEAU_DEVICE_EXTENSION@@@Z.c)
 *     ?PmWmiCounterDisable@@YAEPEAPEAU_PERF_COUNTER_CONTEXT@@EE@Z @ 0x140027850 (-PmWmiCounterDisable@@YAEPEAPEAU_PERF_COUNTER_CONTEXT@@EE@Z.c)
 */

void __fastcall PmRemoveHelper(struct _DEVICE_EXTENSION *a1)
{
  KSPIN_LOCK *v1; // rsi
  __int64 v3; // r14
  KIRQL v4; // al
  KIRQL v5; // bp
  int v6; // ebx
  KIRQL v7; // al
  __int64 i; // rsi
  _UNICODE_STRING *v9; // rbx
  _QWORD *v10; // rbx
  __int64 v11; // rdx
  _QWORD *v12; // rax

  v1 = (KSPIN_LOCK *)((char *)a1 + 112);
  v3 = *((_QWORD *)PmControlObject + 8);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  v5 = v4;
  if ( (*((_DWORD *)a1 + 129) & 0x20) != 0 )
  {
    KeReleaseSpinLock(v1, v4);
  }
  else
  {
    *((_DWORD *)a1 + 129) |= 0x20u;
    *((_DWORD *)a1 + 129) &= ~1u;
    v6 = PmQueueNotificationWorkItem(a1, "PmRemoveHelper");
    KeReleaseSpinLock(v1, v5);
    if ( v6 >= 0 )
      KeWaitForSingleObject((char *)a1 + 824, Executive, 0, 0, 0LL);
    KeWaitForSingleObject((char *)a1 + 56, Executive, 0, 0, 0LL);
    v7 = KeAcquireSpinLockRaiseToDpc(v1);
    *((_DWORD *)a1 + 129) &= ~2u;
    KeReleaseSpinLock(v1, v7);
    KeReleaseMutex((PRKMUTEX)a1 + 1, 0);
    KeWaitForSingleObject((PVOID)(v3 + 104), Executive, 0, 0, 0LL);
    PmRemoveIds(a1);
    KeReleaseMutex((PRKMUTEX)(v3 + 104), 0);
    IoWMIRegistrationControl(*((PDEVICE_OBJECT *)a1 + 1), 2u);
    PmWmiCounterDisable((struct _PERF_COUNTER_CONTEXT **)a1 + 90, 1u, 0);
    PmPowerCounterDisable(a1);
    for ( i = 0LL; i != 2; ++i )
    {
      if ( *((_QWORD *)a1 + 2 * i + 61) )
      {
        v9 = (_UNICODE_STRING *)((char *)a1 + 16 * i);
        IoSetDeviceInterfaceState(v9 + 30, 0);
        RtlFreeUnicodeString(v9 + 30);
      }
    }
    *((_DWORD *)a1 + 128) = 2;
    KeWaitForSingleObject((PVOID)(v3 + 16), Executive, 0, 0, 0LL);
    v10 = (_QWORD *)((char *)a1 + 152);
    v11 = *((_QWORD *)a1 + 19);
    if ( *(struct _DEVICE_EXTENSION **)(v11 + 8) != (struct _DEVICE_EXTENSION *)((char *)a1 + 152)
      || (v12 = (_QWORD *)*((_QWORD *)a1 + 20), (_QWORD *)*v12 != v10) )
    {
      __fastfail(3u);
    }
    *v12 = v11;
    *(_QWORD *)(v11 + 8) = v12;
    KeReleaseMutex((PRKMUTEX)(v3 + 16), 0);
    *((_QWORD *)a1 + 20) = v10;
    *v10 = v10;
  }
}
