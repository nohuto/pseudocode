/*
 * XREFs of ?PmDecrementPendingPartitionsCount@@YAXPEAU_DEVICE_EXTENSION@@J@Z @ 0x140007C6C
 * Callers:
 *     ?PartitionIoctlVolumePostOnline@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x140006AB0 (-PartitionIoctlVolumePostOnline@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 *     ?PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z @ 0x1400086C4 (-PmGivePartition@@YAXPEAU_DEVICE_EXTENSION@@PEAU_PARTITION_EXTENSION@@@Z.c)
 *     ?PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z @ 0x1400089B0 (-PmNotificationWorkItem@@YAXPEAU_DEVICE_OBJECT@@PEAX@Z.c)
 * Callees:
 *     ?PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z @ 0x1400256E4 (-PmSendDeviceControl@@YAJPEAU_DEVICE_OBJECT@@KPEAXK1KE@Z.c)
 */

void __fastcall PmDecrementPendingPartitionsCount(struct _DEVICE_EXTENSION *a1, int a2)
{
  struct _KMUTANT *v2; // r14
  KIRQL v5; // al
  int v6; // ebx
  _QWORD *v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rdx
  _QWORD *v10; // r9
  _QWORD *v11; // rax
  _QWORD *v12; // rdx
  _QWORD *v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int128 v16; // [rsp+40h] [rbp-18h] BYREF

  v2 = (struct _KMUTANT *)((char *)a1 + 56);
  v16 = 0LL;
  KeWaitForSingleObject((char *)a1 + 56, Executive, 0, 0, 0LL);
  *((_DWORD *)a1 + 220) -= a2;
  if ( *((_DWORD *)a1 + 220)
    || (v5 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14),
        v6 = *((_DWORD *)a1 + 129),
        KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v5),
        (v6 & 0x24) == 0) )
  {
    KeReleaseMutex(v2, 0);
  }
  else
  {
    *((_QWORD *)&v16 + 1) = &v16;
    v7 = (_QWORD *)*((_QWORD *)a1 + 108);
    *(_QWORD *)&v16 = &v16;
    while ( v7 != (_QWORD *)((char *)a1 + 864) )
    {
      v8 = _InterlockedExchange64(v7 - 8, 0LL);
      v9 = *v7;
      if ( v8 )
      {
        if ( *(_QWORD **)(v9 + 8) != v7
          || (v10 = v7 + 1, v11 = (_QWORD *)v7[1], (_QWORD *)*v11 != v7)
          || (*v11 = v9,
              *(_QWORD *)(v9 + 8) = v11,
              v12 = (_QWORD *)*((_QWORD *)&v16 + 1),
              **((__int128 ***)&v16 + 1) != &v16) )
        {
LABEL_16:
          __fastfail(3u);
        }
        v13 = v7;
        v7 = (_QWORD *)*v7;
        *v13 = &v16;
        *v10 = v12;
        *v12 = v13;
        *((_QWORD *)&v16 + 1) = v13;
      }
      else
      {
        v7 = (_QWORD *)*v7;
      }
    }
    KeReleaseMutex(v2, 0);
    while ( 1 )
    {
      v14 = v16;
      if ( (__int128 *)v16 == &v16 )
        break;
      if ( *(__int128 **)(v16 + 8) != &v16 )
        goto LABEL_16;
      v15 = *(_QWORD *)v16;
      if ( *(_QWORD *)(*(_QWORD *)v16 + 8LL) != (_QWORD)v16 )
        goto LABEL_16;
      *(_QWORD *)&v16 = *(_QWORD *)v16;
      *(_QWORD *)(v15 + 8) = &v16;
      *(_DWORD *)(v14 - 120) = 0;
      *(_QWORD *)(v14 - 112) = 0LL;
      IofCompleteRequest((PIRP)(v14 - 168), 0);
    }
    if ( a2 )
      PmSendDeviceControl(*((PDEVICE_OBJECT *)a1 + 2), 0x7C220u, (char *)a1 + 168, 4u, 0LL, 0, 0);
  }
}
