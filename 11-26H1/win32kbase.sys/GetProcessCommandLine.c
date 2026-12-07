/*
 * XREFs of ?GetProcessCommandLine@@YAPEAGXZ
 * Callers:
 *     NtUserWin32kSysCallFilterStub
 * Callees:
 *     ?RtlStringCchCopyNW@@YAJPEAG_KPEBG1@Z
 *     ?Win32AllocPoolWithQuotaZInitImpl@@YAPEAX_K0K@Z
 *     GreDeleteFastMutex
 */

char *GetProcessCommandLine(void)
{
  char *v0; // rbx
  BOOL v1; // esi
  char **v2; // rdi
  __int64 v3; // rcx
  char **v4; // rax
  __int64 v5; // rcx
  char *v6; // rax
  CLIENT_ID ClientId; // [rsp+30h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+40h] [rbp-30h] BYREF
  ULONG ProcessInformationLength; // [rsp+90h] [rbp+20h] BYREF
  HANDLE ProcessHandle; // [rsp+98h] [rbp+28h] BYREF

  v0 = 0LL;
  *(_QWORD *)&ObjectAttributes.Length = 48LL;
  v1 = 0;
  ObjectAttributes.RootDirectory = 0LL;
  ProcessInformationLength = 0;
  ProcessHandle = 0LL;
  v2 = 0LL;
  ObjectAttributes.ObjectName = 0LL;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  ClientId.UniqueThread = 0LL;
  *(_QWORD *)&ObjectAttributes.Attributes = 512LL;
  ClientId.UniqueProcess = (HANDLE)PsGetCurrentThreadProcessId();
  if ( ZwOpenProcess(&ProcessHandle, 0x1000u, &ObjectAttributes, &ClientId) >= 0
    && ZwQueryInformationProcess(ProcessHandle, ProcessCommandLineInformation, 0LL, 0, &ProcessInformationLength) == STATUS_INFO_LENGTH_MISMATCH
    && ProcessInformationLength >= 0x10 )
  {
    v4 = (char **)Win32AllocPoolWithQuotaZInitImpl(v3, ProcessInformationLength + 2LL, 2037674837LL);
    v2 = v4;
    if ( v4 )
    {
      if ( ZwQueryInformationProcess(ProcessHandle, ProcessCommandLineInformation, v4, ProcessInformationLength, 0LL) >= 0 )
      {
        v6 = (char *)Win32AllocPoolWithQuotaZInitImpl(v5, *(unsigned __int16 *)v2 + 2LL, 2037674837LL);
        v0 = v6;
        if ( v6 )
        {
          v1 = (int)RtlStringCchCopyNW(
                      v6,
                      *(unsigned __int16 *)v2 + 1LL,
                      v2[1],
                      (unsigned __int64)*(unsigned __int16 *)v2 >> 1) >= 0;
        }
      }
    }
  }
  if ( ProcessHandle )
  {
    ZwClose(ProcessHandle);
  }
  if ( v2 )
  {
    GreDeleteFastMutex((char *)v2);
  }
  if ( !v1 && v0 )
  {
    GreDeleteFastMutex(v0);
    return 0LL;
  }
  return v0;
}
