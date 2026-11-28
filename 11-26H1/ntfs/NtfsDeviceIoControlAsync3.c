/*
 * XREFs of NtfsDeviceIoControlAsync3 @ 0x1402282EC
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing @ 0x1400151C0 (NtfsMarkUnusedContextPreTrimWorkItemProcessing.c)
 *     NtfsSetTPMap @ 0x1400BA15C (NtfsSetTPMap.c)
 *     NtfsUpdateTPInfo @ 0x1400C37E8 (NtfsUpdateTPInfo.c)
 *     NtfsOffloadWrite @ 0x1400D5FF4 (NtfsOffloadWrite.c)
 *     NtfsOffloadRead @ 0x140253A60 (NtfsOffloadRead.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCallStorageDriver @ 0x1400073F0 (NtfsCallStorageDriver.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 */

__int64 __fastcall NtfsDeviceIoControlAsync3(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        void *Src,
        SIZE_T NumberOfBytes,
        unsigned int a9,
        char a10,
        NTSTATUS *a11,
        __int64 *a12)
{
  _DEVICE_OBJECT *v12; // r15
  __int64 Irp; // rax
  __int64 v16; // rbx
  __int64 v17; // rdi
  unsigned int v18; // eax
  __int64 v19; // r8
  int v20; // eax
  unsigned int v21; // edi
  unsigned int v23; // r8d
  PVOID PoolWithTag; // rax
  struct _IO_PRIORITY_INFO PriorityInfo; // [rsp+48h] [rbp-50h] BYREF

  v12 = a2;
  LOBYTE(a2) = *((_BYTE *)a2 + 76);
  Irp = IoAllocateIrpEx(v12, a2, 0LL);
  v16 = Irp;
  if ( Irp )
  {
    v17 = *(_QWORD *)(Irp + 184);
    v18 = a9;
    *(_BYTE *)(v17 - 72) = 14;
    *(_DWORD *)(v17 - 64) = a9;
    *(_DWORD *)(v17 - 56) = NumberOfBytes;
    *(_DWORD *)(v17 - 48) = 2987012;
    if ( !(_DWORD)NumberOfBytes && !a9 )
    {
      *(_DWORD *)(v16 + 16) = 0;
      *(_QWORD *)(v16 + 112) = 0LL;
      goto LABEL_5;
    }
    if ( (a10 & 1) != 0 )
    {
      *(_QWORD *)(v16 + 24) = Src;
LABEL_5:
      *(_QWORD *)(v16 + 152) = KeGetCurrentThread();
      PriorityInfo.Size = 16;
      *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
      PriorityInfo.IoPriority = IoPriorityNormal;
      if ( IoRetrievePriorityInfo((PIRP)v16, 0LL, *(PETHREAD *)(v16 + 152), &PriorityInfo) >= 0 )
        IoSetIoPriorityHint((PIRP)v16, PriorityInfo.IoPriority);
      *(_QWORD *)(v17 - 32) = v12;
      if ( (a10 & 2) != 0 )
        *(_BYTE *)(v17 - 70) |= 0x10u;
      v19 = *(_QWORD *)(v16 + 184);
      *(_QWORD *)(v16 + 72) = 0LL;
      *(_QWORD *)(v16 + 80) = 0LL;
      *(_QWORD *)(v19 - 16) = a5;
      *(_QWORD *)(v19 - 8) = a6;
      *(_BYTE *)(v19 - 69) = -32;
      v20 = NtfsCallStorageDriver(a1, v12, (_IRP *)v16, a3, 0LL, 0LL, a11);
      v21 = v20;
      if ( v20 < 0 )
      {
        *(_DWORD *)(v16 + 48) = v20;
        IofCompleteRequest((PIRP)v16, 1);
        if ( NtfsStatusDebugFlags
          && v21 < 0xFFFFFFED
          && v21 != -1073741802
          && v21 != -1073741807
          && v21 + 2147483643 > 1
          && v21 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v21, 0x1214C6u);
        }
      }
      else if ( a12 )
      {
        *a12 = v16;
      }
      return v21;
    }
    if ( a9 <= (unsigned int)NumberOfBytes )
      v18 = NumberOfBytes;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)516, v18, 0x6646744Eu);
    *(_QWORD *)(v16 + 24) = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, Src, (unsigned int)NumberOfBytes);
      *(_DWORD *)(v16 + 16) = 48;
      goto LABEL_5;
    }
    IoFreeIrp((PIRP)v16);
    if ( NtfsStatusDebugFlags )
    {
      v23 = 1184445;
      goto LABEL_17;
    }
  }
  else if ( NtfsStatusDebugFlags )
  {
    v23 = 1184408;
LABEL_17:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v23);
  }
  if ( NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1214A5u);
  return 3221225626LL;
}
