/*
 * XREFs of NtQueryInformationPort
 * Callers:
 *     DifNtQueryInformationPortWrapper
 * Callees:
 *     ObfDereferenceObject
 *     ObReferenceObjectByHandle
 *     ProbeForWrite
 *     RtlReadULongFromUser
 *     RtlWriteULongToUser
 */

NTSTATUS NtQueryInformationPort(
        HANDLE PortHandle,
        PORT_INFORMATION_CLASS PortInformationClass,
        PVOID PortInformation,
        ULONG Length,
        PULONG ReturnLength)
{
  KPROCESSOR_MODE PreviousMode; // si
  PULONG v7; // rbx
  int ULongFromUser; // eax
  int v9; // edi
  PVOID Object; // [rsp+40h] [rbp-18h] BYREF

  PreviousMode = KeGetCurrentThread()->PreviousMode;
  if ( PreviousMode )
  {
    ProbeForWrite(PortInformation, Length, 4u);
    v7 = ReturnLength;
    if ( ReturnLength )
    {
      ULongFromUser = RtlReadULongFromUser(ReturnLength);
      RtlWriteULongToUser(ReturnLength, ULongFromUser);
    }
  }
  else
  {
    v7 = ReturnLength;
  }
  if ( !PortHandle )
  {
    return STATUS_INVALID_INFO_CLASS;
  }
  Object = 0LL;
  v9 = ObReferenceObjectByHandle(PortHandle, 0x20000u, AlpcPortObjectType, PreviousMode, &Object, 0LL);
  if ( v9 >= 0 )
  {
    if ( v7 )
    {
      if ( PreviousMode )
      {
        RtlWriteULongToUser(v7, 0);
      }
      else
      {
        *v7 = 0;
      }
    }
    ObfDereferenceObject(Object);
  }
  return v9;
}
