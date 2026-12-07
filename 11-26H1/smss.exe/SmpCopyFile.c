/*
 * XREFs of SmpCopyFile
 * Callers:
 *     SmpSavePageFile
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwEventWriteTransfer
 *     SmpQueryFileSize
 *     SmpSetDumpSecurityAndAttributes
 */

__int64 __fastcall SmpCopyFile(HANDLE FileHandle, const UNICODE_STRING *a2, LARGE_INTEGER a3)
{
  ULONG v6; // r14d
  int v7; // r12d
  LARGE_INTEGER v8; // rdi
  NTSTATUS v9; // ebx
  NTSTATUS v10; // eax
  LARGE_INTEGER v11; // rsi
  HANDLE v12; // rcx
  NTSTATUS v13; // eax
  __int64 v14; // r8
  __int64 v15; // r9
  char v17[8]; // [rsp+60h] [rbp-A0h] BYREF
  LARGE_INTEGER FileInformation; // [rsp+68h] [rbp-98h] BYREF
  HANDLE FileHandlea; // [rsp+70h] [rbp-90h] BYREF
  PVOID BaseAddress; // [rsp+78h] [rbp-88h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+80h] [rbp-80h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+90h] [rbp-70h] BYREF
  ULONG_PTR RegionSize; // [rsp+98h] [rbp-68h] BYREF
  LARGE_INTEGER v24; // [rsp+A0h] [rbp-60h] BYREF
  _OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+A8h] [rbp-58h] BYREF
  _EVENT_DATA_DESCRIPTOR v26; // [rsp+E0h] [rbp-20h] BYREF
  LARGE_INTEGER *p_FileInformation; // [rsp+100h] [rbp+0h]
  __int64 v28; // [rsp+108h] [rbp+8h]
  LARGE_INTEGER *v29; // [rsp+110h] [rbp+10h]
  __int64 v30; // [rsp+118h] [rbp+18h]

  ByteOffset.QuadPart = 0LL;
  v17[0] = 0;
  FileHandlea = 0LL;
  BaseAddress = 0LL;
  v6 = 0x100000;
  FileInformation.QuadPart = 0LL;
  RegionSize = 0x100000LL;
  v7 = 1;
  v8.QuadPart = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  v9 = NtAllocateVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, 0LL, &RegionSize, 0x3000u, 4u);
  if ( v9 >= 0 )
  {
    if ( a3.QuadPart )
    {
      v8 = a3;
    }
    else
    {
      v10 = SmpQueryFileSize(FileHandle, &FileInformation);
      v8 = FileInformation;
      v9 = v10;
      if ( v10 < 0 )
      {
        goto LABEL_22;
      }
    }
    if ( v8.QuadPart )
    {
      if ( v8.QuadPart % (unsigned __int64)(unsigned int)dword_140031B08 )
      {
        v7 = dword_140031B08;
      }
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
      ObjectAttributes.ObjectName = a2;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v9 = NtCreateFile(
             &FileHandlea,
             0xC0150000,
             &ObjectAttributes,
             &IoStatusBlock,
             0LL,
             0x80u,
             0,
             0,
             FILE_NO_INTERMEDIATE_BUFFERING|FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE,
             0LL,
             0);
      if ( v9 >= 0 )
      {
        v9 = SmpSetDumpSecurityAndAttributes(FileHandlea);
        if ( v9 >= 0 )
        {
          for ( v11.QuadPart = 0LL; v11.QuadPart < (unsigned __int64)v8.QuadPart; v11.QuadPart += v6 )
          {
            ByteOffset = v11;
            v9 = NtReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, BaseAddress, v6, &ByteOffset, 0LL);
            if ( v9 < 0 )
            {
              break;
            }
            if ( IoStatusBlock.Information != v6 )
            {
              if ( (unsigned __int64)v6 <= v8.QuadPart - v11.QuadPart
                || IoStatusBlock.Information != v8.QuadPart - v11.QuadPart )
              {
                goto LABEL_21;
              }
              v6 = -v7 & (v7 + v8.LowPart - v11.LowPart - 1);
            }
            v9 = NtWriteFile(FileHandlea, 0LL, 0LL, 0LL, &IoStatusBlock, BaseAddress, v6, &ByteOffset, 0LL);
            if ( v9 < 0 )
            {
              break;
            }
            if ( IoStatusBlock.Information != v6 )
            {
LABEL_21:
              v9 = STATUS_UNSUCCESSFUL;
              break;
            }
          }
        }
      }
    }
    else
    {
      v9 = STATUS_FILE_INVALID;
    }
  }
LABEL_22:
  v12 = FileHandlea;
  if ( FileHandlea )
  {
    if ( v9 < 0
      || v8.QuadPart
      && v7 != 1
      && (FileInformation = v8,
          v13 = NtSetInformationFile(FileHandlea, &IoStatusBlock, &FileInformation, 8u, FileEndOfFileInformation),
          v12 = FileHandlea,
          v9 = v13,
          v13 < 0) )
    {
      v17[0] = 1;
      NtSetInformationFile(v12, &IoStatusBlock, v17, 1u, FileDispositionInformation);
      if ( (unsigned int)dword_14002FE08 > 5 )
      {
        FileInformation.LowPart = v9;
        v28 = 4LL;
        p_FileInformation = &FileInformation;
        v24 = v8;
        v29 = &v24;
        v30 = 8LL;
        tlgWriteTransfer_EtwEventWriteTransfer(4LL, (unsigned __int8 *)dword_14002A9A9, v14, v15, 4u, &v26);
      }
      v12 = FileHandlea;
    }
    NtClose(v12);
  }
  if ( BaseAddress )
  {
    RegionSize = 0LL;
    NtFreeVirtualMemory((HANDLE)0xFFFFFFFFFFFFFFFFLL, &BaseAddress, &RegionSize, 0x8000u);
  }
  return (unsigned int)v9;
}
