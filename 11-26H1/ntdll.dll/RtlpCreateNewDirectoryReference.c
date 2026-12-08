/*
 * XREFs of RtlpCreateNewDirectoryReference
 * Callers:
 *     RtlpInitCurrentDir
 *     RtlpReferenceCurrentDirectory
 *     RtlSetCurrentDirectory_U
 * Callees:
 *     memmove
 *     NtClose
 *     NtOpenFile
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 *     RtlpDosPathNameToRelativeNtPathName
 *     ZwQueryVolumeInformationFile
 */

__int64 __fastcall RtlpCreateNewDirectoryReference(const void **a1, unsigned int a2, _QWORD *a3)
{
  __int64 v3; // rsi
  __int64 result; // rax
  NTSTATUS v7; // ebx
  _QWORD *Heap_0; // rax
  _QWORD *v9; // rbx
  int v10; // edx
  unsigned __int64 v11; // rdx
  __int64 FsInformation; // [rsp+40h] [rbp-39h] BYREF
  PVOID BaseAddress[2]; // [rsp+48h] [rbp-31h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+58h] [rbp-21h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+68h] [rbp-11h] BYREF
  HANDLE FileHandle; // [rsp+F8h] [rbp+7Fh] BYREF

  v3 = a2;
  FileHandle = 0LL;
  FsInformation = 0LL;
  memset(&ObjectAttributes, 0, 44);
  *(_OWORD *)BaseAddress = 0LL;
  IoStatusBlock = 0LL;
  result = RtlpDosPathNameToRelativeNtPathName(0, (__m128i *)a1, 0LL, (unsigned __int16 *)BaseAddress, 0LL, 0LL, 0LL);
  if ( (int)result >= 0 )
  {
    ObjectAttributes.ObjectName = (PCUNICODE_STRING)BaseAddress;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v7 = NtOpenFile(
           &FileHandle,
           0x100020u,
           &ObjectAttributes,
           &IoStatusBlock,
           FILE_SHARE_READ|FILE_SHARE_WRITE,
           FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT);
    RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, BaseAddress[1]);
    if ( v7 >= 0 )
    {
      v7 = ZwQueryVolumeInformationFile(FileHandle, &IoStatusBlock, &FsInformation, 8u, FileFsDeviceInformation);
      if ( v7 >= 0 )
      {
        Heap_0 = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, v3 + 48);
        v9 = Heap_0;
        if ( Heap_0 )
        {
          v10 = HIDWORD(FsInformation);
          Heap_0[1] = FileHandle;
          Heap_0[4] = Heap_0 + 6;
          *(_DWORD *)Heap_0 = 1;
          *((_WORD *)Heap_0 + 13) = v3;
          *((_DWORD *)Heap_0 + 4) = SharedUserData.DismountCount;
          *((_DWORD *)Heap_0 + 10) = v10;
          memmove(Heap_0 + 6, a1[1], *(unsigned __int16 *)a1);
          *(_WORD *)(v9[4] + 2 * ((unsigned __int64)*(unsigned __int16 *)a1 >> 1)) = 0;
          *((_WORD *)v9 + 12) = *(_WORD *)a1;
          v11 = (unsigned __int64)*(unsigned __int16 *)a1 >> 1;
          if ( *((_WORD *)a1[1] + v11 - 1) != 92 )
          {
            if ( (unsigned __int64)*(unsigned __int16 *)a1 + 4 > *((unsigned __int16 *)v9 + 13) )
            {
              NtClose(FileHandle);
              RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, v9);
              return 3221225734LL;
            }
            *(_WORD *)(v9[4] + 2 * v11) = 92;
            *(_WORD *)(v9[4] + 2 * ((unsigned __int64)*(unsigned __int16 *)a1 >> 1) + 2) = 0;
            *((_WORD *)v9 + 12) += 2;
          }
          *a3 = v9;
          return 0LL;
        }
        v7 = STATUS_NO_MEMORY;
      }
      NtClose(FileHandle);
    }
    return (unsigned int)v7;
  }
  return result;
}
