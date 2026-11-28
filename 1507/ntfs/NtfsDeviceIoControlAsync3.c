/*
 * XREFs of NtfsDeviceIoControlAsync3 @ 0x1C00DA6D4
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1C0010170 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsOffloadRead @ 0x1C00FF37C (NtfsOffloadRead.c)
 *     NtfsSendTrimRequestToStorage @ 0x1C01292AC (NtfsSendTrimRequestToStorage.c)
 *     NtfsSetTPMap @ 0x1C01650AC (NtfsSetTPMap.c)
 *     NtfsUpdateTPInfo @ 0x1C016595C (NtfsUpdateTPInfo.c)
 *     NtfsOffloadWrite @ 0x1C017ECCC (NtfsOffloadWrite.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C00108B8 (NtfsCallStorageDriver.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsBuildBufferedDeviceControlIrp @ 0x1C00DA8C8 (NtfsBuildBufferedDeviceControlIrp.c)
 */

__int64 __fastcall NtfsDeviceIoControlAsync3(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        unsigned int a6,
        int a7,
        int a8,
        _DWORD *a9,
        PIRP *a10)
{
  int v13; // eax
  unsigned __int32 v14; // ebx
  PIRP v15; // rdi
  PIRP v16; // rdx
  __int64 v17; // rax
  NTSTATUS v18; // eax
  int v20; // r8d
  NTSTATUS v21; // edx
  PIRP Irp[3]; // [rsp+40h] [rbp-18h] BYREF

  v13 = NtfsBuildBufferedDeviceControlIrp(a1, a2, a5, a6, a7, a8, Irp);
  v14 = v13;
  if ( v13 < 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v20 = 1189833;
    v21 = v13;
LABEL_8:
    NtfsStatusTraceAndDebugInternal(0LL, v21, v20);
    return v14;
  }
  v15 = Irp[0];
  v16 = Irp[0];
  *((_QWORD *)Irp[0] + 9) = 0LL;
  *((_QWORD *)v16 + 10) = 0LL;
  v17 = *((_QWORD *)v16 + 23);
  *(_QWORD *)(v17 - 16) = a3;
  *(_QWORD *)(v17 - 8) = a4;
  *(_BYTE *)(v17 - 69) = -32;
  v18 = NtfsCallStorageDriver(a1, (__int64)v16, 0LL, a9);
  v14 = v18;
  if ( v18 < 0 )
  {
    *((_DWORD *)v15 + 12) = v18;
    IofCompleteRequest(v15, 1);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v14;
    v20 = 1189863;
    v21 = v14;
    goto LABEL_8;
  }
  if ( a10 )
    *a10 = v15;
  return v14;
}
