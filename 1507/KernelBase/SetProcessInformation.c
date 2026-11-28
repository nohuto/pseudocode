/*
 * XREFs of SetProcessInformation @ 0x18006F3D0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     __security_check_cookie @ 0x180075A90 (__security_check_cookie.c)
 */

BOOL __cdecl SetProcessInformation(
        HANDLE hProcess,
        PROCESS_INFORMATION_CLASS ProcessInformationClass,
        LPVOID ProcessInformation,
        DWORD ProcessInformationSize)
{
  BOOL v4; // ebx
  DWORD v5; // r10d
  PROCESSINFOCLASS v6; // edx
  int v7; // eax
  __int32 v9; // edx
  _QWORD v10[2]; // [rsp+20h] [rbp-28h] BYREF

  v4 = 0;
  v5 = ProcessInformationSize;
  if ( ProcessInformationClass == ProcessMemoryPriority )
  {
    v6 = ProcessPagePriority;
    goto LABEL_3;
  }
  v9 = ProcessInformationClass - 1;
  if ( !v9 )
  {
    v6 = ProcessMemoryExhaustion;
    ProcessInformationSize = 16;
    if ( v5 == 16
      && *(_WORD *)ProcessInformation == 1
      && !*((_DWORD *)ProcessInformation + 1)
      && *((_QWORD *)ProcessInformation + 1) <= 1uLL )
    {
      v10[1] = *((_QWORD *)ProcessInformation + 1);
      ProcessInformation = v10;
      v10[0] = 1LL;
      goto LABEL_3;
    }
LABEL_12:
    v7 = -1073741811;
    goto LABEL_17;
  }
  if ( v9 != 2 || ProcessInformationSize || ProcessInformation )
    goto LABEL_12;
  v6 = ProcessInPrivate;
  ProcessInformation = 0LL;
  ProcessInformationSize = 0;
LABEL_3:
  v7 = NtSetInformationProcess(hProcess, v6, ProcessInformation, ProcessInformationSize);
  if ( v7 < 0 )
  {
LABEL_17:
    BaseSetLastNTError(v7);
    return v4;
  }
  return 1;
}
