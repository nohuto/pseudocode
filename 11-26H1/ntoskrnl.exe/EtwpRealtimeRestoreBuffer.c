/*
 * XREFs of EtwpRealtimeRestoreBuffer
 * Callers:
 *     EtwpRealtimeFlushSavedBuffers
 * Callees:
 *     ZwReadFile
 */

int __fastcall EtwpRealtimeRestoreBuffer(__int64 a1, _DWORD *Buffer)
{
  LARGE_INTEGER *ByteOffset; // rbx
  __int64 v3; // r14
  LARGE_INTEGER v6; // rsi
  int result; // eax
  unsigned int v8; // edx
  unsigned int v9; // ecx
  ULONG Length; // ecx
  __int64 v11; // rsi
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+50h] [rbp-38h] BYREF

  ByteOffset = (LARGE_INTEGER *)(a1 + 392);
  v3 = *(_QWORD *)(a1 + 392);
  IoStatusBlock = 0LL;
  v6.QuadPart = v3 + 72;
  if ( v3 + 72 > *(_QWORD *)(a1 + 400) )
  {
    return -1073741566;
  }
  result = ZwReadFile(*(HANDLE *)(a1 + 360), 0LL, 0LL, 0LL, &IoStatusBlock, Buffer, 0x48u, ByteOffset, 0LL);
  if ( result < 0 )
  {
    return result;
  }
  if ( IoStatusBlock.Status < 0 )
  {
    return IoStatusBlock.Status;
  }
  if ( IoStatusBlock.Information != 72 )
  {
    return -1073741807;
  }
  v8 = *(_DWORD *)(a1 + 4);
  if ( *Buffer != v8 )
  {
    return -1073741566;
  }
  v9 = Buffer[12];
  if ( v9 < 0x48 || v9 > v8 )
  {
    return -1073741566;
  }
  *((_WORD *)Buffer + 26) |= 0x10u;
  *ByteOffset = v6;
  Length = v9 - 72;
  if ( Length )
  {
    v11 = Length;
    if ( Length + v3 + 72 <= *(_QWORD *)(a1 + 400) )
    {
      result = ZwReadFile(*(HANDLE *)(a1 + 360), 0LL, 0LL, 0LL, &IoStatusBlock, Buffer + 18, Length, ByteOffset, 0LL);
      if ( result >= 0 )
      {
        result = IoStatusBlock.Status;
        if ( IoStatusBlock.Status >= 0 && IoStatusBlock.Information != v11 )
        {
          result = -1073741807;
        }
      }
      ByteOffset->QuadPart += v11;
      v6 = *ByteOffset;
      goto LABEL_15;
    }
    return -1073741566;
  }
LABEL_15:
  if ( v6.QuadPart >= *(_QWORD *)(a1 + 400) )
  {
    ByteOffset->QuadPart = 72LL;
  }
  return result;
}
