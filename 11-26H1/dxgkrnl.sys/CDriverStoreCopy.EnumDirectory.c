/*
 * XREFs of ?EnumDirectory@CDriverStoreCopy@@QEAAXPEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 * Callers:
 *     ?ProcessNextDirectory@CDriverStoreCopy@@QEAAEPEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 *     ?VmBusGetDriverStoreFile@DXG_HOST_VIRTUALGPU_VMBUS@@SAEPEAUDXGADAPTER_VMBUS_PACKET@@@Z
 * Callees:
 *     ?ProcessNextFile@CDriverStoreCopy@@QEAAXPEAUDXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN@@@Z
 *     ?RtlStringCbCatW@@YAJPEAG_KPEBG@Z
 *     ?RtlStringCbCopyW@@YAJPEAG_KPEBG@Z
 *     memset
 */

void __fastcall CDriverStoreCopy::EnumDirectory(
        CDriverStoreCopy *this,
        struct DXGKVMB_COMMAND_GETDRIVERSTOREFILE_RETURN *a2)
{
  HANDLE *v2; // rsi
  bool v3; // zf
  PVOID Pool2; // rax
  int v7; // eax
  int v8; // eax
  __int64 v9; // rdx
  int v10; // eax
  NTSTATUS v11; // eax
  UNICODE_STRING DestinationString; // [rsp+30h] [rbp-50h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-40h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+50h] [rbp-30h] BYREF

  v2 = (HANDLE *)((char *)this + 16);
  v3 = *((_QWORD *)this + 2) == -1LL;
  IoStatusBlock = 0LL;
  if ( !v3 )
  {
    goto LABEL_14;
  }
  v3 = *(_QWORD *)this == 0LL;
  memset(&ObjectAttributes, 0, sizeof(ObjectAttributes));
  DestinationString = 0LL;
  if ( v3 )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, *((unsigned int *)this + 2), 'KgxD');
    *(_QWORD *)this = Pool2;
    if ( !Pool2 )
    {
      *((_DWORD *)a2 + 4) = -1073741801;
      return;
    }
    memset(Pool2, 0, *((unsigned int *)this + 2));
  }
  v7 = RtlStringCbCopyW((unsigned __int16 *)this + 272, 0x208uLL, (unsigned __int16 *)a2 + 30);
  *((_DWORD *)a2 + 4) = v7;
  if ( v7 < 0 )
  {
    goto LABEL_11;
  }
  v8 = RtlStringCbCopyW((unsigned __int16 *)this + 532, 0x208uLL, (unsigned __int16 *)this + 12);
  *((_DWORD *)a2 + 4) = v8;
  if ( v8 < 0 )
  {
    goto LABEL_11;
  }
  v10 = RtlStringCbCatW((unsigned __int16 *)this + 532, v9, (unsigned __int16 *)a2 + 30);
  *((_DWORD *)a2 + 4) = v10;
  if ( v10 < 0 )
  {
    goto LABEL_11;
  }
  RtlInitUnicodeString(&DestinationString, (PCWSTR)this + 532);
  ObjectAttributes.ObjectName = &DestinationString;
  ObjectAttributes.Length = 48;
  ObjectAttributes.RootDirectory = 0LL;
  ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE;
  *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
  v11 = ZwOpenFile(
          v2,
          0x100001u,
          &ObjectAttributes,
          &IoStatusBlock,
          FILE_SHARE_READ,
          FILE_DIRECTORY_FILE|FILE_SYNCHRONOUS_IO_NONALERT);
  *((_DWORD *)a2 + 4) = v11;
  if ( v11 >= 0 )
  {
LABEL_14:
    CDriverStoreCopy::ProcessNextFile(this, a2);
    return;
  }
  WdLogSingleEntry1(3LL, v11);
  WdLogGlobalForLineNumber = 1429;
LABEL_11:
  if ( *((int *)a2 + 4) < 0 && *v2 != (HANDLE)-1LL )
  {
    ZwClose(*v2);
    *v2 = (HANDLE)-1LL;
  }
}
