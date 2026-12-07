/*
 * XREFs of SyspartEnumerateDisks
 * Callers:
 *     BiGetNtPartitionPath
 *     BiResolveLocate
 *     ExpTranslateNtPath
 *     SiGetEfiSystemDevice
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     RtlInitUnicodeString
 *     SiIsValidDiskDevice
 *     swprintf_s
 *     ZwClose
 *     ZwOpenDirectoryObject
 *     ZwQueryDirectoryObject
 */

__int64 __fastcall SyspartEnumerateDisks(__int64 a1, __int64 a2)
{
  NTSTATUS v3; // ebx
  ULONG i; // esi
  _WORD *Pool2; // rdi
  wchar_t *v6; // r14
  wchar_t **v7; // rsi
  HANDLE DirectoryHandle; // [rsp+40h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+48h] [rbp-21h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+58h] [rbp-11h] BYREF
  unsigned int v12; // [rsp+E0h] [rbp+77h] BYREF
  ULONG Context; // [rsp+E8h] [rbp+7Fh] BYREF

  Context = 0;
  v12 = 0;
  DirectoryHandle = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  RtlInitUnicodeString(&DestinationString, L"\\Device");
  ObjectAttributes.Length = 48;
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v3 = ZwOpenDirectoryObject(&DirectoryHandle, 1u, &ObjectAttributes);
  if ( v3 >= 0 )
  {
    for ( i = 4096; ; i += 4096 )
    {
      Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, i, 'KPYS');
      if ( !Pool2 )
      {
        v3 = STATUS_NO_MEMORY;
        goto LABEL_17;
      }
      Context = 0;
      v3 = ZwQueryDirectoryObject(DirectoryHandle, Pool2, i, 0, 1u, &Context, 0LL);
      if ( v3 != STATUS_MORE_ENTRIES )
      {
        break;
      }
      ExFreePoolWithTag(Pool2, 0);
    }
    ZwClose(DirectoryHandle);
    DirectoryHandle = 0LL;
    if ( (int)(v3 + 0x80000000) < 0 || v3 == STATUS_NO_MORE_ENTRIES )
    {
      v6 = (wchar_t *)ExAllocatePool2(POOL_FLAG_PAGED, 0x6AuLL, 'KPYS');
      if ( v6 )
      {
        v3 = 0;
        v7 = (wchar_t **)Pool2;
        if ( *Pool2 )
        {
          do
          {
            if ( SiIsValidDiskDevice(v7[1], v7[3], &v12) )
            {
              swprintf_s(v6, 0x35uLL, L"\\Device\\Harddisk%lu\\Partition%lu", v12, 0LL);
              if ( (unsigned __int8)guard_dispatch_icall_no_overrides((__int64)v6, v12, a2) )
              {
                break;
              }
            }
            v7 += 4;
          }
          while ( *(_WORD *)v7 );
        }
        ExFreePoolWithTag(v6, 0);
      }
      else
      {
        v3 = STATUS_NO_MEMORY;
      }
    }
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_17:
  if ( DirectoryHandle )
  {
    ZwClose(DirectoryHandle);
  }
  return (unsigned int)v3;
}
