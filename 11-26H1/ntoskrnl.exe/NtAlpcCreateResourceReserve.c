/*
 * XREFs of NtAlpcCreateResourceReserve
 * Callers:
 *     DifNtAlpcCreateResourceReserveWrapper
 * Callees:
 *     AlpcpCreateReserve
 *     KeLeaveCriticalRegion
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtAlpcCreateResourceReserve(HANDLE PortHandle, ULONG Flags, SIZE_T MessageSize, PULONG ResourceId)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE PreviousMode; // r14
  NTSTATUS v9; // ebx
  PVOID v10; // rdi
  ULONG v12; // eax
  int ULongFromUser; // eax
  PVOID SiloContext; // [rsp+38h] [rbp-30h] BYREF
  __int64 v15; // [rsp+40h] [rbp-28h] BYREF

  v15 = 0LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  if ( Flags )
  {
    v9 = STATUS_INVALID_PARAMETER;
  }
  else
  {
    PreviousMode = KeGetCurrentThread()->PreviousMode;
    if ( PreviousMode )
    {
      ULongFromUser = RtlReadULongFromUser(ResourceId);
      RtlWriteULongToUser(ResourceId, ULongFromUser);
    }
    SiloContext = 0LL;
    v9 = ObReferenceObjectByHandle(PortHandle, 1u, AlpcPortObjectType, PreviousMode, &SiloContext, 0LL);
    if ( v9 >= 0 )
    {
      v10 = SiloContext;
      v9 = AlpcpCreateReserve((unsigned __int64 *)SiloContext, MessageSize, &v15);
      if ( v9 >= 0 )
      {
        v12 = v15 | 0x80000000;
        if ( PreviousMode )
        {
          RtlWriteULongToUser(ResourceId, v12);
        }
        else
        {
          *ResourceId = v12;
        }
      }
      ObfDereferenceObject(v10);
    }
  }
  KeLeaveCriticalRegion();
  return v9;
}
