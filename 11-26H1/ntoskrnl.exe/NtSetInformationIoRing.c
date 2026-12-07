/*
 * XREFs of NtSetInformationIoRing
 * Callers:
 *     DifNtSetInformationIoRingWrapper
 * Callees:
 *     IopExceptionFilter
 *     IopIoRingUpdateCompletionUserEvent
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForRead
 *     RtlCopyVolatileMemory
 *     RtlReadULong64FromUser
 */

NTSTATUS NtSetInformationIoRing(
        HANDLE IoRingHandle,
        ULONG IoRingInformationClass,
        ULONG IoRingInformationLength,
        PVOID IoRingInformation)
{
  struct _KTHREAD *CurrentThread; // r14
  PVOID v8; // rdi
  ULONG v9; // ecx
  int v10; // ebx
  KPROCESSOR_MODE PreviousMode; // r14
  NTSTATUS updated; // eax
  __int64 Destination; // [rsp+38h] [rbp-40h] BYREF
  PVOID Object; // [rsp+40h] [rbp-38h] BYREF

  CurrentThread = KeGetCurrentThread();
  v8 = 0LL;
  Object = 0LL;
  if ( IoRingInformationClass > 1 )
  {
    goto LABEL_15;
  }
  v9 = *((_DWORD *)&IopIoRingSetOperationLength + (int)IoRingInformationClass);
  if ( !v9 )
  {
    goto LABEL_15;
  }
  if ( IoRingInformationLength < v9 )
  {
    v10 = -1073741820;
    goto LABEL_16;
  }
  PreviousMode = CurrentThread->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForRead(IoRingInformation, IoRingInformationLength, 1u);
  }
  Object = 0LL;
  v10 = ObReferenceObjectByHandle(IoRingHandle, 0, IoRingObjectType, PreviousMode, &Object, 0LL);
  v8 = Object;
  if ( v10 >= 0 )
  {
    if ( IoRingInformationClass == 1 )
    {
      Destination = 0LL;
      if ( PreviousMode )
      {
        Destination = RtlReadULong64FromUser((__int64)IoRingInformation);
      }
      else
      {
        RtlCopyVolatileMemory(&Destination, IoRingInformation, 8uLL);
      }
      updated = IopIoRingUpdateCompletionUserEvent((__int64)v8, (void **)&Destination, PreviousMode);
      v10 = updated;
      if ( updated == STATUS_INVALID_HANDLE || updated == STATUS_OBJECT_TYPE_MISMATCH )
      {
        v10 = -1073741582;
      }
      goto LABEL_16;
    }
LABEL_15:
    v10 = -1073741821;
  }
LABEL_16:
  if ( v8 )
  {
    ObfDereferenceObject(v8);
  }
  return v10;
}
