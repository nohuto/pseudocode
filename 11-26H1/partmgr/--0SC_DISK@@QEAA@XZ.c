/*
 * XREFs of ??0SC_DISK@@QEAA@XZ @ 0x140004378
 * Callers:
 *     ??0SC_DRIVE@@QEAA@XZ @ 0x14000FE94 (--0SC_DRIVE@@QEAA@XZ.c)
 *     ?PmCreatePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_CREATE_DISK@@@Z @ 0x14001DC98 (-PmCreatePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_CREATE_DISK@@@Z.c)
 *     ?PmSetPartition@@YAJPEAU_DEVICE_OBJECT@@KPEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x14001DDC4 (-PmSetPartition@@YAJPEAU_DEVICE_OBJECT@@KPEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     ?PmWritePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z @ 0x14001DE6C (-PmWritePartitionTable@@YAJPEAU_DEVICE_OBJECT@@PEAU_DRIVE_LAYOUT_INFORMATION_EX@@@Z.c)
 *     ??0PM_DISK@@QEAA@XZ @ 0x140027280 (--0PM_DISK@@QEAA@XZ.c)
 *     ?PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z @ 0x140029840 (-PmCollectTelemetry@@YAJPEAU_DEVICE_EXTENSION@@PEAPEAU_DISK_TELEMETRY_INFO@@@Z.c)
 * Callees:
 *     ??0SC_DEVICE@@QEAA@XZ @ 0x140004448 (--0SC_DEVICE@@QEAA@XZ.c)
 */

SC_DISK *__fastcall SC_DISK::SC_DISK(SC_DISK *this)
{
  __int64 v1; // rcx
  SC_DISK *result; // rax

  SC_DEVICE::SC_DEVICE(this);
  *(_DWORD *)(v1 + 256) = 2;
  *(_DWORD *)(v1 + 200) = 0;
  *(_QWORD *)v1 = &SC_DISK::`vftable';
  *(_QWORD *)(v1 + 208) = 0LL;
  *(_DWORD *)(v1 + 216) = 0;
  *(_DWORD *)(v1 + 304) = -1;
  *(_DWORD *)(v1 + 308) = -1;
  result = (SC_DISK *)v1;
  *(_OWORD *)(v1 + 220) = 0LL;
  *(_QWORD *)(v1 + 236) = 0LL;
  *(_QWORD *)(v1 + 248) = 0LL;
  *(_QWORD *)(v1 + 264) = 0LL;
  *(_OWORD *)(v1 + 272) = 0LL;
  *(_QWORD *)(v1 + 312) = 0LL;
  *(_OWORD *)(v1 + 288) = 0LL;
  *(_QWORD *)(v1 + 320) = 0LL;
  *(_QWORD *)(v1 + 328) = 0LL;
  *(_QWORD *)(v1 + 336) = 0LL;
  *(_QWORD *)(v1 + 344) = 0LL;
  *(_QWORD *)(v1 + 352) = 0LL;
  *(_QWORD *)(v1 + 360) = 0LL;
  *(_QWORD *)(v1 + 368) = 0LL;
  *(_QWORD *)(v1 + 376) = 0LL;
  *(_QWORD *)(v1 + 384) = 0LL;
  return result;
}
