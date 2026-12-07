/*
 * XREFs of RtlGetCurrentDirectory_U
 * Callers:
 *     LdrpLogEtwDllSearchResults
 *     LdrpMakeUnicodeStringFromPathElement
 * Callees:
 *     memmove
 *     NtClose
 *     RtlFreeHeap_0
 *     RtlLeaveCriticalSection
 *     RtlpReferenceCurrentDirectory
 */

ULONG RtlGetCurrentDirectory_U(ULONG BufferLength, PWSTR Buffer)
{
  unsigned __int64 v2; // rbp
  unsigned __int16 *v4; // rax
  HANDLE *v5; // rdi
  unsigned __int16 v6; // r8
  wchar_t *v7; // rdx
  unsigned int Length; // ebx
  __int64 v9; // rbx
  unsigned __int64 v10; // r14
  int v12; // ebx
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rcx

  v2 = BufferLength;
  v4 = RtlpReferenceCurrentDirectory(1);
  v5 = (HANDLE *)v4;
  if ( v4 )
  {
    v6 = v4[12];
    v7 = (wchar_t *)*((_QWORD *)v4 + 4);
    Length = v6;
  }
  else
  {
    ProcessParameters = NtCurrentPeb()->ProcessParameters;
    v7 = ProcessParameters->CurrentDirectory.DosPath.Buffer;
    Length = ProcessParameters->CurrentDirectory.DosPath.Length;
    v6 = ProcessParameters->CurrentDirectory.DosPath.Length;
  }
  LODWORD(v9) = Length >> 1;
  if ( (unsigned int)v9 < 2 || v7[(unsigned int)(v9 - 2)] == 58 )
  {
    v10 = 2LL * (unsigned int)v9;
    if ( v2 > v10 )
    {
      goto LABEL_6;
    }
    v12 = v6 & 0xFFFE;
    if ( v4 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
      {
        NtClose(*((HANDLE *)v4 + 1));
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v5);
      }
    }
    else
    {
      RtlLeaveCriticalSection(&FastPebLock);
    }
    return v12 + 2;
  }
  else
  {
    v10 = 2LL * (unsigned int)v9;
    if ( v2 >= v10 )
    {
LABEL_6:
      memmove(Buffer, v7, v10);
      if ( v5 )
      {
        if ( _InterlockedExchangeAdd((volatile signed __int32 *)v5, 0xFFFFFFFF) == 1 )
        {
          NtClose(v5[1]);
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v5);
        }
      }
      else
      {
        RtlLeaveCriticalSection(&FastPebLock);
      }
      if ( (unsigned int)v9 > 1 && Buffer[(unsigned int)(v9 - 2)] == 58 )
      {
        Buffer[v10 / 2] = 0;
      }
      else
      {
        v9 = (unsigned int)(v9 - 1);
        Buffer[v9] = 0;
      }
      return 2 * v9;
    }
    if ( v4 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v4, 0xFFFFFFFF) == 1 )
      {
        NtClose(*((HANDLE *)v4 + 1));
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v5);
      }
    }
    else
    {
      RtlLeaveCriticalSection(&FastPebLock);
    }
    return v10;
  }
}
