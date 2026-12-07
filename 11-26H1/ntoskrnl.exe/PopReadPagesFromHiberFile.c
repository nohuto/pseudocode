/*
 * XREFs of PopReadPagesFromHiberFile
 * Callers:
 *     PopPowerInformationInternal
 *     PopReadResumeContext
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IoAllocateMdl
 *     IoFreeMdl
 *     IoPageRead
 *     KeInitializeEvent
 *     KeWaitForSingleObject
 *     MmProbeAndLockPagesEx
 *     MmUnlockPages
 *     RtlLongLongAdd
 *     RtlULongLongToULong
 */

__int64 __fastcall PopReadPagesFromHiberFile(__int64 a1, unsigned int a2, PVOID *a3)
{
  int Status; // ebx
  __int64 v5; // r9
  unsigned int v6; // r11d
  unsigned __int128 v7; // rax
  bool v8; // zf
  unsigned __int64 v9; // r10
  SIZE_T v10; // r11
  PVOID Pool2; // rax
  struct _MDL *Mdl; // rax
  struct _MDL *v13; // rdi
  unsigned __int64 v15; // [rsp+30h] [rbp-48h] BYREF
  LARGE_INTEGER StartingOffset; // [rsp+38h] [rbp-40h] BYREF
  struct _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF
  ULONG pulResult; // [rsp+B8h] [rbp+40h] BYREF

  v15 = 0LL;
  memset(&Event, 0, sizeof(Event));
  IoStatusBlock = 0LL;
  pulResult = 0;
  if ( !byte_140F11F68
    || (char *)PopHiberInfo - 1 > (char *)0xFFFFFFFFFFFFFFFDLL
    || (unsigned __int64)&FileObject[-1].FileObjectExtension + 7 > 0xFFFFFFFFFFFFFFFDuLL
    || qword_140F11330 < 0x1000 )
  {
    Status = -1073741637;
LABEL_26:
    if ( *a3 )
    {
      ExFreePoolWithTag(*a3, ' meM');
      *a3 = 0LL;
    }
    return (unsigned int)Status;
  }
  Status = RtlULongLongToULong((unsigned __int64)a2 << 12, &pulResult);
  if ( Status < 0 )
  {
    goto LABEL_26;
  }
  StartingOffset.QuadPart = 0LL;
  v7 = v5 * (unsigned __int128)v6;
  if ( (v7 & 0x8000000000000000uLL) == 0LL )
  {
    v8 = *((_QWORD *)&v7 + 1) == 0LL;
  }
  else
  {
    v8 = *((_QWORD *)&v7 + 1) == -1LL;
  }
  if ( !v8 )
  {
    Status = -1073741675;
    goto LABEL_26;
  }
  StartingOffset.QuadPart = v5 * v6;
  Status = RtlLongLongAdd(v7, pulResult, &v15);
  if ( Status < 0 )
  {
    goto LABEL_26;
  }
  if ( v15 > v9 )
  {
    Status = -1073741807;
    goto LABEL_26;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, v10, ' meM');
  *a3 = Pool2;
  if ( !Pool2 )
  {
    Status = -1073741801;
    goto LABEL_26;
  }
  Mdl = IoAllocateMdl(Pool2, pulResult, 0, 0, 0LL);
  v13 = Mdl;
  if ( !Mdl )
  {
    Status = -1073741670;
    goto LABEL_26;
  }
  Status = MmProbeAndLockPagesEx(Mdl, 0LL);
  if ( Status >= 0 )
  {
    KeInitializeEvent(&Event, NotificationEvent, 0);
    IoStatusBlock = 0LL;
    Status = IoPageRead(FileObject, v13, &StartingOffset, &Event, &IoStatusBlock);
    if ( Status == 259 )
    {
      Status = KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
      if ( Status >= 0 )
      {
        Status = IoStatusBlock.Status;
      }
    }
    MmUnlockPages(v13);
  }
  IoFreeMdl(v13);
  if ( Status < 0 )
  {
    goto LABEL_26;
  }
  return (unsigned int)Status;
}
