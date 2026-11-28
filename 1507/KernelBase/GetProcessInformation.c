/*
 * XREFs of GetProcessInformation @ 0x1800C0900
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 *     QueryAppMemoryInformation @ 0x1800C0B80 (QueryAppMemoryInformation.c)
 */

BOOL __cdecl GetProcessInformation(
        HANDLE hProcess,
        PROCESS_INFORMATION_CLASS ProcessInformationClass,
        LPVOID ProcessInformation,
        DWORD ProcessInformationSize)
{
  BOOL v4; // edi
  __int32 v5; // edx
  int v6; // ebx
  NTSTATUS InformationProcess; // eax

  v4 = 0;
  if ( ProcessInformationClass )
  {
    v5 = ProcessInformationClass - 2;
    if ( v5 )
    {
      if ( v5 != 1 )
      {
        v6 = -1073741821;
        goto LABEL_13;
      }
      if ( ProcessInformationSize != 1 )
        goto LABEL_6;
      InformationProcess = NtQueryInformationProcess(hProcess, ProcessInPrivate, ProcessInformation, 1u, 0LL);
    }
    else
    {
      if ( ProcessInformationSize != 32 )
      {
LABEL_6:
        v6 = -1073741820;
        goto LABEL_13;
      }
      InformationProcess = QueryAppMemoryInformation(hProcess);
    }
    v6 = InformationProcess;
    if ( InformationProcess >= 0 )
      return 1;
  }
  else
  {
    v6 = NtQueryInformationProcess(hProcess, ProcessPagePriority, ProcessInformation, ProcessInformationSize, 0LL);
    if ( v6 >= 0 )
      return 1;
  }
LABEL_13:
  BaseSetLastNTError(v6);
  if ( v6 >= 0 )
    return 1;
  return v4;
}
