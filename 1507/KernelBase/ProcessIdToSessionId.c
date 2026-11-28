/*
 * XREFs of ProcessIdToSessionId @ 0x18005A210
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall ProcessIdToSessionId(DWORD dwProcessId, DWORD *pSessionId)
{
  NTSTATUS v4; // edi
  NTSTATUS v5; // eax
  NTSTATUS v6; // ecx
  ULONG v7; // ecx
  _CLIENT_ID ClientId; // [rsp+30h] [rbp-40h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  DWORD ProcessInformation; // [rsp+88h] [rbp+18h] BYREF
  HANDLE ProcessHandle; // [rsp+90h] [rbp+20h] BYREF

  if ( pSessionId )
  {
    if ( LODWORD(NtCurrentTeb()->ClientId.UniqueProcess) == dwProcessId )
    {
      *pSessionId = NtCurrentPeb()->SessionId;
      return 1;
    }
    memset(&ObjectAttributes.RootDirectory, 0, 20);
    ClientId.UniqueThread = 0LL;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    ClientId.UniqueProcess = (HANDLE)(int)dwProcessId;
    ObjectAttributes.Length = 48;
    if ( NtOpenProcess(&ProcessHandle, 0x400u, &ObjectAttributes, &ClientId) >= 0
      || (v5 = NtOpenProcess(&ProcessHandle, 0x1000u, &ObjectAttributes, &ClientId), v5 >= 0) )
    {
      v4 = NtQueryInformationProcess(ProcessHandle, ProcessSessionInformation, &ProcessInformation, 4u, 0LL);
      NtClose(ProcessHandle);
      if ( v4 >= 0 )
      {
        *pSessionId = ProcessInformation;
        return 1;
      }
      v6 = v4;
    }
    else
    {
      v6 = v5;
    }
    v7 = RtlNtStatusToDosError(v6);
  }
  else
  {
    v7 = 87;
  }
  RtlSetLastWin32Error(v7);
  return 0;
}
