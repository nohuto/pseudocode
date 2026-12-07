/*
 * XREFs of ?DpiIndirectSendAsyncUserModeRequest@@YAJPEAU_FILE_OBJECT@@PEAU_DEVICE_OBJECT@@KPEAXK2KP6AX2PEAU_IO_STATUS_BLOCK@@@Z2PEAHPEAPEAU_IRP@@@Z
 * Callers:
 *     DpiIndirectCbSendMessage
 * Callees:
 *     ?Free@?$AUTO_FREE_POOL@PEAUIDD_COMPLETION_CONTEXT@@@@QEAAXXZ
 *     memmove
 */

__int64 __fastcall DpiIndirectSendAsyncUserModeRequest(
        _FILE_OBJECT *Object,
        PDEVICE_OBJECT DeviceObject,
        __int64 a3,
        void *a4,
        size_t Size,
        void *a6,
        unsigned int a7,
        void (*a8)(void *, struct _IO_STATUS_BLOCK *),
        void *a9,
        int *a10)
{
  int *v10; // rsi
  unsigned int v13; // ebx
  size_t v14; // rbx
  unsigned int v15; // ebp
  unsigned int v16; // eax
  unsigned int v17; // eax
  _QWORD *Pool2; // rdi
  void (*v19)(void *, struct _IO_STATUS_BLOCK *); // rax
  NTSTATUS v20; // r14d
  PIRP Irp; // rax
  _IRP *v22; // r14
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  void *v24; // rcx
  _IO_STACK_LOCATION *v25; // rax
  NTSTATUS v26; // eax
  void *v28; // [rsp+60h] [rbp+8h] BYREF
  void *Src; // [rsp+78h] [rbp+20h]

  Src = a4;
  v10 = a10;
  v28 = 0LL;
  if ( a10 )
  {
    *a10 = 0;
  }
  if ( Object )
  {
    v14 = (unsigned int)Size;
    v15 = a7;
    v16 = Size;
    if ( (unsigned int)Size <= a7 )
    {
      v16 = a7;
    }
    v17 = v16 + 56;
    if ( v17 >= 0x38 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, 'trpD');
      AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v28);
      v28 = Pool2;
      a10 = 0LL;
      AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free((void **)&a10);
      if ( Pool2 )
      {
        v19 = a8;
        *Pool2 = Object;
        Pool2[3] = v19;
        Pool2[4] = a9;
        *((_DWORD *)Pool2 + 12) = 1;
        v20 = ObReferenceObjectByPointer(Object, 0x10000000u, (POBJECT_TYPE)IoFileObjectType, 0);
        if ( v20 >= 0 )
        {
          Irp = IoAllocateIrp(DeviceObject->StackSize, 0);
          v22 = Irp;
          if ( Irp )
          {
            CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
            v24 = a6;
            if ( !v15 )
            {
              v24 = 0LL;
            }
            CurrentStackLocation[-1].MajorFunction = 14;
            CurrentStackLocation[-1].Parameters.Read.Length = v15;
            CurrentStackLocation[-1].Parameters.Create.Options = v14;
            CurrentStackLocation[-1].Parameters.Read.ByteOffset.LowPart = 2296832;
            Irp->UserBuffer = v24;
            Pool2[5] = v24;
            if ( (_DWORD)v14 || v15 )
            {
              Irp->AssociatedIrp.MasterIrp = (_IRP *)(Pool2 + 7);
              if ( (_DWORD)v14 )
              {
                memmove(Pool2 + 7, Src, v14);
              }
            }
            CurrentStackLocation[-1].FileObject = Object;
            v25 = v22->Tail.Overlay.CurrentStackLocation;
            v28 = 0LL;
            v25[-1].CompletionRoutine = (PIO_COMPLETION_ROUTINE)DpiIndirectIoCompleteRoutine;
            v25[-1].Context = Pool2;
            v25[-1].Control = -32;
            v26 = IofCallDriver(DeviceObject, v22);
            if ( v10 )
            {
              *v10 = 1;
            }
            v13 = v26;
          }
          else
          {
            v13 = -1073741801;
            WdLogSingleEntry1(6LL, -1073741801LL);
            WdLogGlobalForLineNumber = 760;
            ObfDereferenceObject(Object);
          }
        }
        else
        {
          WdLogSingleEntry0(2LL);
          WdLogGlobalForLineNumber = 748;
          v13 = v20;
        }
      }
      else
      {
        v13 = -1073741801;
        WdLogSingleEntry1(6LL, -1073741801LL);
        WdLogGlobalForLineNumber = 735;
      }
    }
    else
    {
      v13 = -1073741675;
      WdLogSingleEntry1(2LL, -1073741675LL);
      WdLogGlobalForLineNumber = 722;
    }
  }
  else
  {
    WdLogSingleEntry1(3LL, (__int64)DeviceObject);
    WdLogGlobalForLineNumber = 707;
    v13 = -1073741130;
  }
  AUTO_FREE_POOL<IDD_COMPLETION_CONTEXT *>::Free(&v28);
  return v13;
}
