/*
 * XREFs of McTemplateK0qq_EtwWriteTransfer @ 0x14000CCD8
 * Callers:
 *     ?PmCheckCriticalPartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z @ 0x1400224C4 (-PmCheckCriticalPartitions@@YAJPEAU_DEVICE_EXTENSION@@PEAVSC_DISK_LAYOUT@@@Z.c)
 *     ?PmSetPartitionInformationEx@@YAJPEAU_PARTITION_EXTENSION@@PEAU_SET_PARTITION_INFORMATION_EX@@@Z @ 0x1400228F0 (-PmSetPartitionInformationEx@@YAJPEAU_PARTITION_EXTENSION@@PEAU_SET_PARTITION_INFORMATION_EX@@@Z.c)
 *     ?PmEtwControlStart@@YAXPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z @ 0x140027CD4 (-PmEtwControlStart@@YAXPEAU_DEVICE_EXTENSION@@PEAU_IRP@@@Z.c)
 * Callees:
 *     McGenEventWrite_EtwWriteTransfer @ 0x140003B20 (McGenEventWrite_EtwWriteTransfer.c)
 *     __security_check_cookie @ 0x140011CE0 (__security_check_cookie.c)
 */

NTSTATUS __fastcall McTemplateK0qq_EtwWriteTransfer(
        __int64 a1,
        const EVENT_DESCRIPTOR *a2,
        const GUID *a3,
        int a4,
        __int64 a5)
{
  _QWORD v6[6]; // [rsp+30h] [rbp-48h] BYREF
  int v7; // [rsp+98h] [rbp+20h] BYREF

  v7 = a4;
  v6[3] = 4LL;
  v6[2] = &v7;
  v6[5] = 4LL;
  v6[4] = &a5;
  return McGenEventWrite_EtwWriteTransfer(a1, a2, a3, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
