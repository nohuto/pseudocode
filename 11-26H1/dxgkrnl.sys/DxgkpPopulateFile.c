/*
 * XREFs of ?DxgkpPopulateFile@@YAJPEAG0W4DXGKP_HARDLINKOVERWRITETYPE@@@Z
 * Callers:
 *     ?CopyDriverStore@DXGADAPTER@@QEAAJXZ
 * Callees:
 *     ??3?$DXGQUOTAALLOCATOR@$0BAA@$0GNGCEDEG@@@SAXPEAX@Z
 *     ??_U@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?DxgkpCopyFile@@YAJPEBG0@Z
 *     ?DxgkpDeleteFile@@YAJPEBG@Z
 *     ?DxgkpGetFileLastWriteTime@@YAJPEAGPEAT_LARGE_INTEGER@@@Z
 *     ?DxgkpGetFileVersion@@YAJPEAU_UNICODE_STRING@@PEAT_LARGE_INTEGER@@PEAJ@Z
 *     DxgkLogInternalTriageEvent
 *     memmove
 */

__int64 __fastcall DxgkpPopulateFile(const WCHAR *a1, _WORD *a2, int a3)
{
  __int64 v4; // rdi
  NTSTATUS v5; // eax
  __int64 v6; // r15
  unsigned int v8; // r13d
  ULONG v9; // r12d
  char *v10; // rax
  void *v11; // rsi
  NTSTATUS v12; // ebx
  NTSTATUS v13; // eax
  const wchar_t *v14; // rbx
  int FileVersion; // eax
  bool v16; // di
  const WCHAR *v17; // r13
  int v18; // eax
  NTSTATUS v19; // eax
  HANDLE FileHandle; // [rsp+58h] [rbp-69h] BYREF
  union _LARGE_INTEGER v21; // [rsp+60h] [rbp-61h] BYREF
  union _LARGE_INTEGER v22; // [rsp+68h] [rbp-59h] BYREF
  union _LARGE_INTEGER v23; // [rsp+70h] [rbp-51h] BYREF
  union _LARGE_INTEGER v24; // [rsp+78h] [rbp-49h] BYREF
  UNICODE_STRING DestinationString; // [rsp+80h] [rbp-41h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+90h] [rbp-31h] BYREF
  UNICODE_STRING v27; // [rsp+A0h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+B0h] [rbp-11h] BYREF

  v4 = -1LL;
  DestinationString = 0LL;
  FileHandle = (HANDLE)-1LL;
  v27 = 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  IoStatusBlock = 0LL;
  RtlInitUnicodeString(&DestinationString, a1);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v5 = ZwOpenFile(
         &FileHandle,
         0x100100u,
         &ObjectAttributes,
         &IoStatusBlock,
         FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
         FILE_SYNCHRONOUS_IO_NONALERT|FILE_OPEN_FOR_BACKUP_INTENT|FILE_OPEN_REPARSE_POINT);
  v6 = v5;
  if ( (int)(v5 + 0x80000000) >= 0 && v5 != STATUS_ACCESS_DENIED )
  {
    WdLogSingleEntry1(2LL, v5);
    WdLogGlobalForLineNumber = 831;
    DxgkLogInternalTriageEvent(
      0LL,
      0x40000LL,
      0xFFFFFFFFLL,
      L"Failed to open file in DxgkpPopulateFile: 0x%I64x",
      v6,
      0LL,
      0LL,
      0LL,
      0LL);
    return (unsigned int)v6;
  }
  do
  {
    ++v4;
  }
  while ( a2[v4] );
  v8 = 2 * v4;
  if ( v5 == STATUS_ACCESS_DENIED )
  {
    v9 = 0;
    v11 = 0LL;
    goto LABEL_10;
  }
  v9 = v8 + 24;
  v10 = (char *)operator new[](v8 + 24, 0x4B677844u, POOL_FLAG_PAGED);
  v11 = v10;
  if ( v10 )
  {
    *((_DWORD *)v10 + 4) = v8;
    memmove(v10 + 20, a2, v8);
    v13 = ZwSetInformationFile(FileHandle, &IoStatusBlock, v11, v9, FileLinkInformation);
    v12 = v13;
    if ( v13 >= 0 )
    {
      goto LABEL_38;
    }
    if ( v13 != STATUS_OBJECT_NAME_COLLISION )
    {
      goto LABEL_37;
    }
LABEL_10:
    if ( a3 == 1 )
    {
      v22.QuadPart = 0LL;
      v24.QuadPart = 0LL;
      v21.QuadPart = 0LL;
      v23.QuadPart = 0LL;
      if ( (v4 & 0x7FFFFFFC) == 0 )
      {
        v16 = 0;
        goto LABEL_24;
      }
      v14 = &a2[(unsigned __int64)v8 >> 1];
      if ( _wcsnicmp(v14 - 4, L".dll", 4uLL) && _wcsnicmp(v14 - 4, L".exe", 4uLL)
        || (int)DxgkpGetFileVersion(&DestinationString, &v22, 0LL) < 0 )
      {
        goto LABEL_22;
      }
      RtlInitUnicodeString(&v27, a2);
      FileVersion = DxgkpGetFileVersion(&v27, &v21, 0LL);
      v12 = FileVersion;
      if ( FileVersion >= 0 )
      {
        v16 = v22.QuadPart > v21.QuadPart;
        if ( v22.QuadPart != v21.QuadPart )
        {
          v17 = a1;
          goto LABEL_18;
        }
        goto LABEL_24;
      }
      if ( FileVersion != -1073741772 )
      {
LABEL_22:
        v16 = 0;
LABEL_24:
        v17 = a1;
        v12 = DxgkpGetFileLastWriteTime(a1, &v24);
        if ( v12 < 0 )
        {
          goto LABEL_18;
        }
        v18 = DxgkpGetFileLastWriteTime(a2, &v23);
        v12 = v18;
        if ( v18 >= 0 )
        {
          if ( v24.QuadPart > v23.QuadPart )
          {
            goto LABEL_31;
          }
LABEL_18:
          if ( !v16 )
          {
            goto LABEL_36;
          }
          goto LABEL_31;
        }
        if ( v18 != -1073741772 )
        {
          goto LABEL_18;
        }
LABEL_31:
        if ( (_DWORD)v6 == -1073741790 )
        {
          v19 = DxgkpCopyFile(v17, a2);
          goto LABEL_35;
        }
        v12 = DxgkpDeleteFile(a2);
        if ( v12 >= 0 )
        {
          v19 = ZwSetInformationFile(FileHandle, &IoStatusBlock, v11, v9, FileLinkInformation);
LABEL_35:
          v12 = v19;
LABEL_36:
          if ( v12 < 0 )
          {
            goto LABEL_37;
          }
LABEL_38:
          DXGQUOTAALLOCATOR<256,1835156294>::operator delete(v11);
          goto LABEL_39;
        }
LABEL_37:
        WdLogSingleEntry1(3LL, v12);
        WdLogGlobalForLineNumber = 948;
        goto LABEL_38;
      }
    }
    v17 = a1;
    goto LABEL_31;
  }
  WdLogSingleEntry0(6LL);
  WdLogGlobalForLineNumber = 844;
  DxgkLogInternalTriageEvent(
    0LL,
    262145LL,
    0xFFFFFFFFLL,
    L"Failed allocate memory for LinkInfo in DxgkpPopulateFile",
    844LL,
    0LL,
    0LL,
    0LL,
    0LL);
  v12 = STATUS_NO_MEMORY;
LABEL_39:
  if ( FileHandle != (HANDLE)-1LL )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)v12;
}
