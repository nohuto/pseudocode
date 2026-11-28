/*
 * XREFs of ?PmInitializeSnapshotDataCache@@YAJPEAU_DEVICE_EXTENSION@@@Z @ 0x14000E728
 * Callers:
 *     ?PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x1400078E4 (-PmStartDeviceInternal@@YAJPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     ?PmGetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAPEAXPEAK@Z @ 0x1400214E0 (-PmGetDeviceParameterBinary@@YAJPEAU_DEVICE_EXTENSION@@PEAGPEAPEAXPEAK@Z.c)
 *     ?PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z @ 0x140023C78 (-PmVerifySnapshotData@@YAEPEAU_DISK_SNAPSHOT_DATA@@KE@Z.c)
 */

__int64 __fastcall PmInitializeSnapshotDataCache(struct _DEVICE_EXTENSION *a1)
{
  int DeviceParameterBinary; // edi
  KIRQL v3; // al
  unsigned int v5; // [rsp+38h] [rbp+10h] BYREF
  PVOID P; // [rsp+40h] [rbp+18h] BYREF

  v5 = 0;
  P = 0LL;
  DeviceParameterBinary = PmGetDeviceParameterBinary(a1, L"SnapshotDataCache", &P, &v5);
  if ( DeviceParameterBinary >= 0 )
  {
    if ( PmVerifySnapshotData((PUCHAR)P, v5, 1u) )
    {
      v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)a1 + 14);
      *((_QWORD *)a1 + 142) = P;
      P = 0LL;
      KeReleaseSpinLock((PKSPIN_LOCK)a1 + 14, v3);
    }
    else
    {
      DeviceParameterBinary = -1073739509;
    }
  }
  if ( P )
    ExFreePoolWithTag(P, 0);
  return (unsigned int)DeviceParameterBinary;
}
