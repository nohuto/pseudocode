/*
 * XREFs of NtfsDeviceIoControlAsync @ 0x140261CC8
 * Callers:
 *     NtfsVerifyVolumeRequest @ 0x14000B308 (NtfsVerifyVolumeRequest.c)
 *     NtfsInitializeVcb @ 0x1401D815C (NtfsInitializeVcb.c)
 *     NtfsPerformVerifyOperation @ 0x140261568 (NtfsPerformVerifyOperation.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 */

__int64 __fastcall NtfsDeviceIoControlAsync(__int64 a1, _DEVICE_OBJECT *a2, int a3, __int64 a4, int a5)
{
  PIRP v9; // rax
  _IRP *v10; // rdi
  __int64 v11; // rcx
  _IRP *v12; // r8
  __int64 v13; // rax
  int v14; // eax
  unsigned int v15; // ebx
  unsigned int v16; // ebx
  struct _KEVENT Object; // [rsp+40h] [rbp-28h] BYREF

  memset(&Object, 0, sizeof(Object));
  KeInitializeEvent(&Object, NotificationEvent, 0);
  v9 = IoBuildAsynchronousFsdRequest(9u, a2, 0LL, 0, 0LL, 0LL);
  v10 = v9;
  if ( !v9 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x231165u);
    NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, 0LL, 2298213LL);
  }
  v11 = *((_QWORD *)v9 + 23);
  v12 = v9;
  *(_BYTE *)(v11 - 70) |= 2u;
  *(_DWORD *)(v11 - 48) = a3;
  *((_QWORD *)v9 + 3) = a4;
  *(_DWORD *)(v11 - 64) = a5;
  *(_BYTE *)(v11 - 72) = 14;
  v13 = *((_QWORD *)v9 + 23);
  *(_QWORD *)(v13 - 16) = NtfsDsmMapOrAllocationCompletionRoutine;
  *(_QWORD *)(v13 - 8) = &Object;
  *(_BYTE *)(v13 - 69) = -32;
  v14 = NtfsCallStorageDriver(a1, a2, v12, *(_QWORD *)(a1 + 104), 0LL, 0LL, 0LL);
  v15 = v14;
  if ( v14 < 0 )
  {
    *((_DWORD *)v10 + 12) = v14;
    IofCompleteRequest(v10, 1);
    if ( NtfsStatusDebugFlags
      && v15 < 0xFFFFFFED
      && v15 != -1073741802
      && v15 != -1073741807
      && v15 + 2147483643 > 1
      && v15 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v15, 0x23119Fu);
    }
    NtfsRaiseStatusInternal(a1, v15, 0LL, 0LL, 2298271LL);
  }
  KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
  v16 = *((_DWORD *)v10 + 12);
  IoFreeIrp(v10);
  return v16;
}
