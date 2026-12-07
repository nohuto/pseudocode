/*
 * XREFs of IopWriteFile
 * Callers:
 *     IopIoRingDispatchWrite
 *     NtWriteFile
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     IopAllocateAndPopulateWriteIrp
 *     IopReleaseFileObjectLock
 *     IopSynchronousServiceTail
 *     IopValidateAndGetWriteParameters
 *     KeSetEvent
 *     MmIsDriverVerifying
 *     ObfDereferenceObject
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     VfFastIoCheckState
 *     VfFastIoSnapState
 */

__int64 __fastcall IopWriteFile(
        struct _FILE_OBJECT *BugCheckParameter2,
        void *a2,
        __int64 a3,
        __int64 a4,
        volatile void *Destination,
        __int64 a6,
        int a7,
        __int64 a8,
        unsigned int *a9,
        char a10,
        __int64 a11,
        __int64 a12,
        int a13,
        __int64 a14)
{
  volatile void *v15; // r12
  __int64 v16; // rsi
  unsigned int v17; // r14d
  __int64 result; // rax
  __int64 v19; // r9
  PDEVICE_OBJECT v20; // rdi
  PFAST_IO_WRITE FastIoWrite; // r13
  unsigned int *v22; // r15
  char v23; // di
  struct _KTHREAD *CurrentThread; // rax
  unsigned __int64 v25; // rdx
  struct _KTHREAD *v26; // rax
  __int64 v27; // rdx
  void *v28; // r8
  PRKEVENT v29; // rcx
  struct _DRIVER_OBJECT *DriverObject; // r15
  __int64 v31; // [rsp+20h] [rbp-F8h]
  __int128 Source; // [rsp+50h] [rbp-C8h] BYREF
  struct _KTHREAD *v33; // [rsp+60h] [rbp-B8h] BYREF
  __int16 v34; // [rsp+68h] [rbp-B0h]
  char v35; // [rsp+6Ah] [rbp-AEh]
  int v36; // [rsp+6Bh] [rbp-ADh]
  char v37; // [rsp+6Fh] [rbp-A9h]
  struct _FILE_OBJECT *v38; // [rsp+70h] [rbp-A8h]
  PDEVICE_OBJECT DeviceObject; // [rsp+78h] [rbp-A0h]
  PRKEVENT Event; // [rsp+80h] [rbp-98h]
  __int64 v41; // [rsp+88h] [rbp-90h]
  __int64 v42; // [rsp+90h] [rbp-88h]
  volatile void *v43; // [rsp+98h] [rbp-80h]
  __int64 v44; // [rsp+A0h] [rbp-78h]
  int v45; // [rsp+A8h] [rbp-70h]
  int v46; // [rsp+ACh] [rbp-6Ch]
  __int64 v47; // [rsp+B0h] [rbp-68h] BYREF
  __int64 v48; // [rsp+B8h] [rbp-60h]
  __int64 v49; // [rsp+C0h] [rbp-58h]
  __int64 v50; // [rsp+C8h] [rbp-50h]
  int v51; // [rsp+D0h] [rbp-48h]
  int v52; // [rsp+D4h] [rbp-44h]
  __int64 v53; // [rsp+D8h] [rbp-40h]
  __int64 v54; // [rsp+E0h] [rbp-38h]
  PIRP Irp; // [rsp+130h] [rbp+18h] BYREF

  v36 = 0;
  v37 = 0;
  v46 = 0;
  v48 = 0LL;
  v52 = 0;
  Irp = 0LL;
  v33 = 0LL;
  v34 = 0;
  v35 = 1;
  v38 = BugCheckParameter2;
  DeviceObject = 0LL;
  Event = 0LL;
  v41 = a3;
  v42 = a4;
  v15 = Destination;
  v43 = Destination;
  v16 = a6;
  v44 = a6;
  v17 = a7;
  v45 = a7;
  v47 = 0LL;
  v49 = a11;
  v50 = a12;
  v51 = a13;
  v53 = a14;
  v54 = 0LL;
  result = IopValidateAndGetWriteParameters(&v33, a2, a8, a9, a10);
  if ( (int)result >= 0 )
  {
    if ( !HIBYTE(v34) || !BugCheckParameter2->PrivateCacheMap )
    {
      goto LABEL_3;
    }
    Source = 0LL;
    v20 = DeviceObject;
    FastIoWrite = DeviceObject->DriverObject->FastIoDispatch->FastIoWrite;
    if ( (MmVerifierData & 0x10) != 0 && (DriverObject = DeviceObject->DriverObject, MmIsDriverVerifying(DriverObject)) )
    {
      v22 = VfFastIoSnapState((__int64)DriverObject);
      v20 = DeviceObject;
    }
    else
    {
      v22 = 0LL;
    }
    LODWORD(v31) = v48;
    LOBYTE(v19) = 1;
    v23 = guard_dispatch_icall_no_overrides((__int64)BugCheckParameter2, &v47, v17, v19, v31, v16, &Source, v20);
    if ( v22 )
    {
      VfFastIoCheckState(v22, (ULONG_PTR)FastIoWrite);
    }
    if ( v23 && !(_DWORD)Source )
    {
      CurrentThread = KeGetCurrentThread();
      ++CurrentThread->WriteOperationCount;
      __incgsdword(0x2F60u);
      v25 = DWORD2(Source);
      v26 = KeGetCurrentThread();
      v26->WriteTransferCount += DWORD2(Source);
      __addgsqword(0x2F70u, v25);
      if ( (_BYTE)v34 )
      {
        RtlCopyToUser(v15, &Source, 0x10uLL);
      }
      else
      {
        RtlCopyVolatileMemory(v15, &Source, 0x10uLL);
      }
      v29 = Event;
      if ( Event )
      {
        if ( (BugCheckParameter2->Flags & 0x8000000) == 0 )
        {
          KeSetEvent(Event, 0, 0);
          v29 = Event;
        }
        ObfDereferenceObject(v29);
      }
      IopReleaseFileObjectLock((ULONG_PTR)BugCheckParameter2, v27, v28);
      ObfDereferenceObject(BugCheckParameter2);
      return (unsigned int)Source;
    }
    else
    {
LABEL_3:
      result = IopAllocateAndPopulateWriteIrp((__int64)&v33, &Irp);
      if ( (int)result >= 0 )
      {
        return IopSynchronousServiceTail(DeviceObject, Irp, BugCheckParameter2, v35, v34, SHIBYTE(v34), 1u);
      }
    }
  }
  return result;
}
