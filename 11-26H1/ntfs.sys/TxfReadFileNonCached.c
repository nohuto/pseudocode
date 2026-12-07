/*
 * XREFs of TxfReadFileNonCached
 * Callers:
 *     TxfLogOldStreamData
 * Callees:
 *     NtfsStatusTraceAndDebugInternal
 */

void __fastcall TxfReadFileNonCached(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER StartingOffset,
        ULONG Length,
        PVOID VirtualAddress)
{
  _MDL *Mdl; // rax
  _MDL *v7; // rdi
  NTSTATUS v8; // ebx
  NTSTATUS Status; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF

  IoStatusBlock = 0LL;
  memset(&Event, 0, sizeof(Event));
  Mdl = IoAllocateMdl(VirtualAddress, Length, 0, 0, 0LL);
  v7 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x340BF4u);
    }
    ExRaiseStatus(STATUS_INSUFFICIENT_RESOURCES);
  }
  MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v8 = IoPageRead(FileObject, v7, StartingOffset, &Event, &IoStatusBlock);
  if ( v8 == STATUS_PENDING )
  {
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  }
  if ( v8 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v8 < 0xFFFFFFED
      && v8 != STATUS_MORE_PROCESSING_REQUIRED
      && v8 != STATUS_END_OF_FILE
      && (unsigned int)(v8 + 2147483643) > 1
      && v8 != STATUS_CANT_WAIT )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v8, 0x340C31u);
    }
    ExRaiseStatus(v8);
  }
  if ( IoStatusBlock.Status < 0 )
  {
    Status = IoStatusBlock.Status;
    if ( NtfsStatusDebugFlags
      && ((IoStatusBlock.Status - 294) & 0xFFFFFFFA) != 0
      && IoStatusBlock.Status < 0xFFFFFFED
      && IoStatusBlock.Status != STATUS_CANT_WAIT
      && IoStatusBlock.Status != STATUS_MORE_PROCESSING_REQUIRED
      && IoStatusBlock.Status != STATUS_END_OF_FILE
      && (unsigned int)(IoStatusBlock.Status + 2147483643) > 1 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, IoStatusBlock.Status, 0x340C35u);
      Status = IoStatusBlock.Status;
    }
    ExRaiseStatus(Status);
  }
  MmUnlockPages(v7);
  IoFreeMdl(v7);
}
