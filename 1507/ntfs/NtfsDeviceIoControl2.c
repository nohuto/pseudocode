/*
 * XREFs of NtfsDeviceIoControl2 @ 0x1C012DD9C
 * Callers:
 *     NtfsOffloadRead @ 0x1C00FF37C (NtfsOffloadRead.c)
 *     NtfsCallQueryTieringRegionIoctl @ 0x1C0176968 (NtfsCallQueryTieringRegionIoctl.c)
 *     NtfsOffloadWrite @ 0x1C017ECCC (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C00108B8 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00DA8C8 (NtfsBuildBufferedDeviceControlIrp.c)
 */

__int64 __fastcall NtfsDeviceIoControl2(
        __int64 a1,
        unsigned __int32 a2,
        const void *a3,
        unsigned int a4,
        PLARGE_INTEGER a5)
{
  __int64 v8; // rdx
  int v9; // eax
  unsigned __int32 v10; // ebx
  PIRP v11; // rbx
  PIRP v12; // rdx
  NTSTATUS v13; // eax
  unsigned __int32 v14; // edi
  int v16; // r8d
  NTSTATUS v17; // edx
  PIRP Irp; // [rsp+40h] [rbp-30h] BYREF
  _DWORD v19[2]; // [rsp+48h] [rbp-28h] BYREF
  __int64 v20; // [rsp+50h] [rbp-20h]
  struct _KEVENT Event; // [rsp+58h] [rbp-18h] BYREF
  unsigned __int32 v22; // [rsp+88h] [rbp+18h] BYREF

  v22 = a2;
  v19[0] = 0;
  v19[1] = 0;
  v20 = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v9 = NtfsBuildBufferedDeviceControlIrp(a1, v8, a3, a4, (unsigned int)a5, 3, &Irp);
  v10 = v9;
  if ( v9 < 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v16 = 1189656;
    v17 = v9;
LABEL_14:
    NtfsStatusTraceAndDebugInternal(0LL, v17, v16);
    return v10;
  }
  v11 = Irp;
  v12 = Irp;
  *((_QWORD *)Irp + 9) = v19;
  *((_QWORD *)v12 + 10) = &Event;
  v13 = NtfsCallStorageDriver(a1, (__int64)v12, 0LL, &v22);
  v14 = v13;
  if ( v13 >= 0 )
  {
    v10 = v22;
    if ( v22 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v10 = v19[0];
    }
    if ( !(_BYTE)NtfsStatusDebugFlags || !v10 )
      return v10;
    v16 = 1189689;
    v17 = v10;
    goto LABEL_14;
  }
  *((_DWORD *)v11 + 12) = v13;
  IofCompleteRequest(v11, 1);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, v14, 1189671);
  return v14;
}
