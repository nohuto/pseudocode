/*
 * XREFs of ?PmQueryRemovalRelations@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000752C
 * Callers:
 *     ?PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140024700 (-PmPnp@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z @ 0x14000A064 (-PmQueueNotificationWorkItem@@YAJPEAU_DEVICE_EXTENSION@@PEBD@Z.c)
 *     McTemplateK0qp_EtwWriteTransfer @ 0x14000CBEC (McTemplateK0qp_EtwWriteTransfer.c)
 *     McTemplateK0qpd_EtwWriteTransfer @ 0x14000CC58 (McTemplateK0qpd_EtwWriteTransfer.c)
 */

__int64 __fastcall PmQueryRemovalRelations(struct _DEVICE_OBJECT *a1, NTSTATUS *a2, __int64 a3)
{
  __int64 v3; // rdi
  NTSTATUS v4; // esi
  _QWORD *v6; // rbp
  KIRQL v7; // r15
  _QWORD *v8; // rcx
  int v9; // edx
  int v10; // ecx
  int v11; // r8d
  __int64 v12; // rcx
  __int64 v13; // r8

  v3 = *((_QWORD *)a1 + 8);
  v4 = 0;
  if ( (Microsoft_Windows_PartitionEnableBits & 4) != 0 )
    McTemplateK0qp_EtwWriteTransfer(a1, &QueryRemovalRelationsEnter, a3, *(unsigned int *)(v3 + 168), a2);
  v6 = (_QWORD *)(v3 + 672);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 112));
  if ( (_QWORD *)*v6 != v6
    || (*(_DWORD *)(v3 + 516) |= 0x800000u,
        v4 = PmQueueNotificationWorkItem((struct _DEVICE_EXTENSION *)v3, "PmQueryRemovalRelations"),
        v4 >= 0) )
  {
    v8 = *(_QWORD **)(v3 + 680);
    if ( (_QWORD *)*v8 != v6 )
      __fastfail(3u);
    *((_QWORD *)a2 + 22) = v8;
    *((_QWORD *)a2 + 21) = v6;
    *v8 = a2 + 42;
    *(_QWORD *)(v3 + 680) = a2 + 42;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v3 + 112), v7);
  if ( v4 < 0 )
    goto LABEL_13;
  KeWaitForSingleObject((PVOID)(v3 + 824), Executive, 0, 0, 0LL);
  v4 = a2[12];
  if ( (Microsoft_Windows_PartitionEnableBits & 4) != 0 )
    McTemplateK0qpd_EtwWriteTransfer(v10, v9, v11, *(_DWORD *)(v3 + 168), (char)a2, a2[12]);
  if ( v4 < 0 )
  {
LABEL_13:
    a2[12] = v4;
    IofCompleteRequest((PIRP)a2, 0);
  }
  else
  {
    ++*((_BYTE *)a2 + 67);
    *((_QWORD *)a2 + 23) += 72LL;
    v4 = IofCallDriver(*(PDEVICE_OBJECT *)(v3 + 16), (PIRP)a2);
  }
  if ( (Microsoft_Windows_PartitionEnableBits & 4) != 0 )
    McTemplateK0qp_EtwWriteTransfer(v12, &QueryRemovalRelationsExit, v13, *(unsigned int *)(v3 + 168), a2);
  return (unsigned int)v4;
}
