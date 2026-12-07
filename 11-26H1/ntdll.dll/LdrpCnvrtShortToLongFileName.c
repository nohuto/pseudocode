/*
 * XREFs of LdrpCnvrtShortToLongFileName
 * Callers:
 *     LdrLoadAlternateResourceModuleEx
 * Callees:
 *     memmove
 *     NtClose
 *     NtOpenFile
 *     NtQueryDirectoryFile
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlInitUnicodeString
 *     RtlpDosPathNameToRelativeNtPathName_U
 *     RtlReleaseRelativeName
 *     wcslen
 */

__int64 __fastcall LdrpCnvrtShortToLongFileName(_WORD *a1, const WCHAR *a2, _QWORD *a3)
{
  int v5; // ebx
  PVOID v6; // rdi
  size_t v7; // rax
  _DWORD *Heap_0; // rdi
  unsigned int v9; // eax
  _WORD *v10; // rax
  _WORD *v11; // rsi
  PVOID BaseAddress[2]; // [rsp+60h] [rbp-59h] BYREF
  _UNICODE_STRING DestinationString; // [rsp+70h] [rbp-49h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-39h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+90h] [rbp-29h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-9h] BYREF
  HANDLE FileHandle; // [rsp+120h] [rbp+67h] BYREF

  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  *(_OWORD *)BaseAddress = 0LL;
  DestinationString = 0LL;
  memset(&RelativeName, 0, sizeof(RelativeName));
  if ( !a1 || !a2 || !a3 )
  {
    return 3221225485LL;
  }
  if ( *a1 == 92 )
  {
    v6 = 0LL;
    BaseAddress[1] = a1;
    v7 = 2 * wcslen(a1);
    if ( v7 >= 0xFFFE )
    {
      LOWORD(v7) = -4;
    }
    LOWORD(BaseAddress[0]) = v7;
    WORD1(BaseAddress[0]) = v7 + 2;
    goto LABEL_12;
  }
  v5 = RtlpDosPathNameToRelativeNtPathName_U(2, a1, (unsigned __int16 *)BaseAddress, 0LL, (__int64)&RelativeName);
  if ( v5 >= 0 )
  {
    v6 = BaseAddress[1];
    if ( RelativeName.RelativeName.Length )
    {
      BaseAddress[0] = *(PVOID *)&RelativeName.RelativeName.Length;
      BaseAddress[1] = RelativeName.RelativeName.Buffer;
    }
    else
    {
      RelativeName.ContainingDirectory = 0LL;
    }
LABEL_12:
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v5 = NtOpenFile(
           &FileHandle,
           0x100001u,
           &ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
           FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT|FILE_OPEN_FOR_BACKUP_INTENT);
    if ( v6 )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v6);
    }
    if ( v5 >= 0 )
    {
      Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, 0x410uLL);
      if ( Heap_0 )
      {
        RtlInitUnicodeString(&DestinationString, a2);
        v5 = NtQueryDirectoryFile(
               FileHandle,
               0LL,
               0LL,
               0LL,
               &IoStatusBlock,
               Heap_0,
               0x410u,
               FileBothDirectoryInformation,
               1u,
               &DestinationString,
               0);
        if ( v5 >= 0 )
        {
          v9 = Heap_0[15];
          if ( v9 <= 0x104 )
          {
            v10 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v9 + 4);
            v11 = v10;
            if ( v10 )
            {
              memmove(v10, (char *)Heap_0 + 94, (unsigned int)Heap_0[15]);
              v11[(unsigned __int64)(unsigned int)Heap_0[15] >> 1] = 0;
              *a3 = v11;
            }
            else
            {
              v5 = -1073741801;
            }
          }
          else
          {
            v5 = -1073741562;
          }
        }
        RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Heap_0);
      }
      else
      {
        v5 = -1073741801;
      }
    }
  }
  if ( FileHandle )
  {
    NtClose(FileHandle);
  }
  return (unsigned int)v5;
}
