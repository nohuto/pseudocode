/*
 * XREFs of DpiMiracastSendAsyncUserModeRequest
 * Callers:
 *     DpiMiracastCbSendUserModeMessage
 *     DpiMiracastStopMiracastSessionSync
 *     DxgkMiracastStartMiracastSession
 * Callees:
 *     McTemplateK0pqtqq_EtwWriteTransfer
 *     memmove
 */

__int64 __fastcall DpiMiracastSendAsyncUserModeRequest(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        size_t Size,
        void *a6,
        unsigned int a7,
        __int64 a8,
        __int64 a9,
        PDEVICE_OBJECT DeviceObject,
        _IRP **a11)
{
  char v11; // r14
  void *v15; // rsi
  __int64 v16; // rcx
  __int64 v17; // r8
  unsigned __int32 v18; // ebx
  unsigned int v19; // eax
  unsigned int v20; // eax
  _QWORD *Pool2; // rax
  _QWORD *v22; // r14
  CCHAR StackSize; // cl
  PIRP Irp; // rax
  _IRP *v25; // rbx
  _IO_STACK_LOCATION *v27; // rax
  __int64 v29; // [rsp+20h] [rbp-58h]
  __int64 v30; // [rsp+28h] [rbp-50h]
  __int64 v31; // [rsp+30h] [rbp-48h]
  __int64 v32; // [rsp+38h] [rbp-40h]
  int v33; // [rsp+90h] [rbp+18h]
  PDEVICE_OBJECT DeviceObjecta; // [rsp+C8h] [rbp+50h]
  __int64 CurrentStackLocation; // [rsp+D0h] [rbp+58h]

  v33 = a3;
  v11 = 0;
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
  {
    McTemplateK0pqtqq_EtwWriteTransfer((__int64)a1, &EventEnterMiracastSendUserModeRequest, a3, a1[12], 0, Size, a7, 0);
  }
  if ( DeviceObject )
  {
    LOBYTE(DeviceObject->Type) = 0;
  }
  if ( a11 )
  {
    *a11 = 0LL;
  }
  if ( (struct _KTHREAD *)a1[11] != KeGetCurrentThread() )
  {
    v11 = 1;
    ExEnterCriticalRegionAndAcquireFastMutexUnsafe((__int64)(a1 + 4));
    a1[11] = KeGetCurrentThread();
  }
  v15 = (void *)a1[22];
  DeviceObjecta = (PDEVICE_OBJECT)a1[23];
  if ( v15 )
  {
    ObfReferenceObject(v15);
  }
  if ( v11 )
  {
    a1[11] = 0LL;
    ExReleaseFastMutexUnsafeAndLeaveCriticalRegion((__int64)(a1 + 4));
  }
  if ( !v15 )
  {
    WdLogSingleEntry1(3LL, (__int64)a1);
    WdLogGlobalForLineNumber = 3373;
    v18 = -1073741130;
    goto LABEL_34;
  }
  v19 = Size;
  if ( (unsigned int)Size <= a7 )
  {
    v19 = a7;
  }
  v20 = v19 + 64;
  if ( v20 < 0x40 )
  {
    v18 = -1073741675;
    WdLogSingleEntry1(2LL, -1073741675LL);
    WdLogGlobalForLineNumber = 3394;
LABEL_19:
    ObfDereferenceObject(v15);
    goto LABEL_34;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v20, 'trpD');
  v22 = Pool2;
  if ( !Pool2 )
  {
    v18 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 3415;
    goto LABEL_19;
  }
  *Pool2 = v15;
  Pool2[1] = a1[12];
  StackSize = DeviceObjecta->StackSize;
  Pool2[4] = a8;
  Pool2[5] = a9;
  *((_DWORD *)Pool2 + 14) = a11 == 0LL;
  Irp = IoAllocateIrp(StackSize, 0);
  v25 = Irp;
  if ( !Irp )
  {
    v18 = -1073741801;
    WdLogSingleEntry1(6LL, -1073741801LL);
    WdLogGlobalForLineNumber = 3440;
    ExFreePoolWithTag(v22, 0);
    goto LABEL_19;
  }
  CurrentStackLocation = (__int64)Irp->Tail.Overlay.CurrentStackLocation;
  *(_DWORD *)(CurrentStackLocation - 48) = v33;
  *(_BYTE *)(CurrentStackLocation - 72) = 14;
  *(_DWORD *)(CurrentStackLocation - 64) = a7;
  *(_DWORD *)(CurrentStackLocation - 56) = Size;
  if ( !a7 )
  {
    a6 = 0LL;
  }
  Irp->UserBuffer = a6;
  v22[6] = a6;
  if ( (_DWORD)Size || a7 )
  {
    Irp->AssociatedIrp.MasterIrp = (_IRP *)(v22 + 8);
    if ( (_DWORD)Size )
    {
      memmove(v22 + 8, a4, (unsigned int)Size);
    }
  }
  *(_QWORD *)(CurrentStackLocation - 24) = v15;
  v27 = v25->Tail.Overlay.CurrentStackLocation;
  v27[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)&DpiMiracastIoCompleteRoutine;
  v27[-1].Context = v22;
  v27[-1].Control = -32;
  if ( a11 )
  {
    *a11 = v25;
  }
  v18 = IofCallDriver(DeviceObjecta, v25);
  if ( DeviceObject )
  {
    LOBYTE(DeviceObject->Type) = 1;
  }
LABEL_34:
  if ( (Microsoft_Windows_DxgKrnlEnableBits & 0x10000000000LL) != 0 )
  {
    LODWORD(v32) = v18;
    LODWORD(v31) = a7;
    LODWORD(v30) = Size;
    LODWORD(v29) = 0;
    McTemplateK0pqtqq_EtwWriteTransfer(v16, &EventLeaveMiracastSendUserModeRequest, v17, a1[12], v29, v30, v31, v32);
  }
  return v18;
}
