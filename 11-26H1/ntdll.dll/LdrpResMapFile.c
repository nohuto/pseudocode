/*
 * XREFs of LdrpResMapFile
 * Callers:
 *     LdrResSearchResource
 * Callees:
 *     LdrpResFileSize
 *     LdrpTraceLoadMUIDll
 *     LdrRemoveLoadAsDataTable
 *     NtClose
 *     NtCreateSection
 *     RtlDosPathNameToRelativeNtPathName_U
 *     RtlFreeHeap_0
 *     RtlGetCurrentServiceSessionId
 *     RtlReleaseRelativeName
 *     ZwCreateFile
 *     ZwMapViewOfSection
 */

NTSTATUS __fastcall LdrpResMapFile(HANDLE FileHandle, PVOID *BaseModule, PSIZE_T FileSize, int a4)
{
  _BYTE *v8; // r14
  _BYTE *v9; // rcx
  unsigned __int8 *v10; // rdi
  NTSTATUS v11; // ebx
  NTSTATUS result; // eax
  unsigned __int8 *v13; // rcx
  wchar_t *Buffer; // r15
  unsigned __int64 ContainingDirectory; // rdx
  LARGE_INTEGER SectionOffset; // [rsp+60h] [rbp-A0h] BYREF
  HANDLE SectionHandle; // [rsp+68h] [rbp-98h] BYREF
  PVOID BaseAddress; // [rsp+70h] [rbp-90h] BYREF
  ULONG_PTR ViewSize; // [rsp+78h] [rbp-88h] BYREF
  _UNICODE_STRING NtFileName; // [rsp+80h] [rbp-80h] BYREF
  __int64 v21; // [rsp+90h] [rbp-70h] BYREF
  _QWORD v22[2]; // [rsp+98h] [rbp-68h] BYREF
  _QWORD v23[2]; // [rsp+A8h] [rbp-58h] BYREF
  _RTL_RELATIVE_NAME_U RelativeName; // [rsp+B8h] [rbp-48h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+D8h] [rbp-28h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+108h] [rbp+8h] BYREF
  HANDLE Handle; // [rsp+170h] [rbp+70h] BYREF

  v22[0] = 2752552LL;
  v23[0] = 2621478LL;
  Handle = 0LL;
  SectionHandle = 0LL;
  v22[1] = L"LdrpResMapFile Enter";
  ViewSize = 0LL;
  v23[1] = L"LdrpResMapFile Exit";
  SectionOffset.QuadPart = 0LL;
  BaseAddress = 0LL;
  NtFileName = 0LL;
  v21 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  memset(&RelativeName, 0, sizeof(RelativeName));
  IoStatusBlock = 0LL;
  v8 = (_BYTE *)(&SharedUserData + 901);
  if ( RtlGetCurrentServiceSessionId() )
  {
    v9 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  else
  {
    v9 = (_BYTE *)(&SharedUserData + 901);
  }
  v10 = (_BYTE *)(&SharedUserData + 900);
  if ( (*v9 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v13 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    else
    {
      v13 = (_BYTE *)(&SharedUserData + 900);
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v22, *v13);
  }
  if ( !FileHandle || !BaseModule || !FileSize )
  {
    goto LABEL_30;
  }
  *BaseModule = 0LL;
  if ( LdrRemoveLoadAsDataTable(FileHandle, BaseModule, FileSize, a4 | 0x200000) >= 0 )
  {
    v11 = STATUS_ADDRESS_ALREADY_EXISTS;
    goto LABEL_17;
  }
  if ( (a4 & 0x400) != 0 )
  {
    if ( !RtlDosPathNameToRelativeNtPathName_U((PCWSTR)FileHandle, &NtFileName, 0LL, &RelativeName) )
    {
      v11 = STATUS_MUI_FILE_NOT_FOUND;
      goto LABEL_17;
    }
    Buffer = NtFileName.Buffer;
    if ( RelativeName.RelativeName.Length )
    {
      ContainingDirectory = (unsigned __int64)RelativeName.ContainingDirectory;
      NtFileName = RelativeName.RelativeName;
    }
    else
    {
      ContainingDirectory = 0LL;
      RelativeName.ContainingDirectory = 0LL;
    }
    ObjectAttributes.RootDirectory = (HANDLE)(ContainingDirectory & -(__int64)(Buffer != 0LL));
    ObjectAttributes.Length = 48;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
    ObjectAttributes.ObjectName = &NtFileName;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    v11 = ZwCreateFile(
            &Handle,
            0x80100080,
            &ObjectAttributes,
            &IoStatusBlock,
            0LL,
            0,
            FILE_SHARE_READ|FILE_SHARE_DELETE,
            FILE_OPEN,
            0,
            0LL,
            0);
    if ( Buffer )
    {
      RtlReleaseRelativeName(&RelativeName);
      RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Buffer);
    }
    if ( v11 < 0 )
    {
      goto LABEL_17;
    }
    FileHandle = Handle;
    goto LABEL_11;
  }
  if ( (a4 & 0x800) == 0 )
  {
LABEL_30:
    v11 = STATUS_INVALID_PARAMETER;
    goto LABEL_17;
  }
  Handle = FileHandle;
LABEL_11:
  if ( (a4 & 0x20000) == 0 )
  {
LABEL_12:
    v11 = NtCreateSection(&SectionHandle, 0xF0005u, 0LL, 0LL, 2u, 0x8000000u, FileHandle);
    if ( (~(_WORD)a4 & 0x800) != 0 )
    {
      NtClose(Handle);
    }
    if ( v11 >= 0 )
    {
      SectionOffset.QuadPart = 0LL;
      ViewSize = 0LL;
      BaseAddress = 0LL;
      v11 = ZwMapViewOfSection(
              SectionHandle,
              (HANDLE)0xFFFFFFFFFFFFFFFFLL,
              &BaseAddress,
              0LL,
              0LL,
              &SectionOffset,
              &ViewSize,
              ViewShare,
              0,
              2u);
      NtClose(SectionHandle);
      if ( v11 >= 0 )
      {
        *BaseModule = (PVOID)((unsigned __int64)BaseAddress | 1);
        *FileSize = ViewSize;
      }
    }
    goto LABEL_17;
  }
  result = LdrpResFileSize((char *)FileHandle, &v21);
  if ( result < 0 )
  {
    return result;
  }
  if ( (unsigned int)v21 <= *FileSize )
  {
    FileHandle = Handle;
    goto LABEL_12;
  }
  v11 = STATUS_INVALID_VIEW_SIZE;
LABEL_17:
  if ( RtlGetCurrentServiceSessionId() )
  {
    v8 = (char *)NtCurrentPeb()->SharedData + 555;
  }
  if ( (*v8 & 1) != 0 )
  {
    if ( RtlGetCurrentServiceSessionId() )
    {
      v10 = (unsigned __int8 *)NtCurrentPeb()->SharedData + 554;
    }
    LdrpTraceLoadMUIDll((unsigned __int16 *)v23, *v10);
  }
  return v11;
}
