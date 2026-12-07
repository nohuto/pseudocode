/*
 * XREFs of NtfsDeviceIoControlAsync3
 * Callers:
 *     NtfsMarkUnusedContextPreTrimWorkItemProcessing
 *     NtfsOffloadRead
 *     NtfsOffloadWrite
 *     NtfsSetTPMap
 *     NtfsUpdateTPInfo
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsCallStorageDriver
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsDeviceIoControlAsync3(
        __int64 a1,
        _DEVICE_OBJECT *a2,
        __int64 a3,
        __int64 a4,
        IO_COMPLETION_ROUTINE *a5,
        void *a6,
        _IRP *Src,
        ULONG NumberOfBytes,
        ULONG a9,
        char a10,
        NTSTATUS *a11,
        _IRP **a12)
{
  PIRP Irp; // rax
  _IRP *v16; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  ULONG v18; // eax
  _IO_STACK_LOCATION *v19; // r8
  int v20; // eax
  unsigned int v21; // edi
  unsigned int v23; // r8d
  _IRP *PoolWithTag; // rax
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+48h] [rbp-50h] BYREF

  Irp = IoAllocateIrpEx(a2, a2->StackSize, 0);
  v16 = Irp;
  if ( Irp )
  {
    CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
    v18 = a9;
    CurrentStackLocation[-1].MajorFunction = 14;
    CurrentStackLocation[-1].Parameters.Read.Length = a9;
    CurrentStackLocation[-1].Parameters.Create.Options = NumberOfBytes;
    CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2987012;
    if ( !NumberOfBytes && !a9 )
    {
      v16->Flags = 0;
      v16->UserBuffer = 0LL;
      goto LABEL_5;
    }
    if ( (a10 & 1) != 0 )
    {
      v16->AssociatedIrp.MasterIrp = Src;
LABEL_5:
      v16->Tail.Overlay.Thread = KeGetCurrentThread();
      PriorityInfo.Size = 16;
      *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
      PriorityInfo.IoPriority = IoPriorityNormal;
      if ( IoRetrievePriorityInfo(v16, 0LL, v16->Tail.Overlay.Thread, &PriorityInfo) >= 0 )
      {
        IoSetIoPriorityHint(v16, PriorityInfo.IoPriority);
      }
      CurrentStackLocation[-1].DeviceObject = a2;
      if ( (a10 & 2) != 0 )
      {
        CurrentStackLocation[-1].Flags |= 0x10u;
      }
      v19 = v16->Tail.Overlay.CurrentStackLocation;
      v16->UserIosb = 0LL;
      v16->UserEvent = 0LL;
      v19[-1].CompletionRoutine = a5;
      v19[-1].Context = a6;
      v19[-1].Control = -32;
      v20 = NtfsCallStorageDriver(a1, a2, v16, a3, 0LL, 0LL, a11);
      v21 = v20;
      if ( v20 < 0 )
      {
        v16->IoStatus.Status = v20;
        IofCompleteRequest(v16, 1);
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
    if ( a9 <= NumberOfBytes )
    {
      v18 = NumberOfBytes;
    }
    PoolWithTag = (_IRP *)ExAllocatePoolWithTag(NonPagedPoolNxCacheAligned, v18, 'fFtN');
    v16->AssociatedIrp.MasterIrp = PoolWithTag;
    if ( PoolWithTag )
    {
      memmove(PoolWithTag, Src, NumberOfBytes);
      v16->Flags = 48;
      goto LABEL_5;
    }
    IoFreeIrp(v16);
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
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1214A5u);
  }
  return 3221225626LL;
}
