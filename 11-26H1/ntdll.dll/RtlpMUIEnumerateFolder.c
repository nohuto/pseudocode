/*
 * XREFs of RtlpMUIEnumerateFolder
 * Callers:
 *     RtlGetFileMUIPath
 * Callees:
 *     memmove
 *     memset$thunk$772440563353939046
 *     NtClose
 *     NtOpenFile
 *     NtQueryDirectoryFile
 *     RtlAllocateHeap_0
 *     RtlCultureNameToLCID
 *     RtlFreeHeap_0
 *     RtlInitUnicodeStringEx
 *     RtlpDosPathNameToRelativeNtPathName
 *     RtlReAllocateHeap_0
 *     RtlReleaseRelativeName
 */

char __fastcall RtlpMUIEnumerateFolder(PCWSTR SourceString, _QWORD *a2, PVOID *a3)
{
  char v4; // r12
  unsigned __int64 v5; // rax
  _DWORD *Heap_0; // rdi
  PVOID v7; // rsi
  HANDLE ContainingDirectory; // rax
  NTSTATUS v9; // r14d
  BOOLEAN RestartScan; // al
  unsigned int v11; // r15d
  __int64 v12; // r13
  NTSTATUS v13; // eax
  unsigned int *i; // rsi
  bool v15; // zf
  char *v16; // r14
  int v17; // eax
  unsigned int v18; // edx
  char *v19; // rax
  char *v21; // rax
  HANDLE FileHandle; // [rsp+60h] [rbp-79h] BYREF
  PVOID BaseAddress[2]; // [rsp+68h] [rbp-71h] BYREF
  UNICODE_STRING String; // [rsp+78h] [rbp-61h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+88h] [rbp-51h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-31h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+D8h] [rbp-1h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+E8h] [rbp+Fh] BYREF
  int v29; // [rsp+140h] [rbp+67h]
  DWORD Lcid; // [rsp+158h] [rbp+7Fh] BYREF

  Lcid = 0;
  FileHandle = 0LL;
  v4 = 0;
  *(_OWORD *)BaseAddress = 0LL;
  String = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( !SourceString )
  {
    goto LABEL_49;
  }
  if ( !a3 )
  {
    return v4;
  }
  if ( !a2 )
  {
    goto LABEL_50;
  }
  v5 = -1LL;
  do
  {
    ++v5;
  }
  while ( SourceString[v5] );
  if ( v5 >= 0x104 )
  {
    goto LABEL_50;
  }
  *a3 = 0LL;
  Heap_0 = 0LL;
  DestinationString = 0LL;
  if ( RtlInitUnicodeStringEx(&DestinationString, SourceString) >= 0
    && (int)RtlpDosPathNameToRelativeNtPathName(
              2,
              (__m128i *)&DestinationString,
              0LL,
              (unsigned __int16 *)BaseAddress,
              0LL,
              0LL,
              (__int64)&RelativeName) >= 0 )
  {
    v7 = BaseAddress[1];
    if ( RelativeName.RelativeName.Length )
    {
      LOWORD(BaseAddress[0]) = RelativeName.RelativeName.Length;
      *(_DWORD *)((char *)BaseAddress + 2) = *(_DWORD *)&RelativeName.RelativeName.MaximumLength;
      HIWORD(BaseAddress[0]) = *(&RelativeName.RelativeName.MaximumLength + 2);
      BaseAddress[1] = RelativeName.RelativeName.Buffer;
      ContainingDirectory = RelativeName.ContainingDirectory;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    ObjectAttributes.RootDirectory = ContainingDirectory;
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v9 = NtOpenFile(
           &FileHandle,
           0x100001u,
           &ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ|FILE_SHARE_DELETE,
           FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT);
    RtlReleaseRelativeName(&RelativeName);
    if ( v7 )
    {
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v7);
    }
    if ( v9 >= 0 )
    {
      if ( !FileHandle )
      {
LABEL_50:
        if ( *a3 )
        {
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, *a3);
          *a3 = 0LL;
        }
        return v4;
      }
      Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x1000uLL);
      if ( !Heap_0 )
      {
        goto LABEL_32;
      }
      RestartScan = 1;
      v29 = 0;
      v11 = 0;
      v12 = 0LL;
LABEL_17:
      v13 = NtQueryDirectoryFile(
              FileHandle,
              0LL,
              0LL,
              0LL,
              &IoStatusBlock,
              Heap_0,
              0x1000u,
              FileDirectoryInformation,
              0,
              0LL,
              RestartScan);
      if ( v13 >= 0 )
      {
        if ( !Heap_0[15] && !*Heap_0 )
        {
          v4 = 1;
          *a2 = v12;
          goto LABEL_32;
        }
        for ( i = Heap_0; ; i = (unsigned int *)((char *)i + *i) )
        {
          v15 = (i[14] & 0x10) == 0;
          String.MaximumLength = *((_WORD *)i + 30);
          String.Length = String.MaximumLength;
          String.Buffer = (wchar_t *)(i + 16);
          if ( !v15 && RtlCultureNameToLCID(&String, &Lcid) )
          {
            v16 = (char *)*a3;
            if ( *a3 )
            {
              v17 = v29;
            }
            else
            {
              v21 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x208uLL);
              *a3 = v21;
              v16 = v21;
              if ( !v21 )
              {
                goto LABEL_32;
              }
              v17 = 0;
              v11 = 520;
              v29 = 0;
            }
            v18 = i[15];
            if ( (unsigned __int64)(v18 + v17) + 2 > v11 )
            {
              if ( v18 > 0x208 )
              {
                v11 += v18 + 2;
              }
              else
              {
                v11 += 520;
              }
              v19 = (char *)RtlReAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v16, v11);
              *a3 = v19;
              if ( !v19 )
              {
                *a3 = v16;
                goto LABEL_32;
              }
            }
            else
            {
              v19 = v16;
            }
            ++v12;
            memmove(&v19[v29], i + 16, i[15]);
            v29 += i[15] + 2;
          }
          if ( !*i )
          {
            memset_thunk_772440563353939046(Heap_0, 0, 0x1000uLL);
            RestartScan = 0;
            goto LABEL_17;
          }
        }
      }
      if ( v13 == STATUS_NO_MORE_FILES )
      {
        v4 = 1;
        *a2 = v12;
      }
    }
  }
LABEL_32:
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  if ( Heap_0 )
  {
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
  }
  if ( !v4 )
  {
LABEL_49:
    if ( !a3 )
    {
      return v4;
    }
    goto LABEL_50;
  }
  return v4;
}
