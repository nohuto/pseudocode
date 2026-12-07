/*
 * XREFs of NtQueryIoCompletion
 * Callers:
 *     DifNtQueryIoCompletionWrapper
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryIoCompletion(
        HANDLE IoCompletionHandle,
        IO_COMPLETION_INFORMATION_CLASS IoCompletionInformationClass,
        PVOID IoCompletionInformation,
        ULONG IoCompletionInformationLength,
        PULONG ReturnLength)
{
  KPROCESSOR_MODE PreviousMode; // di
  PULONG v9; // rbx
  int ULongFromUser; // eax
  int v11; // esi
  int v12; // r14d
  PVOID Object; // [rsp+40h] [rbp-28h] BYREF

  if ( IoCompletionInformationClass )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  if ( IoCompletionInformationLength != 4 )
  {
    return STATUS_INFO_LENGTH_MISMATCH;
  }
  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForWrite(IoCompletionInformation, 4uLL, 4u);
    v9 = ReturnLength;
    if ( ReturnLength )
    {
      ULongFromUser = RtlReadULongFromUser(ReturnLength);
      RtlWriteULongToUser(ReturnLength, ULongFromUser);
    }
  }
  else
  {
    v9 = ReturnLength;
  }
  Object = 0LL;
  v11 = ObReferenceObjectByHandle(IoCompletionHandle, 1u, IoCompletionObjectType, PreviousMode, &Object, 0LL);
  if ( v11 >= 0 )
  {
    v12 = *((_DWORD *)Object + 1);
    ObfDereferenceObject(Object);
    if ( PreviousMode )
    {
      RtlWriteULongToUser(IoCompletionInformation, v12);
    }
    else
    {
      *(_DWORD *)IoCompletionInformation = v12;
    }
    if ( v9 )
    {
      if ( PreviousMode )
      {
        RtlWriteULongToUser(v9, 4);
      }
      else
      {
        *v9 = 4;
      }
    }
  }
  return v11;
}
