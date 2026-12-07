/*
 * XREFs of NtQuerySemaphore
 * Callers:
 *     DifNtQuerySemaphoreWrapper
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtQuerySemaphore(
        HANDLE SemaphoreHandle,
        SEMAPHORE_INFORMATION_CLASS SemaphoreInformationClass,
        PVOID SemaphoreInformation,
        ULONG SemaphoreInformationLength,
        PULONG ReturnLength)
{
  KPROCESSOR_MODE PreviousMode; // di
  PULONG v10; // rbx
  int ULongFromUser; // eax
  int v13; // esi
  int v14; // r15d
  int v15; // r12d
  PVOID Object; // [rsp+40h] [rbp-48h] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForWrite(SemaphoreInformation, 8uLL, 4u);
    v10 = ReturnLength;
    if ( ReturnLength )
    {
      ULongFromUser = RtlReadULongFromUser(ReturnLength);
      RtlWriteULongToUser(ReturnLength, ULongFromUser);
    }
  }
  else
  {
    v10 = ReturnLength;
  }
  if ( SemaphoreInformationClass )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( SemaphoreInformationLength != 8 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  Object = 0LL;
  v13 = ObReferenceObjectByHandle(SemaphoreHandle, 1u, (POBJECT_TYPE)ExSemaphoreObjectType, PreviousMode, &Object, 0LL);
  if ( v13 >= 0 )
  {
    v14 = *((_DWORD *)Object + 1);
    v15 = *((_DWORD *)Object + 6);
    ObfDereferenceObject(Object);
    if ( PreviousMode )
    {
      RtlWriteULongToUser(SemaphoreInformation, v14);
    }
    else
    {
      *(_DWORD *)SemaphoreInformation = v14;
    }
    if ( PreviousMode )
    {
      RtlWriteULongToUser((_DWORD *)SemaphoreInformation + 1, v15);
    }
    else
    {
      *((_DWORD *)SemaphoreInformation + 1) = v15;
    }
    if ( v10 )
    {
      if ( PreviousMode )
      {
        RtlWriteULongToUser(v10, 8);
      }
      else
      {
        *v10 = 8;
      }
    }
  }
  return v13;
}
