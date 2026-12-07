/*
 * XREFs of RtlSetCurrentDirectory_U
 * Callers:
 *     <none>
 * Callees:
 *     NtClose
 *     RtlAllocateHeap_0
 *     RtlEnterCriticalSection
 *     RtlFreeHeap_0
 *     RtlGetFullPathName_Ustr
 *     RtlLeaveCriticalSection
 *     RtlpCheckForSameCurdir
 *     RtlpCreateNewDirectoryReference
 *     RtlpIsDosDeviceName_Ustr
 */

NTSTATUS RtlSetCurrentDirectory_U(PCUNICODE_STRING PathName)
{
  struct _PEB *v1; // rax
  void *ProcessHeap; // rdi
  _RTL_USER_PROCESS_PARAMETERS *ProcessParameters; // rsi
  unsigned int i; // ebx
  unsigned int FullPathName_Ustr; // eax
  unsigned __int64 v7; // rbx
  unsigned __int16 v8; // ax
  NTSTATUS v9; // r14d
  __int64 v10; // r8
  HANDLE *v11; // rbx
  NTSTATUS v13; // ebx
  PVOID BaseAddress[2]; // [rsp+30h] [rbp-10h] BYREF
  __int64 v15; // [rsp+78h] [rbp+38h] BYREF
  __int64 v16; // [rsp+80h] [rbp+40h] BYREF

  v16 = 0LL;
  *(_OWORD *)BaseAddress = 0LL;
  v1 = NtCurrentPeb();
  v15 = 0LL;
  ProcessHeap = v1->ProcessHeap;
  ProcessParameters = v1->ProcessParameters;
  if ( RtlpCheckForSameCurdir((const void **)PathName) )
  {
    return 0;
  }
  if ( (unsigned int)RtlpIsDosDeviceName_Ustr((__m128i *)PathName) )
  {
    return STATUS_NOT_A_DIRECTORY;
  }
  for ( i = ProcessParameters->CurrentDirectory.DosPath.MaximumLength; ; i = v7 + 4 )
  {
    BaseAddress[1] = RtlAllocateHeap_0(ProcessHeap, 0, i);
    if ( !BaseAddress[1] )
    {
      return STATUS_NO_MEMORY;
    }
    LOWORD(BaseAddress[0]) = 0;
    if ( i > 0xFFFF )
    {
      WORD1(BaseAddress[0]) = -1;
LABEL_24:
      v13 = STATUS_INTEGER_OVERFLOW;
      goto LABEL_19;
    }
    WORD1(BaseAddress[0]) = i;
    FullPathName_Ustr = RtlGetFullPathName_Ustr(
                          (__m128i *)PathName,
                          i,
                          (_WORD *)BaseAddress[1],
                          0LL,
                          0LL,
                          (ULONG_PTR)&v16);
    v7 = FullPathName_Ustr;
    if ( !FullPathName_Ustr )
    {
      v13 = STATUS_OBJECT_NAME_INVALID;
LABEL_19:
      RtlFreeHeap_0(ProcessHeap, 0, BaseAddress[1]);
      return v13;
    }
    v8 = WORD1(BaseAddress[0]);
    if ( v7 <= (unsigned __int64)WORD1(BaseAddress[0]) - 4 )
    {
      goto LABEL_8;
    }
    if ( (NtCurrentPeb()->BitField & 0x80u) == 0 )
    {
      break;
    }
    RtlFreeHeap_0(ProcessHeap, 0, BaseAddress[1]);
  }
  v8 = WORD1(BaseAddress[0]);
LABEL_8:
  if ( (unsigned int)v7 > v8 )
  {
    v13 = STATUS_NAME_TOO_LONG;
    goto LABEL_19;
  }
  if ( (unsigned int)v7 > 0xFFFF )
  {
    LOWORD(BaseAddress[0]) = -1;
    goto LABEL_24;
  }
  LOWORD(BaseAddress[0]) = v7;
  v9 = RtlpCreateNewDirectoryReference((const void **)BaseAddress, v8, &v15);
  RtlFreeHeap_0(ProcessHeap, 0, BaseAddress[1]);
  if ( v9 >= 0 )
  {
    RtlEnterCriticalSection(&FastPebLock);
    v10 = v15;
    v11 = (HANDLE *)RtlpCurDirRef;
    ProcessParameters->CurrentDirectory.Handle = *(void **)(v15 + 8);
    ProcessParameters->CurrentDirectory.DosPath.Buffer = *(wchar_t **)(v10 + 32);
    ProcessParameters->CurrentDirectory.DosPath.Length = *(_WORD *)(v10 + 24);
    RtlpCurDirRef = (PVOID)v10;
    RtlLeaveCriticalSection(&FastPebLock);
    if ( v11 )
    {
      if ( _InterlockedExchangeAdd((volatile signed __int32 *)v11, 0xFFFFFFFF) == 1 )
      {
        NtClose(v11[1]);
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v11);
      }
    }
  }
  return v9;
}
