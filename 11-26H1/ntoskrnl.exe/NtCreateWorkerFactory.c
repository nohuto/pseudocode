/*
 * XREFs of NtCreateWorkerFactory
 * Callers:
 *     DifNtCreateWorkerFactoryWrapper
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpInitializeThreadHistory
 *     IoAllocateMiniCompletionPacket
 *     IopFreeMiniCompletionPacket
 *     KeDisableQueueingPriorityIncrement
 *     KeInitializeTimer2
 *     KeRegisterObjectNotification
 *     KeSetTimer2
 *     memset_0
 *     ObCloseHandle
 *     ObCreateObjectEx
 *     ObfDereferenceObject
 *     ObfDereferenceObjectWithTag
 *     ObInsertObjectEx
 *     ObOpenObjectByPointer
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceObjectByHandle
 *     PsReferenceSiloContext
 *     RtlReadULong64FromUser
 *     RtlWriteULong64ToUser
 */

NTSTATUS NtCreateWorkerFactory(
        PHANDLE WorkerFactoryHandleReturn,
        ACCESS_MASK DesiredAccess,
        PCOBJECT_ATTRIBUTES ObjectAttributes,
        HANDLE CompletionPortHandle,
        HANDLE WorkerProcessHandle,
        PVOID StartRoutine,
        PVOID StartParameter,
        ULONG MaxThreadCount,
        SIZE_T StackReserve,
        SIZE_T StackCommit)
{
  KPROCESSOR_MODE PreviousMode; // r14
  _QWORD *Pool2; // rax
  PVOID v16; // rsi
  NTSTATUS inserted; // ebx
  volatile signed __int32 *v18; // rcx
  PVOID v19; // r12
  PIO_MINI_COMPLETION_PACKET_USER MiniCompletionPacket; // rax
  _QWORD *v21; // rdi
  SIZE_T v22; // rcx
  SIZE_T v23; // rcx
  PVOID v24; // rcx
  __int64 ULong64FromUser; // rax
  ULONG_PTR v27; // rcx
  int Object; // [rsp+20h] [rbp-A8h]
  HANDLE Handle; // [rsp+58h] [rbp-70h] BYREF
  PVOID v30; // [rsp+68h] [rbp-60h] BYREF
  PVOID v31; // [rsp+70h] [rbp-58h] BYREF
  PVOID v32[2]; // [rsp+78h] [rbp-50h] BYREF
  __int64 v33[8]; // [rsp+88h] [rbp-40h] BYREF

  Handle = 0LL;
  v32[0] = 0LL;
  v33[0] = 0LL;
  v31 = 0LL;
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ULong64FromUser = RtlReadULong64FromUser((__int64)WorkerFactoryHandleReturn);
    RtlWriteULong64ToUser(WorkerFactoryHandleReturn, ULong64FromUser);
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 0x28uLL, 'cWpT');
  v16 = Pool2;
  if ( !Pool2 )
  {
    return STATUS_NO_MEMORY;
  }
  *Pool2 = 0LL;
  Pool2[3] = 0LL;
  *((_WORD *)Pool2 + 16) = 0;
  *((_BYTE *)Pool2 + 34) = 0;
  v30 = 0LL;
  inserted = ObReferenceObjectByHandle(CompletionPortHandle, 2u, IoCompletionObjectType, PreviousMode, &v30, 0LL);
  v18 = (volatile signed __int32 *)v30;
  *((_QWORD *)v16 + 1) = v30;
  if ( inserted < 0 )
  {
LABEL_23:
    ExFreePoolWithTag(v16, 0);
    return inserted;
  }
  KeDisableQueueingPriorityIncrement(v18);
  inserted = ObpReferenceObjectByHandleWithTag(
               (ULONG_PTR)WorkerProcessHandle,
               42,
               (__int64)PsProcessType,
               PreviousMode,
               'fWxE',
               &v31,
               0LL,
               0LL);
  if ( inserted < 0 )
  {
LABEL_22:
    ObfDereferenceObject(*((PVOID *)v16 + 1));
    goto LABEL_23;
  }
  v19 = v31;
  if ( KeGetCurrentThread()->ApcState.Process != v31 )
  {
    inserted = STATUS_INVALID_PARAMETER;
    goto LABEL_21;
  }
  inserted = ObOpenObjectByPointer(v31, 0x200u, 0LL, 0x2Au, (POBJECT_TYPE)PsProcessType, 0, &Handle);
  if ( inserted < 0 )
  {
LABEL_21:
    ObfDereferenceObjectWithTag(v19, 'fWxE');
    goto LABEL_22;
  }
  MiniCompletionPacket = IoAllocateMiniCompletionPacket(
                           (PIO_MINI_PACKET_CALLBACK_ROUTINE)ExpWorkerFactoryCompletionPacketRoutine,
                           v16);
  *((_QWORD *)v16 + 2) = MiniCompletionPacket;
  if ( !MiniCompletionPacket )
  {
    inserted = STATUS_NO_MEMORY;
LABEL_26:
    ObCloseHandle(Handle, 0);
    goto LABEL_21;
  }
  inserted = ObCreateObjectEx(
               PreviousMode,
               ExpWorkerFactoryObjectType,
               (volatile void *)ObjectAttributes,
               PreviousMode,
               Object,
               672,
               0,
               0,
               v32,
               0LL);
  if ( inserted < 0 )
  {
    v27 = *((_QWORD *)v16 + 2);
    *(_QWORD *)(v27 + 56) = 0LL;
    IopFreeMiniCompletionPacket(v27);
    goto LABEL_26;
  }
  v21 = v32[0];
  *((_QWORD *)v32[0] + 2) = v16;
  v21[14] = -10000000LL * ExpWorkerFactoryThreadIdleTimeoutInSeconds;
  *((_DWORD *)v21 + 94) = 0;
  *((_DWORD *)v21 + 95) = MaxThreadCount;
  *((_DWORD *)v21 + 99) = 0;
  v21[48] = 0LL;
  v22 = 0x10000LL;
  if ( StackReserve )
  {
    v22 = StackReserve;
  }
  v21[7] = v22;
  memset_0(v21 + 15, 0, 0x100uLL);
  v21[51] = 0LL;
  v23 = 4096LL;
  if ( StackCommit )
  {
    v23 = StackCommit;
  }
  v21[8] = v23;
  v21[3] = StartRoutine;
  v21[4] = StartParameter;
  v21[50] = 0LL;
  *((_DWORD *)v21 + 104) = 0;
  v21[5] = Handle;
  v21[6] = v19;
  *((_DWORD *)v21 + 98) = 0;
  *((_DWORD *)v21 + 166) = 0;
  *((_DWORD *)v21 + 152) = 1;
  KeInitializeTimer2((unsigned __int64)(v21 + 53), 0LL, 0LL, 8);
  ExpInitializeThreadHistory((__int64)v21);
  v21[13] = 0LL;
  PsReferenceSiloContext(v24);
  KeRegisterObjectNotification((__int64)(v21 + 53), (__int64)&ExpWorkerFactoryManagerQueue, (__int64)(v21 + 70));
  v32[0] = 0LL;
  v32[1] = (PVOID)-1LL;
  KeSetTimer2((__int64)(v21 + 53), v21[14], -v21[14], (__int64)v32);
  inserted = ObInsertObjectEx(v21, 0LL, DesiredAccess, 0, 0, 0LL, v33);
  LODWORD(Handle) = inserted;
  if ( inserted >= 0 )
  {
    if ( PreviousMode )
    {
      RtlWriteULong64ToUser(WorkerFactoryHandleReturn, v33[0]);
    }
    else
    {
      *WorkerFactoryHandleReturn = (HANDLE)v33[0];
    }
  }
  return inserted;
}
