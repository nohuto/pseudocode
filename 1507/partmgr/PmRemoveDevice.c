/*
 * XREFs of PmRemoveDevice @ 0x1C0019358
 * Callers:
 *     PmPnp @ 0x1C0013050 (PmPnp.c)
 * Callees:
 *     PmRemoveHelper @ 0x1C0007A44 (PmRemoveHelper.c)
 */

__int64 __fastcall PmRemoveDevice(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  _DEVICE_OBJECT *v4; // rsi
  void *v5; // rcx
  void *v6; // rcx
  void *v7; // rcx
  unsigned __int32 v8; // ebx

  v2 = *(_QWORD *)(a1 + 64);
  v4 = *(_DEVICE_OBJECT **)(v2 + 24);
  PmRemoveHelper(v2);
  IoReleaseRemoveLockAndWaitEx((PIO_REMOVE_LOCK)(v2 + 104), (PVOID)a2, 0x20u);
  v5 = *(void **)(v2 + 800);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
    *(_QWORD *)(v2 + 800) = 0LL;
  }
  v6 = *(void **)(v2 + 792);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
    *(_QWORD *)(v2 + 792) = 0LL;
  }
  v7 = *(void **)(v2 + 784);
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
    *(_QWORD *)(v2 + 784) = 0LL;
  }
  IoFreeIrp(*(PIRP *)(v2 + 536));
  IoFreeWorkItem(*(PIO_WORKITEM *)(v2 + 528));
  IoFreeWorkItem(*(PIO_WORKITEM *)(v2 + 568));
  ++*(_BYTE *)(a2 + 67);
  *(_QWORD *)(a2 + 184) += 72LL;
  v8 = IofCallDriver(v4, (PIRP)a2);
  IoDetachDevice(*(PDEVICE_OBJECT *)(v2 + 24));
  IoDeleteDevice(*(PDEVICE_OBJECT *)(v2 + 16));
  return v8;
}
