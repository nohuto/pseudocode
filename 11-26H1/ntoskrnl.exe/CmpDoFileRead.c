/*
 * XREFs of CmpDoFileRead
 * Callers:
 *     CmpFileRead
 * Callees:
 *     CmpCreateEvent
 *     KeWaitForSingleObject
 *     ObfDereferenceObjectWithTag
 *     SetFailureLocation
 *     ZwClose
 *     ZwReadFile
 */

__int64 __fastcall CmpDoFileRead(HANDLE FileHandle, __int64 a2, ULONG a3, char *a4, ULONG a5, int a6, __int64 a7)
{
  ULONG v7; // edi
  int v9; // eax
  NTSTATUS Status; // ebx
  ULONG v12; // r14d
  ULONG Length; // edi
  __int64 result; // rax
  int Information; // ecx
  LARGE_INTEGER ByteOffset; // [rsp+50h] [rbp-30h] BYREF
  PVOID Object; // [rsp+58h] [rbp-28h] BYREF
  HANDLE Event; // [rsp+60h] [rbp-20h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+68h] [rbp-18h] BYREF
  ULONG v20; // [rsp+C0h] [rbp+40h]

  v20 = a3;
  v7 = a3;
  ByteOffset.QuadPart = 0LL;
  Event = 0LL;
  Object = 0LL;
  IoStatusBlock = 0LL;
  v9 = CmpCreateEvent(SynchronizationEvent, &Event, &Object);
  Status = v9;
  if ( v9 >= 0 )
  {
    v12 = 0x10000000;
    while ( 1 )
    {
      if ( !a5 )
      {
        Status = 0;
LABEL_15:
        ObfDereferenceObjectWithTag(Object, 'tlfD');
        ZwClose(Event);
        return (unsigned int)Status;
      }
      ByteOffset.LowPart = v7;
      Length = v12;
      if ( a5 <= v12 )
      {
        Length = a5;
      }
      ByteOffset.HighPart = 0;
      Status = ZwReadFile(FileHandle, Event, 0LL, 0LL, &IoStatusBlock, a4, Length, &ByteOffset, 0LL);
      if ( Status == STATUS_PENDING )
      {
        KeWaitForSingleObject(Object, Executive, 0, 0, 0LL);
        Status = IoStatusBlock.Status;
      }
      if ( Status < 0 )
      {
        if ( v12 <= 0x10000 )
        {
          if ( a7 )
          {
            *(_DWORD *)(a7 + 208) = 1;
            *(_QWORD *)(a7 + 216) = FileHandle;
            *(_DWORD *)(a7 + 224) = Status;
          }
          CmRegistryIODebug = 1;
          qword_140FD8F18 = (__int64)FileHandle;
          dword_140FD8F20 = Status;
          goto LABEL_15;
        }
        v12 >>= 1;
      }
      else
      {
        if ( IoStatusBlock.Information != Length )
        {
          ObfDereferenceObjectWithTag(Object, 'tlfD');
          ZwClose(Event);
          Information = IoStatusBlock.Information;
          if ( a7 )
          {
            *(_DWORD *)(a7 + 208) = 1;
            *(_QWORD *)(a7 + 216) = FileHandle;
            *(_DWORD *)(a7 + 224) = Information - Length;
          }
          CmRegistryIODebug = 1;
          dword_140FD8F20 = Information - Length;
          result = 3221225489LL;
          qword_140FD8F18 = (__int64)FileHandle;
          return result;
        }
        a5 -= Length;
        a4 += Length;
        v20 = Length + ByteOffset.LowPart;
      }
      v7 = v20;
    }
  }
  SetFailureLocation(a7, 1, 12, v9, 16);
  return (unsigned int)Status;
}
