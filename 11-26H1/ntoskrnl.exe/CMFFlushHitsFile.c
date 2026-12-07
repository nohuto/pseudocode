/*
 * XREFs of CMFFlushHitsFile
 * Callers:
 *     NtMapCMFModule
 * Callees:
 *     __security_check_cookie
 *     CMFGetFileSizeEx
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     memmove
 *     MmFlushVirtualMemory
 *     RtlInitUnicodeString
 *     RtlStringCchPrintfW
 *     ZwClose
 *     ZwCreateEvent
 *     ZwOpenFile
 *     ZwWaitForSingleObject
 *     ZwWriteFile
 */

__int64 __fastcall CMFFlushHitsFile(void *Src, SIZE_T a2)
{
  __int64 result; // rax
  void *v5; // rsi
  unsigned int v6; // edi
  ULONG Length; // edi
  PVOID Pool2; // rax
  HANDLE FileHandle; // [rsp+50h] [rbp-2B8h] BYREF
  SIZE_T NumberOfBytes; // [rsp+58h] [rbp-2B0h] BYREF
  HANDLE EventHandle; // [rsp+60h] [rbp-2A8h] BYREF
  LARGE_INTEGER ByteOffset; // [rsp+68h] [rbp-2A0h] BYREF
  void *v13; // [rsp+70h] [rbp-298h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+78h] [rbp-290h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+A8h] [rbp-260h] BYREF
  UNICODE_STRING DestinationString; // [rsp+B8h] [rbp-250h] BYREF
  wchar_t pszDest[264]; // [rsp+D0h] [rbp-238h] BYREF

  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  EventHandle = 0LL;
  ByteOffset.QuadPart = 0LL;
  if ( !Src )
  {
    return 3221225485LL;
  }
  if ( (CMFFlagsCache & 8) != 0
    || (v13 = Src,
        NumberOfBytes = a2,
        result = MmFlushVirtualMemory(
                   KeGetCurrentThread()->ApcState.Process,
                   (unsigned __int64 *)&v13,
                   (__int64 *)&NumberOfBytes,
                   (signed int *)&IoStatusBlock.0),
        (_DWORD)result == -1073741688) )
  {
    v5 = 0LL;
    v6 = RtlStringCchPrintfW(pszDest, 0x104uLL, L"%s\\rc%04u\\rescache.hit", L"\\SystemRoot\\Rescache", CMFCacheIndex);
    if ( (v6 & 0x80000000) == 0 )
    {
      RtlInitUnicodeString(&DestinationString, pszDest);
      ObjectAttributes.Length = 48;
      ObjectAttributes.RootDirectory = 0LL;
      ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
      ObjectAttributes.ObjectName = &DestinationString;
      *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
      v6 = ZwOpenFile(
             &FileHandle,
             0xC0000000,
             &ObjectAttributes,
             &IoStatusBlock,
             FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
             0);
      if ( v6 >> 30 == 3 )
      {
        FileHandle = 0LL;
      }
      else
      {
        ObjectAttributes.Length = 48;
        ObjectAttributes.RootDirectory = 0LL;
        ObjectAttributes.Attributes = OBJ_KERNEL_HANDLE;
        ObjectAttributes.ObjectName = 0LL;
        *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
        v6 = ZwCreateEvent(&EventHandle, 0x1F0003u, &ObjectAttributes, SynchronizationEvent, 0);
        if ( v6 >> 30 != 3 )
        {
          NumberOfBytes = 0LL;
          v6 = CMFGetFileSizeEx(FileHandle, &NumberOfBytes);
          if ( v6 >> 30 != 3 )
          {
            Length = NumberOfBytes;
            if ( a2 < (unsigned int)NumberOfBytes )
            {
              Length = a2;
            }
            Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, Length, 'cmfP');
            v5 = Pool2;
            v13 = Pool2;
            if ( Pool2 )
            {
              memmove(Pool2, Src, Length);
              ByteOffset.QuadPart = 0LL;
              v6 = ZwWriteFile(FileHandle, EventHandle, 0LL, 0LL, &IoStatusBlock, v5, Length, &ByteOffset, 0LL);
              if ( v6 == 259 )
              {
                v6 = ZwWaitForSingleObject(EventHandle, 0, 0LL);
              }
            }
            else
            {
              v6 = -1073741801;
            }
          }
        }
      }
    }
    if ( v5 )
    {
      ExFreePoolWithTag(v5, 0);
    }
    if ( EventHandle )
    {
      ZwClose(EventHandle);
    }
    if ( FileHandle )
    {
      ZwClose(FileHandle);
    }
    return v6;
  }
  return result;
}
