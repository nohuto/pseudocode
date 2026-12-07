/*
 * XREFs of RtlCreateEnvironmentEx
 * Callers:
 *     RtlCreateEnvironment
 *     RtlpInitEnvironmentBlock
 * Callees:
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlEnterCriticalSection
 *     RtlLeaveCriticalSection
 *     RtlMultiByteToUnicodeN
 *     RtlOemToUnicodeN
 *     RtlpAllocateEnvBlock
 *     RtlpGetBlockSizeEx
 *     RtlpSysVolFree
 */

NTSTATUS RtlCreateEnvironmentEx(PVOID SourceEnvironment, PVOID *Environment, ULONG Flags)
{
  PVOID v4; // rsi
  int v5; // r14d
  ULONG v6; // ebp
  ULONG v7; // r12d
  ULONG v8; // r8d
  _DWORD *Heap_0; // rax
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r15
  unsigned __int64 EnvironmentSize; // rbx
  int v13; // ebp
  PVOID EnvBlock; // rdi
  bool v15; // cc
  NTSTATUS v16; // eax
  NTSTATUS v17; // ebx
  ULONG BytesInOemString; // [rsp+20h] [rbp-58h]

  v4 = SourceEnvironment;
  if ( (Flags & 0xFFFFFFF8) != 0 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v5 = 1;
  if ( ((unsigned __int8)Flags & (unsigned __int8)((Flags & 0xFD) - 1) & 5) != 0 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v6 = Flags & 1;
  v7 = Flags & 2;
  if ( (Flags & 2) != 0 && (Flags & 1) == 0 )
  {
    return STATUS_INVALID_PARAMETER_3;
  }
  v8 = Flags & 4;
  if ( !SourceEnvironment )
  {
    if ( !v6 )
    {
      if ( !v8 )
      {
        ProcessParameters = NtCurrentPeb()->ProcessParameters;
        RtlEnterCriticalSection(&FastPebLock);
        v4 = ProcessParameters->Environment;
        if ( v4 )
        {
          EnvironmentSize = ProcessParameters->EnvironmentSize;
          v13 = 1;
          RtlLeaveCriticalSection(&FastPebLock);
          goto LABEL_16;
        }
        RtlLeaveCriticalSection(&FastPebLock);
      }
      goto LABEL_8;
    }
    return STATUS_INVALID_PARAMETER_MIX;
  }
  if ( v8 )
  {
    return STATUS_INVALID_PARAMETER_MIX;
  }
  v13 = v6 ^ 1;
  ProcessParameters = 0LL;
  v5 = 0;
  EnvironmentSize = RtlpGetBlockSizeEx((char *)SourceEnvironment, v13);
  while ( 1 )
  {
LABEL_16:
    EnvBlock = RtlpAllocateEnvBlock(EnvironmentSize);
    if ( !EnvBlock )
    {
      return STATUS_INSUFFICIENT_RESOURCES;
    }
    if ( !v5 )
    {
      goto LABEL_18;
    }
    RtlEnterCriticalSection(&FastPebLock);
    v4 = ProcessParameters->Environment;
    if ( !v4 )
    {
      break;
    }
    v15 = ProcessParameters->EnvironmentSize <= EnvironmentSize;
    EnvironmentSize = ProcessParameters->EnvironmentSize;
    if ( v15 )
    {
LABEL_18:
      if ( v13 )
      {
        memmove(EnvBlock, v4, EnvironmentSize);
        if ( v5 )
        {
          RtlLeaveCriticalSection(&FastPebLock);
        }
LABEL_21:
        *Environment = EnvBlock;
        return 0;
      }
      if ( EnvironmentSize > 0xFFFFFFFF )
      {
        v17 = STATUS_BUFFER_OVERFLOW;
      }
      else
      {
        BytesInOemString = EnvironmentSize >> 1;
        if ( v7 )
        {
          v16 = RtlOemToUnicodeN((PWSTR)EnvBlock, EnvironmentSize, 0LL, (PCCH)v4, BytesInOemString);
        }
        else
        {
          v16 = RtlMultiByteToUnicodeN((PWCH)EnvBlock, EnvironmentSize, 0LL, (PCSTR)v4, BytesInOemString);
        }
        v17 = v16;
        if ( v16 >= 0 )
        {
          goto LABEL_21;
        }
      }
      RtlpSysVolFree(EnvBlock);
      return v17;
    }
    RtlLeaveCriticalSection(&FastPebLock);
    RtlpSysVolFree(EnvBlock);
  }
  RtlLeaveCriticalSection(&FastPebLock);
  RtlpSysVolFree(EnvBlock);
LABEL_8:
  Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, 4uLL);
  if ( !Heap_0 )
  {
    return STATUS_INSUFFICIENT_RESOURCES;
  }
  *Heap_0 = 0;
  *Environment = Heap_0;
  return 0;
}
