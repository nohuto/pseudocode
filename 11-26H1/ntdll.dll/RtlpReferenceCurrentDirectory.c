/*
 * XREFs of RtlpReferenceCurrentDirectory
 * Callers:
 *     RtlGetCurrentDirectory_U
 *     RtlGetFullPathName_Ustr
 *     RtlpCheckForSameCurdir
 *     RtlpDosPathNameToRelativeNtPathName
 * Callees:
 *     NtClose
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlLeaveCriticalSection
 *     RtlpCreateNewDirectoryReference
 *     RtlpResetDriveEnvironment
 *     ZwFsControlFile
 */

unsigned __int16 *__fastcall RtlpReferenceCurrentDirectory(char a1)
{
  unsigned __int16 *v2; // rbx
  int v3; // edi
  NTSTATUS v4; // eax
  char v5; // di
  unsigned int v6; // edx
  PVOID v8; // rsi
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // r14
  const void *v10[2]; // [rsp+50h] [rbp-48h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-38h] BYREF
  PVOID BaseAddress; // [rsp+A8h] [rbp+10h] BYREF

  BaseAddress = 0LL;
  IoStatusBlock = 0LL;
  while ( 1 )
  {
    RtlEnterCriticalSection(&FastPebLock);
    v2 = (unsigned __int16 *)RtlpCurDirRef;
    if ( !RtlpCurDirRef )
    {
      return 0LL;
    }
    _InterlockedIncrement((volatile signed __int32 *)RtlpCurDirRef);
    v3 = *((_DWORD *)v2 + 4);
    RtlLeaveCriticalSection(&FastPebLock);
    if ( !a1 || (v2[20] & 1) == 0 && SharedUserData.DismountCount == v3 )
    {
      return v2;
    }
    v4 = ZwFsControlFile(*((HANDLE *)v2 + 1), 0LL, 0LL, 0LL, &IoStatusBlock, 0x90028u, 0LL, 0, 0LL, 0);
    if ( v4 >= 0 )
    {
      if ( (v2[20] & 1) == 0 )
      {
        RtlEnterCriticalSection(&FastPebLock);
        *((_DWORD *)v2 + 4) = SharedUserData.DismountCount;
        RtlLeaveCriticalSection(&FastPebLock);
      }
      return v2;
    }
    if ( v4 != STATUS_WRONG_VOLUME && v4 != STATUS_VOLUME_DISMOUNTED )
    {
      return v2;
    }
    v5 = 0;
    if ( (int)RtlpCreateNewDirectoryReference((const void **)v2 + 3, v2[13], &BaseAddress) < 0 )
    {
      v6 = v2[13];
      v10[1] = *((const void **)v2 + 4);
      v10[0] = (const void *)6;
      if ( (int)RtlpCreateNewDirectoryReference(v10, v6, &BaseAddress) < 0 )
      {
        return v2;
      }
      v5 = 1;
    }
    v8 = BaseAddress;
    ProcessParameters = NtCurrentPeb()->ProcessParameters;
    *(_DWORD *)BaseAddress = 2;
    RtlEnterCriticalSection(&FastPebLock);
    if ( RtlpCurDirRef == v2 )
    {
      break;
    }
    RtlLeaveCriticalSection(&FastPebLock);
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) == 1 )
    {
      NtClose(*((HANDLE *)v2 + 1));
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v2);
    }
    *(_DWORD *)v8 = 1;
    if ( v8 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v8, 0xFFFFFFFF) == 1 )
      {
        NtClose(*((HANDLE *)v8 + 1));
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v8);
      }
    }
    else
    {
      RtlLeaveCriticalSection(&FastPebLock);
    }
  }
  RtlpCurDirRef = v8;
  ProcessParameters->CurrentDirectory.DosPath.Length = *((_WORD *)v8 + 12);
  ProcessParameters->CurrentDirectory.DosPath.Buffer = (wchar_t *)*((_QWORD *)v8 + 4);
  ProcessParameters->CurrentDirectory.Handle = (void *)*((_QWORD *)v8 + 1);
  if ( v5 )
  {
    RtlpResetDriveEnvironment(**((_WORD **)v2 + 4));
  }
  RtlLeaveCriticalSection(&FastPebLock);
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) == 1 )
  {
    NtClose(*((HANDLE *)v2 + 1));
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v2);
  }
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v2, 0xFFFFFFFF) == 1 )
  {
    NtClose(*((HANDLE *)v2 + 1));
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v2);
  }
  return (unsigned __int16 *)v8;
}
