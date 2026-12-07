/*
 * XREFs of IoGetContainerInformation
 * Callers:
 *     <none>
 * Callees:
 *     PsGetCurrentProcessSessionId
 *     PsGetIoSessionState
 *     PsGetSessionObjectById
 */

NTSTATUS __stdcall IoGetContainerInformation(
        IO_CONTAINER_INFORMATION_CLASS InformationClass,
        PVOID ContainerObject,
        PVOID Buffer,
        ULONG BufferLength)
{
  PVOID SessionObjectById; // rax
  unsigned int CurrentProcessSessionId; // eax
  int IoSessionState; // eax
  int v9; // ecx
  int v10; // [rsp+30h] [rbp+8h] BYREF

  SessionObjectById = ContainerObject;
  if ( InformationClass )
  {
    return STATUS_INVALID_PARAMETER_1;
  }
  if ( BufferLength < 0xC )
  {
    return STATUS_INVALID_PARAMETER_4;
  }
  if ( !ContainerObject )
  {
    CurrentProcessSessionId = PsGetCurrentProcessSessionId();
    SessionObjectById = PsGetSessionObjectById(CurrentProcessSessionId);
    if ( !SessionObjectById )
    {
      return STATUS_INVALID_PARAMETER_2;
    }
  }
  v10 = 0;
  IoSessionState = PsGetIoSessionState((__int64)SessionObjectById, &v10);
  v9 = v10;
  *((_DWORD *)Buffer + 1) = IoSessionState;
  *(_DWORD *)Buffer = v9;
  *((_BYTE *)Buffer + 8) = v9 == SharedUserData.ActiveConsoleId;
  return 0;
}
