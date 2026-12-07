/*
 * XREFs of PspIoRateEntryActivate
 * Callers:
 *     PspSetJobIoRateControl
 *     PspSetJobIoRateControlForVolume
 * Callees:
 *     IoDiskIoAttributionAllocate
 *     IoDiskIoAttributionDereference
 *     IoStartDiskIoAttributionForContext
 *     IoStartIoRateControl
 *     IoStopDiskIoAttributionForContext
 *     IoStopIoRateControl
 *     PspIoRateEntryDeactivate
 *     RtlInitUnicodeString
 *     ZwClose
 *     ZwCreateFile
 */

__int64 __fastcall PspIoRateEntryActivate(_EX_RUNDOWN_REF *a1, unsigned __int64 a2, __int64 a3, _BYTE *a4)
{
  HANDLE v5; // rdx
  __int64 v9; // r8
  _RTL_BALANCED_NODE *v10; // rbx
  int started; // edi
  __int64 v12; // rcx
  _RTL_BALANCED_NODE *v14; // rax
  unsigned __int64 v15; // [rsp+60h] [rbp-29h] BYREF
  UNICODE_STRING DestinationString; // [rsp+68h] [rbp-21h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+78h] [rbp-11h] BYREF
  OBJECT_ATTRIBUTES ObjectAttributes; // [rsp+88h] [rbp-1h] BYREF
  unsigned __int64 v19; // [rsp+100h] [rbp+77h] BYREF
  HANDLE FileHandle; // [rsp+108h] [rbp+7Fh] BYREF

  v15 = 0LL;
  v5 = 0LL;
  v19 = 0LL;
  FileHandle = 0LL;
  IoStatusBlock = 0LL;
  memset(&ObjectAttributes, 0, 44);
  DestinationString = 0LL;
  if ( a4 )
  {
    *a4 = 0;
  }
  if ( *(_QWORD *)(a3 + 24) )
  {
    RtlInitUnicodeString(&DestinationString, *(PCWSTR *)(a3 + 24));
    ObjectAttributes.Length = 48;
    ObjectAttributes.RootDirectory = 0LL;
    ObjectAttributes.Attributes = OBJ_CASE_INSENSITIVE|OBJ_KERNEL_HANDLE;
    ObjectAttributes.ObjectName = &DestinationString;
    *(_OWORD *)&ObjectAttributes.SecurityDescriptor = 0LL;
    started = ZwCreateFile(
                &FileHandle,
                0x100080u,
                &ObjectAttributes,
                &IoStatusBlock,
                0LL,
                0,
                FILE_SHARE_READ|FILE_SHARE_WRITE|FILE_SHARE_DELETE,
                FILE_OPEN,
                FILE_SYNCHRONOUS_IO_NONALERT,
                0LL,
                0);
    if ( started < 0 )
    {
      goto LABEL_11;
    }
    v14 = (_RTL_BALANCED_NODE *)IoDiskIoAttributionAllocate(a2, *(_QWORD *)(a2 + 1584));
    v10 = v14;
    if ( !v14 )
    {
      started = -1073741670;
      goto LABEL_11;
    }
    IoStartDiskIoAttributionForContext(v14);
    v5 = FileHandle;
    v9 = (__int64)v10;
  }
  else
  {
    v9 = *(_QWORD *)(a2 + 1584);
    v10 = 0LL;
  }
  started = IoStartIoRateControl(a3, (__int64)v5, v9, &v19, (__int64)&v15);
  if ( started < 0 )
  {
    if ( v10 )
    {
      IoStopDiskIoAttributionForContext(v10);
      IoDiskIoAttributionDereference((__int64)v10);
    }
    v12 = v19;
  }
  else
  {
    if ( a1[5].Count )
    {
      PspIoRateEntryDeactivate(a1);
      *a4 = 1;
    }
    v12 = 0LL;
    a1[5].Count = v19;
    a1[3].Count = v15;
    a1[6].Count = (unsigned __int64)v10;
    started = 0;
    _InterlockedExchange64((volatile __int64 *)&a1[4], 0LL);
  }
  if ( v12 )
  {
    IoStopIoRateControl(v12);
  }
LABEL_11:
  if ( FileHandle )
  {
    ZwClose(FileHandle);
  }
  return (unsigned int)started;
}
