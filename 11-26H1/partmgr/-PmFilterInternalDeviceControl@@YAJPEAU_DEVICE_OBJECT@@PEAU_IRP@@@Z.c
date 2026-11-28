/*
 * XREFs of ?PmFilterInternalDeviceControl@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000C540
 * Callers:
 *     <none>
 * Callees:
 *     ?PmInternalIoctlQueryPartitions@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z @ 0x14000B110 (-PmInternalIoctlQueryPartitions@@YAJPEAU_DEVICE_OBJECT@@PEAU_IRP@@@Z.c)
 */

__int64 __fastcall PmFilterInternalDeviceControl(struct _DEVICE_OBJECT *a1, struct _IRP *a2)
{
  __int64 v2; // r14
  __int64 v3; // r15
  NTSTATUS v6; // eax
  unsigned __int32 v7; // edi
  unsigned __int32 Partitions; // eax

  v2 = *((_QWORD *)a1 + 8);
  v3 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  v6 = IoAcquireRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, File, 1u, 0x20u);
  v7 = v6;
  if ( v6 >= 0 )
  {
    if ( *(_DWORD *)(v3 + 24) == 7356816 )
    {
      Partitions = PmInternalIoctlQueryPartitions(a1, a2);
      *((_DWORD *)a2 + 12) = Partitions;
      v7 = Partitions;
      IofCompleteRequest(a2, 0);
    }
    else
    {
      ++*((_BYTE *)a2 + 67);
      *((_QWORD *)a2 + 23) += 72LL;
      v7 = IofCallDriver(*(PDEVICE_OBJECT *)(v2 + 16), a2);
    }
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v2 + 120), a2, 0x20u);
  }
  else
  {
    *((_DWORD *)a2 + 12) = v6;
    IofCompleteRequest(a2, 0);
  }
  return v7;
}
