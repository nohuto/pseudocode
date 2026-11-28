/*
 * XREFs of ?PmQueryBusRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140007418
 * Callers:
 *     ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140024700 (-PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z @ 0x14000A064 (-PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z.c)
 */

__int64 __fastcall PmQueryBusRelations(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // rbx
  KIRQL v4; // r14
  int v5; // esi
  _DWORD *v6; // rbx
  __int64 v7; // r14
  __int64 i; // rbp
  _DWORD *v9; // rcx

  v2 = *((_QWORD *)a1 + 8);
  v4 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v2 + 112));
  if ( (*(_DWORD *)(v2 + 516) & 2) == 0 )
    *(_DWORD *)(v2 + 516) |= 0x100002u;
  v5 = PmQueueNotificationWorkItem((struct _DEVICE_EXTENSION *)v2, "PmQueryBusRelations");
  KeReleaseSpinLock((PKSPIN_LOCK)(v2 + 112), v4);
  if ( v5 >= 0 )
  {
    KeWaitForSingleObject((PVOID)(v2 + 824), Executive, 0, 0, 0LL);
    IoForwardIrpSynchronously(*(PDEVICE_OBJECT *)(v2 + 16), a2);
    v5 = *((_DWORD *)a2 + 12);
    if ( v5 >= 0 )
    {
      v6 = (_DWORD *)*((_QWORD *)a2 + 7);
      if ( v6 )
      {
        v7 = 0LL;
        for ( i = 0LL; (unsigned int)i < *v6; i = (unsigned int)(i + 1) )
        {
          v9 = *(_DWORD **)&v6[2 * i + 2];
          if ( v9[18] == 70 )
          {
            *(_QWORD *)&v6[2 * v7 + 2] = v9;
            v7 = (unsigned int)(v7 + 1);
          }
          else
          {
            ObfDereferenceObject(v9);
          }
        }
        *v6 = v7;
      }
    }
  }
  *((_DWORD *)a2 + 12) = v5;
  IofCompleteRequest(a2, 0);
  return (unsigned int)v5;
}
