/*
 * XREFs of ?PmQueryRemoveDevice@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000C7D4
 * Callers:
 *     ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140024700 (-PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z @ 0x14000A064 (-PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z.c)
 */

__int64 __fastcall PmQueryRemoveDevice(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rsi
  int v4; // edi
  _QWORD *v5; // rbp
  __int64 v6; // r8
  KIRQL v7; // r15
  _QWORD *v8; // rcx

  v2 = *((_QWORD *)a1 + 8);
  v4 = 0;
  v5 = (_QWORD *)(v2 + 688);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
  if ( (_QWORD *)*v5 != v5
    || (*(_DWORD *)(v2 + 516) |= 0x2000000u,
        v4 = PmQueueNotificationWorkItem((struct _DEVICE_EXTENSION *)v2, "PmQueryRemoveDevice", v6),
        v4 >= 0) )
  {
    v8 = *(_QWORD **)(v2 + 696);
    if ( (_QWORD *)*v8 != v5 )
      __fastfail(3u);
    *((_QWORD *)a2 + 22) = v8;
    *((_QWORD *)a2 + 21) = v5;
    *v8 = (char *)a2 + 168;
    *(_QWORD *)(v2 + 696) = (char *)a2 + 168;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v7);
  if ( v4 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 824), Executive, 0, 0, 0LL);
    v4 = *((_DWORD *)a2 + 12);
    if ( v4 < 0 )
    {
      IofCompleteRequest(a2, 0);
    }
    else
    {
      ++*((_BYTE *)a2 + 67);
      *((_QWORD *)a2 + 23) += 72LL;
      return (unsigned int)IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
    }
  }
  return (unsigned int)v4;
}
