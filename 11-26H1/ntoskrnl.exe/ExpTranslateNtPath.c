/*
 * XREFs of ExpTranslateNtPath
 * Callers:
 *     ExpConvertArcName
 *     NtTranslateFilePath
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExpCreateOutputARC
 *     ExpCreateOutputEFI
 *     ExpCreateOutputSIGNATURE
 *     ExpTranslateSymbolicLink
 *     Feature_Mbr2Gpt_FixPartitionOrdering__private_IsEnabledDeviceUsageNoInline
 *     memset_0
 *     RtlInitUnicodeString
 *     SyspartEnumerateDisks
 *     ZwClose
 *     ZwDeviceIoControlFile
 *     ZwOpenFile
 */

int __fastcall ExpTranslateNtPath(__int64 a1, int a2, char *a3, unsigned int *a4)
{
  int v5; // esi
  const WCHAR *v8; // rdi
  __int64 v9; // rdx
  __int64 v10; // rax
  char v11; // bl
  wchar_t *v12; // r15
  char v13; // si
  int result; // eax
  wchar_t *Buffer; // rdi
  int v16; // r14d
  NTSTATUS v17; // edi
  ULONG OutputBufferLength; // esi
  _DWORD *Pool2; // rax
  _DWORD *v20; // rdi
  NTSTATUS v21; // r14d
  GUID *v22; // rdi
  int v23; // eax
  HANDLE FileHandle; // [rsp+50h] [rbp-B0h] BYREF
  UNICODE_STRING v25; // [rsp+58h] [rbp-A8h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-98h] BYREF
  __int128 v27; // [rsp+78h] [rbp-88h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+88h] [rbp-78h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+98h] [rbp-68h] BYREF
  int OutputBuffer; // [rsp+D0h] [rbp-30h] BYREF
  unsigned __int16 v31; // [rsp+D4h] [rbp-2Ch]
  __int64 v32; // [rsp+D8h] [rbp-28h] BYREF
  __int64 v33; // [rsp+E0h] [rbp-20h] BYREF
  int v34[6]; // [rsp+E8h] [rbp-18h] BYREF
  int v35; // [rsp+100h] [rbp+0h] BYREF
  int v36; // [rsp+1A0h] [rbp+A0h] BYREF
  int v37; // [rsp+1A8h] [rbp+A8h]

  v37 = a2;
  v5 = a2;
  FileHandle = 0LL;
  DestinationString = 0LL;
  v25 = 0LL;
  memset(&ObjectAttributes, 0, 44);
  IoStatusBlock = 0LL;
  memset_0(&OutputBuffer, 0, 0x90uLL);
  v36 = 0;
  v8 = (const WCHAR *)(a1 + 12);
  v27 = 0LL;
  RtlInitUnicodeString(&DestinationString, (PCWSTR)(a1 + 12));
  v9 = a1 + DestinationString.Length + 14LL;
  v10 = -1LL;
  do
  {
    ++v10;
  }
  while ( *(_WORD *)(v9 + 2 * v10) );
  v11 = 1;
  v12 = (wchar_t *)(v9 & -(__int64)((_DWORD)v10 != 0));
  if ( v5 != 1 )
  {
    ObjectAttributes.ObjectName = &DestinationString;
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    result = ZwOpenFile(
               &FileHandle,
               0x100080u,
               &ObjectAttributes,
               &IoStatusBlock,
               FILE_SHARE_READ|FILE_SHARE_WRITE,
               FILE_SYNCHRONOUS_IO_NONALERT|FILE_NON_DIRECTORY_FILE);
    if ( result < 0 )
    {
      return result;
    }
    v17 = ZwDeviceIoControlFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, 0x70048u, 0LL, 0, &OutputBuffer, 0x90u);
    if ( v17 < 0 )
    {
      goto LABEL_22;
    }
    if ( !OutputBuffer )
    {
      for ( OutputBufferLength = 2352; ; OutputBufferLength *= 2 )
      {
        Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, OutputBufferLength, 'rvnE');
        v20 = Pool2;
        if ( !Pool2 )
        {
          break;
        }
        v21 = ZwDeviceIoControlFile(
                FileHandle,
                0LL,
                0LL,
                0LL,
                &IoStatusBlock,
                0x70050u,
                0LL,
                0,
                Pool2,
                OutputBufferLength);
        if ( v21 >= 0 )
        {
          v36 = v20[2];
          ExFreePoolWithTag(v20, 0);
          v5 = v37;
          goto LABEL_24;
        }
        ExFreePoolWithTag(v20, 0);
        if ( v21 != STATUS_BUFFER_TOO_SMALL )
        {
          v17 = v21;
          goto LABEL_22;
        }
      }
      ZwClose(FileHandle);
      return -1073741670;
    }
    if ( OutputBuffer != 1 )
    {
      v17 = STATUS_UNRECOGNIZED_MEDIA;
LABEL_22:
      ZwClose(FileHandle);
      return v17;
    }
LABEL_24:
    ZwClose(FileHandle);
    if ( OutputBuffer == 1 )
    {
      v22 = (GUID *)&v35;
    }
    else
    {
      v22 = (GUID *)&v36;
      v11 = 0;
    }
    if ( v5 != 4 )
    {
      return ExpCreateOutputSIGNATURE((__int64)a3, a4, v22, (unsigned int *)v34, &v32, &v33, v12, v11);
    }
    if ( (unsigned int)Feature_Mbr2Gpt_FixPartitionOrdering__private_IsEnabledDeviceUsageNoInline() && v11 )
    {
      v23 = v31;
      if ( v31 )
      {
LABEL_34:
        v34[0] = v23;
        return ExpCreateOutputEFI(a3, a4, v22, v34, &v32, &v33, v12, v11);
      }
      v27 = (unsigned __int64)v22;
      if ( (int)SyspartEnumerateDisks((__int64)ExpDiskEnumCallback, (__int64)&v27) >= 0 )
      {
        v23 = v34[0];
        if ( BYTE12(v27) )
        {
          v23 = DWORD2(v27);
        }
        goto LABEL_34;
      }
    }
    return ExpCreateOutputEFI(a3, a4, v22, v34, &v32, &v33, v12, v11);
  }
  v13 = 1;
  result = ExpTranslateSymbolicLink(v8, &v25);
  if ( result >= 0 )
  {
    Buffer = v25.Buffer;
  }
  else
  {
    if ( result != -1073741788 )
    {
      return result;
    }
    v13 = 0;
    Buffer = DestinationString.Buffer;
    *(_DWORD *)&v25.Length = *(_DWORD *)&DestinationString.Length;
    v25.Buffer = DestinationString.Buffer;
  }
  v16 = ExpCreateOutputARC((__int64)a3, a4, &v25, v12);
  if ( v13 == 1 )
  {
    ExFreePoolWithTag(Buffer, 0);
  }
  return v16;
}
