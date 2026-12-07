/*
 * XREFs of NtfsBuildBufferedDeviceControlIrp
 * Callers:
 *     NtfsDeviceIoControl2
 * Callees:
 *     __security_check_cookie
 *     memmove
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsBuildBufferedDeviceControlIrp(
        _DEVICE_OBJECT *a1,
        ULONG a2,
        _IRP *a3,
        unsigned int a4,
        unsigned int a5,
        char a6,
        PIRP *a7)
{
  size_t v9; // rsi
  PIRP Irp; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdi
  unsigned int v13; // eax
  PIRP v14; // rcx
  unsigned int v16; // r8d
  char v17; // cl
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+20h] [rbp-48h] BYREF

  v9 = a4;
  Irp = IoAllocateIrpEx(a1, a1->StackSize, 0);
  *a7 = Irp;
  if ( !Irp )
  {
    if ( NtfsStatusDebugFlags )
    {
      v16 = 1184408;
LABEL_15:
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, v16);
    }
    return 3221225626LL;
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v13 = a5;
  CurrentStackLocation[-1].MajorFunction = 14;
  CurrentStackLocation[-1].Parameters.Read.Length = a5;
  CurrentStackLocation[-1].Parameters.Create.Options = v9;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = a2;
  if ( !(_DWORD)v9 && !a5 )
  {
    (*a7)->Flags = 0;
    (*a7)->UserBuffer = 0LL;
    goto LABEL_5;
  }
  if ( (a6 & 1) == 0 )
  {
    if ( a5 <= (unsigned int)v9 )
    {
      v13 = v9;
    }
    (*a7)->AssociatedIrp.MasterIrp = (_IRP *)ExAllocatePoolWithTag(NonPagedPoolNxCacheAligned, v13, 'fFtN');
    if ( (*a7)->AssociatedIrp.MasterIrp )
    {
      memmove((*a7)->AssociatedIrp.MasterIrp, a3, v9);
      (*a7)->Flags = 48;
      goto LABEL_5;
    }
    IoFreeIrp(*a7);
    v17 = NtfsStatusDebugFlags;
    *a7 = 0LL;
    if ( v17 )
    {
      v16 = 1184445;
      goto LABEL_15;
    }
    return 3221225626LL;
  }
  (*a7)->AssociatedIrp.MasterIrp = a3;
LABEL_5:
  (*a7)->Tail.Overlay.Thread = KeGetCurrentThread();
  v14 = *a7;
  PriorityInfo.Size = 16;
  *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
  PriorityInfo.IoPriority = IoPriorityNormal;
  if ( IoRetrievePriorityInfo(v14, 0LL, v14->Tail.Overlay.Thread, &PriorityInfo) >= 0 )
  {
    IoSetIoPriorityHint(*a7, PriorityInfo.IoPriority);
  }
  CurrentStackLocation[-1].DeviceObject = a1;
  if ( (a6 & 2) != 0 )
  {
    CurrentStackLocation[-1].Flags |= 0x10u;
  }
  return 0LL;
}
