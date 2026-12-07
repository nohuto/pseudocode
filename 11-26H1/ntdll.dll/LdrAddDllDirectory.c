/*
 * XREFs of LdrAddDllDirectory
 * Callers:
 *     LdrpInitializePerUserWindowsDirectory
 * Callees:
 *     __security_check_cookie
 *     _local_unwind
 *     memmove
 *     RtlAcquireSRWLockExclusive
 *     RtlAllocateHeap_0
 *     RtlDetermineDosPathNameType_U
 *     RtlFreeHeap_0
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlReleaseSRWLockExclusive
 *     ZwQueryAttributesFile
 */

NTSTATUS LdrAddDllDirectory(PCUNICODE_STRING NewDirectory, PDLL_DIRECTORY_COOKIE Cookie)
{
  RTL_PATH_TYPE v4; // eax
  int v5; // ecx
  NTSTATUS v6; // edi
  char *Heap_0; // rax
  char *v8; // rdi
  _QWORD *v9; // rax
  _UNKNOWN **v10; // rcx
  _QWORD *v12; // rbx
  __int64 v14; // [rsp+0h] [rbp-C8h] BYREF
  PVOID BaseAddress[2]; // [rsp+40h] [rbp-88h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-78h] BYREF
  __int64 *v17; // [rsp+80h] [rbp-48h]
  _FILE_BASIC_INFORMATION FileInformation; // [rsp+90h] [rbp-38h] BYREF

  v17 = &v14;
  memset(&FileInformation, 0, sizeof(FileInformation));
  *(_OWORD *)BaseAddress = 0LL;
  memset(&ObjectAttributes, 0, 44);
  if ( (LdrpPolicyBits & 4) == 0 )
  {
    return STATUS_INVALID_PARAMETER;
  }
  v4 = RtlDetermineDosPathNameType_U(NewDirectory->Buffer);
  if ( (unsigned int)v4 <= RtlPathTypeRelative )
  {
    v5 = 41;
    if ( _bittest(&v5, v4) )
    {
      return STATUS_INVALID_PARAMETER;
    }
  }
  v6 = RtlpDosPathNameToRelativeNtPathName(
         0,
         (__m128i *)NewDirectory,
         0LL,
         (unsigned __int16 *)BaseAddress,
         0LL,
         0LL,
         0LL);
  if ( v6 >= 0 )
  {
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v6 = ZwQueryAttributesFile(&ObjectAttributes, &FileInformation);
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress[1]);
  }
  if ( v6 < 0 )
  {
    return v6;
  }
  Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, NewDirectory->Length + 18LL);
  v8 = Heap_0;
  if ( !Heap_0 )
  {
    return STATUS_NO_MEMORY;
  }
  memmove(Heap_0 + 18, NewDirectory->Buffer, NewDirectory->Length);
  *((_WORD *)v8 + 8) = NewDirectory->Length;
  RtlAcquireSRWLockExclusive(&LdrpDllDirectoryLock);
  if ( NewDirectory->Length + (unsigned int)(unsigned __int16)word_1801C2808 + 2 > 0xFFFE )
  {
    local_unwind(v17, &loc_1800FB8E5);
  }
  else
  {
    word_1801C2808 += NewDirectory->Length + 2;
    v9 = LdrpUserDllDirectories;
    v10 = &LdrpUserDllDirectories;
    if ( *((_UNKNOWN ***)LdrpUserDllDirectories + 1) != &LdrpUserDllDirectories )
    {
      __fastfail(3u);
    }
  }
  *(_QWORD *)v8 = v9;
  *((_QWORD *)v8 + 1) = v10;
  v9[1] = v8;
  LdrpUserDllDirectories = v8;
  RtlReleaseSRWLockExclusive(&LdrpDllDirectoryLock);
  RtlAcquireSRWLockExclusive(&RtlpCachedPathLock);
  v12 = RtlpDllSearchPathWithOptions;
  RtlpDllSearchPathWithOptions = 0LL;
  if ( v12 )
  {
    if ( v12[10]-- != 1LL )
    {
      v12 = 0LL;
    }
  }
  RtlReleaseSRWLockExclusive(&RtlpCachedPathLock);
  if ( v12 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v12);
  }
  *Cookie = v8;
  return 0;
}
