/*
 * XREFs of ?PmPropagateVerify@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000C6C8
 * Callers:
 *     ?PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z @ 0x140001A20 (-PmIoCompletion@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@PEAX@Z.c)
 * Callees:
 *     ?PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z @ 0x14000D7C8 (-PmInvalidatePartitionTableCache@@YAXPEAU_DEVICE_EXTENSION@@@Z.c)
 */

void __fastcall PmPropagateVerify(struct _DEVICE_EXTENSION *a1)
{
  KIRQL v2; // al
  struct _DEVICE_EXTENSION *i; // r9
  PIRP Irp; // rax
  __int64 v5; // rcx
  __int64 v6; // rcx

  PmInvalidatePartitionTableCache(a1);
  v2 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
  for ( i = (struct _DEVICE_EXTENSION *)*((_QWORD *)a1 + 112);
        i != (struct _DEVICE_EXTENSION *)((char *)a1 + 896);
        i = *(struct _DEVICE_EXTENSION **)i )
  {
    *(_DWORD *)(*((_QWORD *)i - 17) + 48LL) |= 2u;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v2);
  Irp = IoAllocateIrp(*(_BYTE *)(*((_QWORD *)a1 + 2) + 76LL), 0);
  if ( Irp )
  {
    v5 = *((_QWORD *)Irp + 23);
    *(_BYTE *)(v5 - 72) = 14;
    *(_DWORD *)(v5 - 64) = 0;
    *(_DWORD *)(v5 - 56) = 0;
    *(_DWORD *)(v5 - 48) = 459783;
    v6 = *((_QWORD *)Irp + 23);
    *((_BYTE *)Irp + 64) = 0;
    *((_QWORD *)Irp + 3) = 0LL;
    *(_QWORD *)(v6 - 16) = PmPropagateVerifyCompletion;
    *(_QWORD *)(v6 - 8) = 0LL;
    *(_BYTE *)(v6 - 69) = -32;
    IofCallDriver(*((PDEVICE_OBJECT *)a1 + 2), Irp);
  }
}
