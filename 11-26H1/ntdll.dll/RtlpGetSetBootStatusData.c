/*
 * XREFs of RtlpGetSetBootStatusData
 * Callers:
 *     RtlGetSetBootStatusData
 * Callees:
 *     NtReadFile
 *     NtWriteFile
 *     RtlBootStatusItemInfo
 *     RtlpRecordBootStatusData
 */

int __fastcall RtlpGetSetBootStatusData(HANDLE FileHandle, char a2, unsigned int a3, void *a4, ULONG a5, _DWORD *a6)
{
  int result; // eax
  __int64 v11; // rdi
  NTSTATUS v12; // ebx
  ULONG Length; // [rsp+50h] [rbp-20h] BYREF
  unsigned int Buffer; // [rsp+54h] [rbp-1Ch] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+58h] [rbp-18h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-10h] BYREF

  Buffer = 0;
  Length = 0;
  ByteOffset.QuadPart = 0LL;
  IoStatusBlock = 0LL;
  result = NtReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, &Buffer, 4u, &ByteOffset, 0LL);
  if ( result >= 0 )
  {
    result = RtlBootStatusItemInfo(a3, &ByteOffset, &Length);
    if ( result >= 0 )
    {
      v11 = Length;
      ByteOffset.HighPart = 0;
      if ( Length + (unsigned __int64)ByteOffset.LowPart <= Buffer )
      {
        if ( a5 >= Length )
        {
          if ( a2 )
          {
            v12 = NtReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, a4, Length, &ByteOffset, 0LL);
          }
          else
          {
            v12 = NtWriteFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, a4, Length, &ByteOffset, 0LL);
            RtlpRecordBootStatusData(1, (__int64)a4, ByteOffset.QuadPart, v11);
          }
          if ( v12 >= 0 )
          {
            if ( a6 )
            {
              *a6 = IoStatusBlock.Information;
            }
          }
          return v12;
        }
        else
        {
          return -1073741789;
        }
      }
      else
      {
        return -1073741735;
      }
    }
  }
  return result;
}
