/*
 * XREFs of FindClose
 * Callers:
 *     GetLongPathNameW
 * Callees:
 *     BaseSetLastNTError
 */

BOOL FindClose(HANDLE hFindFile)
{
  _RTL_CRITICAL_SECTION *v3; // r14
  void *v4; // rbx
  void *v5; // rsi
  int v6; // eax

  if ( hFindFile == (HANDLE)1 )
  {
    return 1;
  }
  if ( hFindFile == (HANDLE)-1LL )
  {
    RtlSetLastWin32Error(6u);
    return 0;
  }
  else
  {
    v3 = (_RTL_CRITICAL_SECTION *)((char *)hFindFile + 40);
    RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)hFindFile + 1);
    v4 = *(void **)hFindFile;
    v5 = (void *)*((_QWORD *)hFindFile + 1);
    *(_QWORD *)hFindFile = -1LL;
    *((_QWORD *)hFindFile + 1) = 0LL;
    RtlLeaveCriticalSection(v3);
    v6 = NtClose(v4);
    if ( v6 < 0 )
    {
      BaseSetLastNTError(v6);
      return 0;
    }
    else
    {
      if ( v5 )
      {
        RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, v5);
      }
      RtlDeleteCriticalSection(v3);
      RtlFreeHeap(*(PVOID *)(*(_QWORD *)&KeGetPcr()->MajorVersion + 48LL), 0, hFindFile);
      return 1;
    }
  }
}
