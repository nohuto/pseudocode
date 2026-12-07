/*
 * XREFs of RtlCheckBootStatusIntegrity
 * Callers:
 *     PopBootStatCheckIntegrity
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlBootStatusItemInfo
 *     ZwReadFile
 */

NTSTATUS RtlCheckBootStatusIntegrity(HANDLE FileHandle, PBOOLEAN Verified)
{
  NTSTATUS v4; // ebx
  PVOID Buffer; // rsi
  char v6; // r8
  __int64 i; // rcx
  int v9; // [rsp+50h] [rbp-20h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+58h] [rbp-18h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-10h] BYREF
  SIZE_T NumberOfBytes; // [rsp+A0h] [rbp+30h] BYREF
  int v13; // [rsp+A8h] [rbp+38h] BYREF

  v13 = 0;
  v9 = 0;
  LODWORD(NumberOfBytes) = 0;
  ByteOffset.QuadPart = 0LL;
  IoStatusBlock = 0LL;
  v4 = ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, &NumberOfBytes, 4u, &ByteOffset, 0LL);
  if ( v4 >= 0 )
  {
    v4 = RtlBootStatusItemInfo(0xFu, &v13, &v9);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)NumberOfBytes < v13 + v9 || (unsigned int)NumberOfBytes > 0x800 )
      {
        *Verified = 0;
      }
      else
      {
        Buffer = ExAllocatePool2(POOL_FLAG_PAGED, (unsigned int)NumberOfBytes, 'fdsb');
        if ( Buffer )
        {
          v4 = ZwReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, NumberOfBytes, &ByteOffset, 0LL);
          if ( v4 >= 0 )
          {
            if ( IoStatusBlock.Information == (unsigned int)NumberOfBytes )
            {
              v6 = 0;
              for ( i = 0LL; (unsigned int)i < (unsigned int)NumberOfBytes; i = (unsigned int)(i + 1) )
              {
                v6 += *((_BYTE *)Buffer + i);
              }
              *Verified = v6 == 0;
            }
            else
            {
              *Verified = 0;
            }
          }
          ExFreePoolWithTag(Buffer, 0);
        }
        else
        {
          return STATUS_NO_MEMORY;
        }
      }
    }
  }
  return v4;
}
