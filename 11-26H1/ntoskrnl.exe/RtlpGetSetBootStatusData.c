/*
 * XREFs of RtlpGetSetBootStatusData
 * Callers:
 *     RtlGetSetBootStatusData
 * Callees:
 *     memmove
 *     ZwFlushBuffersFile
 *     ZwPowerInformation
 *     ZwReadFile
 *     ZwWriteFile
 */

NTSTATUS __fastcall RtlpGetSetBootStatusData(HANDLE FileHandle, char a2, int a3, void *a4, unsigned int a5, _DWORD *a6)
{
  __int64 v8; // rbx
  NTSTATUS result; // eax
  __int64 v11; // rdx
  ULONG_PTR Length; // rbx
  NTSTATUS v13; // edi
  unsigned int Buffer; // [rsp+50h] [rbp-39h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+58h] [rbp-31h] BYREF
  ULONG_PTR v16; // [rsp+60h] [rbp-29h]
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-21h] BYREF
  struct _IO_STATUS_BLOCK v18; // [rsp+78h] [rbp-11h] BYREF
  void *InputBuffer; // [rsp+88h] [rbp-1h] BYREF
  int v20; // [rsp+90h] [rbp+7h]
  int v21; // [rsp+94h] [rbp+Bh]
  LARGE_INTEGER v22; // [rsp+98h] [rbp+Fh]
  int v23; // [rsp+A0h] [rbp+17h]
  int v24; // [rsp+A4h] [rbp+1Bh]

  v8 = a3;
  Buffer = 0;
  ByteOffset.QuadPart = 0LL;
  IoStatusBlock = 0LL;
  v18 = 0LL;
  result = ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, &Buffer, 4u, &ByteOffset, 0LL);
  if ( result >= 0 )
  {
    if ( (unsigned int)v8 > 0x12 )
    {
      return STATUS_INVALID_PARAMETER;
    }
    v11 = (unsigned int)RtlpBootStatusFields[2 * v8];
    Length = (unsigned int)RtlpBootStatusFields[2 * v8 + 1];
    ByteOffset.QuadPart = (unsigned int)v11;
    v16 = Length;
    if ( Length + (unsigned int)v11 > Buffer )
    {
      return STATUS_REVISION_MISMATCH;
    }
    if ( a5 < (unsigned int)Length )
    {
      return STATUS_BUFFER_TOO_SMALL;
    }
    if ( a2 )
    {
      if ( BootStatFileHandleAcquired && BootStatFileHandle == FileHandle && BootStatDataCache )
      {
        IoStatusBlock.Information = Length;
        v13 = 0;
        memmove(a4, (char *)BootStatDataCache + v11, Length);
        goto LABEL_20;
      }
      v13 = ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, a4, Length, &ByteOffset, 0LL);
    }
    else
    {
      if ( BootStatFileHandleAcquired && BootStatFileHandle == FileHandle && BootStatDataCache )
      {
        memmove((char *)BootStatDataCache + v11, a4, (unsigned int)Length);
      }
      v13 = ZwWriteFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, a4, Length, &ByteOffset, 0LL);
      if ( v13 >= 0 && !BootStatDisableFlush )
      {
        v13 = ZwFlushBuffersFile(FileHandle, &v18);
      }
      v21 = HIDWORD(v16);
      v22 = ByteOffset;
      InputBuffer = a4;
      v20 = Length;
      v23 = 1;
      v24 = 1;
      ZwPowerInformation(UpdateBlackBoxRecorder, &InputBuffer, 0x20u, 0LL, 0);
    }
    if ( v13 < 0 )
    {
      return v13;
    }
    LODWORD(Length) = IoStatusBlock.Information;
LABEL_20:
    if ( a6 )
    {
      *a6 = Length;
    }
    return v13;
  }
  return result;
}
