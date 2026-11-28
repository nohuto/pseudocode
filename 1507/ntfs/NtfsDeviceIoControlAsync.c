/*
 * XREFs of NtfsDeviceIoControlAsync @ 0x1C01E1414
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x1C003850C (NtfsVerifyVolumeRequest.c)
 *     NtfsCommonCreate @ 0x1C00CC620 (NtfsCommonCreate.c)
 *     NtfsPingVolume @ 0x1C00F2788 (NtfsPingVolume.c)
 *     NtfsInitializeVcb @ 0x1C0125084 (NtfsInitializeVcb.c)
 *     NtfsPerformVerifyOperation @ 0x1C01E2B10 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsCallStorageDriver @ 0x1C00108B8 (NtfsCallStorageDriver.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsDeviceIoControlAsync(__int64 a1, _DEVICE_OBJECT *a2, int a3, __int64 a4, int a5)
{
  PIRP v9; // rax
  _IRP *v10; // rdi
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rax
  NTSTATUS v14; // eax
  NTSTATUS v15; // esi
  unsigned int v16; // ebx
  struct _KEVENT Object; // [rsp+30h] [rbp-28h] BYREF

  KeInitializeEvent(&Object, NotificationEvent, 0);
  v9 = IoBuildAsynchronousFsdRequest(9u, a2, 0LL, 0, 0LL, 0LL);
  v10 = v9;
  if ( !v9 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741670, 2297239);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2297239LL);
  }
  v11 = *((_QWORD *)v9 + 23);
  v12 = (__int64)v9;
  *(_BYTE *)(v11 - 70) |= 2u;
  *(_DWORD *)(v11 - 48) = a3;
  *((_QWORD *)v9 + 3) = a4;
  *(_DWORD *)(v11 - 64) = a5;
  *(_BYTE *)(v11 - 72) = 14;
  v13 = *((_QWORD *)v9 + 23);
  *(_QWORD *)(v13 - 16) = NtfsVerifyReadCompletionRoutine;
  *(_QWORD *)(v13 - 8) = &Object;
  *(_BYTE *)(v13 - 69) = -32;
  v14 = NtfsCallStorageDriver((__int64)a2, v12, 0LL, 0LL);
  v15 = v14;
  if ( v14 < 0 )
  {
    *((_DWORD *)v10 + 12) = v14;
    IofCompleteRequest(v10, 1);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v15, 2297294);
    NtfsRaiseStatusInternal(a1, v15, 0, 0, 2297294LL);
  }
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  v16 = *((_DWORD *)v10 + 12);
  IoFreeIrp(v10);
  return v16;
}
