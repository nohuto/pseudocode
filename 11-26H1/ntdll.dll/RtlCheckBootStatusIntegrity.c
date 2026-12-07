/*
 * XREFs of RtlCheckBootStatusIntegrity
 * Callers:
 *     <none>
 * Callees:
 *     NtReadFile
 *     RtlAllocateHeap_0
 *     RtlBootStatusItemInfo
 *     RtlFreeHeap_0
 */

NTSTATUS RtlCheckBootStatusIntegrity(HANDLE FileHandle, PBOOLEAN Verified)
{
  NTSTATUS v4; // ebx
  PVOID Buffer; // rsi
  char v6; // r8
  __int64 i; // rcx
  int v9; // [rsp+50h] [rbp-20h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+58h] [rbp-18h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+60h] [rbp-10h] BYREF
  SIZE_T Size; // [rsp+A0h] [rbp+30h] BYREF
  int v13; // [rsp+A8h] [rbp+38h] BYREF

  v9 = 0;
  v13 = 0;
  LODWORD(Size) = 0;
  ByteOffset.QuadPart = 0LL;
  IoStatusBlock = 0LL;
  v4 = NtReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, &Size, 4u, &ByteOffset, 0LL);
  if ( v4 >= 0 )
  {
    v4 = RtlBootStatusItemInfo(0xFu, &v9, &v13);
    if ( v4 >= 0 )
    {
      if ( (unsigned int)Size < v9 + v13 || (unsigned int)Size > 0x800 )
      {
        *Verified = 0;
      }
      else
      {
        Buffer = RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 0, (unsigned int)Size);
        if ( Buffer )
        {
          v4 = NtReadFile(FileHandle, 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, Size, &ByteOffset, 0LL);
          if ( v4 >= 0 )
          {
            if ( IoStatusBlock.Information == (unsigned int)Size )
            {
              v6 = 0;
              for ( i = 0LL; (unsigned int)i < (unsigned int)Size; i = (unsigned int)(i + 1) )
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
          RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, Buffer);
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
