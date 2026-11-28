/*
 * XREFs of SetThreadInformation @ 0x1800548E0
 * Callers:
 *     <none>
 * Callees:
 *     BaseSetLastNTError @ 0x180020460 (BaseSetLastNTError.c)
 */

BOOL __cdecl SetThreadInformation(
        HANDLE hThread,
        THREAD_INFORMATION_CLASS ThreadInformationClass,
        LPVOID ThreadInformation,
        DWORD ThreadInformationSize)
{
  BOOL v4; // ebx
  THREADINFOCLASS v5; // edx
  NTSTATUS v6; // eax
  NTSTATUS v8; // ecx

  v4 = 0;
  if ( ThreadInformationClass )
  {
    if ( ThreadInformationClass != ThreadAbsoluteCpuPriority )
    {
      v8 = -1073741811;
      goto LABEL_9;
    }
    v5 = ThreadActualBasePriority;
  }
  else
  {
    v5 = ThreadPagePriority;
  }
  v6 = NtSetInformationThread(hThread, v5, ThreadInformation, ThreadInformationSize);
  if ( v6 < 0 )
  {
    v8 = v6;
LABEL_9:
    BaseSetLastNTError(v8);
    return v4;
  }
  return 1;
}
