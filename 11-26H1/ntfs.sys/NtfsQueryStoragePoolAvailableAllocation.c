/*
 * XREFs of NtfsQueryStoragePoolAvailableAllocation
 * Callers:
 *     NtfsGatherAllocationInformation
 *     NtfsGatherAllocationInformationEx
 * Callees:
 *     __security_check_cookie
 *     NtfsCallStorageDriver
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall NtfsQueryStoragePoolAvailableAllocation(__int64 a1, __int64 a2, __int64 *a3)
{
  unsigned int *PoolWithTag; // rdi
  _DEVICE_OBJECT *v6; // r13
  PIRP Irp; // rax
  _IRP *v8; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  int v10; // eax
  unsigned int v11; // r15d
  unsigned int v12; // r8d
  unsigned int v13; // esi
  __int64 v14; // rax
  unsigned int v15; // edx
  unsigned int v16; // [rsp+44h] [rbp-A4h] BYREF
  unsigned int *v17; // [rsp+48h] [rbp-A0h]
  _KEVENT Event; // [rsp+50h] [rbp-98h] BYREF
  PIRP v19; // [rsp+70h] [rbp-78h]
  __int64 *v20; // [rsp+78h] [rbp-70h]
  __int128 v21; // [rsp+80h] [rbp-68h] BYREF
  _IO_PRIORITY_INFO PriorityInfo; // [rsp+90h] [rbp-58h] BYREF

  v20 = a3;
  *(_WORD *)((char *)&Event.Header.SignalState + 1) = 0;
  HIBYTE(Event.Header.SignalState) = 0;
  *(_WORD *)((char *)&Event.Header.WaitListHead.Blink + 1) = 0;
  BYTE3(Event.Header.WaitListHead.Blink) = 0;
  PoolWithTag = (unsigned int *)ExAllocatePoolWithTag(NonPagedPoolNx, 0x38uLL, '0ftN');
  v17 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x2406EDu);
    }
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 2361069LL);
  }
  *(_OWORD *)PoolWithTag = 0LL;
  *((_QWORD *)PoolWithTag + 2) = 0LL;
  PoolWithTag[6] = 0;
  *PoolWithTag = 28;
  PoolWithTag[1] = -2147483621;
  PoolWithTag[2] = 1;
  v6 = *(_DEVICE_OBJECT **)(a2 + 224);
  v19 = 0LL;
  v16 = 0;
  memset(&Event, 0, sizeof(Event));
  v21 = 0LL;
  KeInitializeEvent(&Event, NotificationEvent, 0);
  PriorityInfo = 0LL;
  Irp = IoAllocateIrpEx(v6, v6->StackSize, 0);
  v8 = Irp;
  v19 = Irp;
  if ( !Irp )
  {
    v13 = -1073741670;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x121298u);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x1213E3u);
    }
LABEL_17:
    if ( NtfsStatusDebugFlags
      && v13 < 0xFFFFFFED
      && v13 != -1073741802
      && v13 != -1073741807
      && v13 + 2147483643 > 1
      && v13 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v13, 0x240703u);
    }
    NtfsRaiseStatusInternal(a1, v13, 0, 0, 2361091LL);
  }
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  CurrentStackLocation[-1].MajorFunction = 14;
  CurrentStackLocation[-1].Parameters.Read.Length = 56;
  CurrentStackLocation[-1].Parameters.Create.Options = 28;
  CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2987012;
  Irp->AssociatedIrp.MasterIrp = (_IRP *)PoolWithTag;
  Irp->Tail.Overlay.Thread = KeGetCurrentThread();
  PriorityInfo.Size = 16;
  *(_QWORD *)&PriorityInfo.ThreadPriority = 0xFFFFLL;
  PriorityInfo.IoPriority = IoPriorityNormal;
  if ( IoRetrievePriorityInfo(Irp, 0LL, Irp->Tail.Overlay.Thread, &PriorityInfo) >= 0 )
  {
    IoSetIoPriorityHint(v8, PriorityInfo.IoPriority);
  }
  CurrentStackLocation[-1].DeviceObject = v6;
  v8->UserIosb = (PIO_STATUS_BLOCK)&v21;
  v8->UserEvent = &Event;
  v10 = NtfsCallStorageDriver(a1, v6, v8, a2, 0LL, 0LL, (NTSTATUS *)&v16);
  v11 = v10;
  if ( v10 >= 0 )
  {
    v11 = v16;
    if ( v16 == 259 )
    {
      KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      v11 = v21;
    }
    if ( NtfsStatusDebugFlags
      && v11 != 294
      && v11
      && v11 - 298 > 1
      && v11 < 0xFFFFFFED
      && v11 != -1073741608
      && v11 != -1073741802
      && v11 != -1073741807
      && v11 + 2147483643 > 1
      && v11 != 259 )
    {
      v12 = 1184775;
      goto LABEL_49;
    }
  }
  else
  {
    v8->IoStatus.Status = v10;
    IofCompleteRequest(v8, 1);
    if ( NtfsStatusDebugFlags
      && v11 < 0xFFFFFFED
      && v11 != -1073741802
      && v11 != -1073741807
      && v11 + 2147483643 > 1
      && v11 != -1073741608 )
    {
      v12 = 1184757;
LABEL_49:
      NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    }
  }
  v13 = v11;
  if ( (v11 & 0x80000000) != 0 )
  {
    goto LABEL_17;
  }
  if ( PoolWithTag[1] != -2147483621
    || (v14 = PoolWithTag[7], (unsigned int)v14 < 0x24)
    || (unsigned int)v14 > 0x38
    || (v14 & 7) != 0
    || (v15 = PoolWithTag[8], v15 < 0x10)
    || v15 > 56 - (int)v14 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000183, 0x240710u);
    }
    NtfsRaiseStatusInternal(a1, -1073741437, 0, 0, 2361104LL);
  }
  *v20 = *(__int64 *)((char *)PoolWithTag + v14 + 8) >> *(_BYTE *)(a2 + 488);
  ExFreePoolWithTag(PoolWithTag, 0);
}
