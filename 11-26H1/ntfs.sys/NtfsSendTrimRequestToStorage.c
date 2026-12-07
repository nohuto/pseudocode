/*
 * XREFs of NtfsSendTrimRequestToStorage
 * Callers:
 *     NtfsFileLevelTrim
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsAcquireRange
 *     NtfsAsyncFileLevelTrimCompletionRoutine
 *     NtfsCallStorageDriver
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsSendTrimRequestToStorage(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 *a4,
        LARGE_INTEGER *a5,
        _DWORD *a6,
        __int64 a7,
        unsigned int *Src,
        char a9)
{
  _DWORD *v11; // r14
  __int64 v12; // rsi
  __int64 v14; // rcx
  __int64 v15; // rdx
  LARGE_INTEGER *v16; // rbx
  __int64 v17; // r13
  __int64 v18; // rax
  int v19; // r12d
  PIRP Irp; // rax
  _IRP *v21; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  _IO_STACK_LOCATION *v23; // rax
  int v24; // eax
  unsigned int v25; // ebx
  unsigned int v27; // r8d
  __int64 v28; // r8
  _DEVICE_OBJECT *v30; // [rsp+48h] [rbp-90h]
  __int64 v31; // [rsp+50h] [rbp-88h]
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+70h] [rbp-68h] BYREF

  v11 = 0LL;
  v12 = a7;
  v14 = *a4;
  v15 = v14 + *(unsigned int *)(v14 + 20);
  v16 = (LARGE_INTEGER *)(v15 + 16LL * (unsigned int)*a6);
  *(_DWORD *)(v14 + 24) = 16 * *a6;
  if ( Src )
  {
    v11 = (_DWORD *)(v15 + *(unsigned int *)(*a4 + 24) + 16LL);
    memmove(v11, Src, 32LL * Src[4] + 24);
    if ( a9 )
    {
      v28 = 8LL * (unsigned int)(v11[4] - 1);
      NtfsAcquireRange(a1, a3, *(_QWORD *)&v11[v28 + 10], *(_QWORD *)&v11[v28 + 12], 52, (__int64)(Src + 6));
      Src[4] = 1;
    }
    else
    {
      Src[4] = 0;
    }
  }
  _InterlockedIncrement((volatile signed __int32 *)(a7 + 48));
  v16[1] = *a5;
  *v16 = KeQueryPerformanceCounter(0LL);
  v17 = *a4;
  v18 = a7;
  if ( Src )
  {
    v18 = (__int64)v11;
  }
  v31 = v18;
  v19 = *(_DWORD *)(v17 + 20) + *(_DWORD *)(v17 + 24);
  v30 = *(_DEVICE_OBJECT **)(a2 + 224);
  Irp = IoAllocateIrpEx(v30, v30->StackSize, 0);
  v21 = Irp;
  if ( !Irp )
  {
    v25 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x121298u);
    }
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_29;
    }
    v27 = 1184933;
    goto LABEL_44;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 14;
  CurrentStackLocation[-1].Parameters.Read.Length = 0;
  CurrentStackLocation[-1].Parameters.Create.Options = v19;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2987012;
  if ( v19 )
  {
    Irp->AssociatedIrp.MasterIrp = (_IRP *)v17;
  }
  else
  {
    Irp->Flags = 0;
    Irp->UserBuffer = 0LL;
  }
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  PriorityInfo.Size = 16;
  *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
  PriorityInfo.IoPriority = IoPriorityNormal;
  if ( IoRetrievePriorityInfo(Irp, 0LL, Irp->Tail.Overlay.Thread, &PriorityInfo) >= 0 )
  {
    IoSetIoPriorityHint(v21, PriorityInfo.IoPriority);
  }
  CurrentStackLocation[-1].Flags |= 0x10u;
  CurrentStackLocation[-1].DeviceObject = v30;
  v23 = v21->Tail.Overlay.CurrentStackLocation;
  v21->UserIosb = 0LL;
  v21->UserEvent = 0LL;
  v23[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)NtfsAsyncFileLevelTrimCompletionRoutine;
  v23[-1].Context = (PVOID)v31;
  v23[-1].Control = -32;
  v24 = NtfsCallStorageDriver(a1, v30, v21, a2, 0LL, 0LL, 0LL);
  v25 = v24;
  if ( v24 >= 0 )
  {
    *a4 = 0LL;
    *a6 = 0;
    a5->QuadPart = 0LL;
    goto LABEL_13;
  }
  v21->IoStatus.Status = v24;
  IofCompleteRequest(v21, 1);
  if ( NtfsStatusDebugFlags
    && v25 < 0xFFFFFFED
    && v25 != -1073741802
    && v25 != -1073741807
    && v25 + 2147483643 > 1
    && v25 != -1073741608 )
  {
    v27 = 1184966;
LABEL_44:
    NtfsStatusTraceAndDebugInternal(0LL, v25, v27);
  }
LABEL_29:
  if ( *(int *)(a7 + 56) >= 0 )
  {
    if ( NtfsStatusDebugFlags
      && v25 < 0xFFFFFFED
      && v25 != -1073741802
      && v25 != -1073741807
      && v25 + 2147483643 > 1
      && v25 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v25, 0x12724Bu);
    }
    *(_DWORD *)(a7 + 56) = v25;
  }
  if ( Src )
  {
    v12 = (__int64)v11;
  }
  NtfsAsyncFileLevelTrimCompletionRoutine(0LL, 0LL, v12);
LABEL_13:
  if ( NtfsStatusDebugFlags
    && v25
    && v25 != 294
    && v25 - 298 > 1
    && v25 < 0xFFFFFFED
    && v25 != -1073741608
    && v25 != -1073741802
    && v25 != -1073741807
    && v25 + 2147483643 > 1
    && v25 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(0LL, v25, 0x127269u);
  }
  return v25;
}
