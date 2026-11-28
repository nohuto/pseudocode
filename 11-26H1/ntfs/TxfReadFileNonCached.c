/*
 * XREFs of TxfReadFileNonCached @ 0x140106810
 * Callers:
 *     TxfLogOldStreamData @ 0x14010607C (TxfLogOldStreamData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall TxfReadFileNonCached(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER StartingOffset,
        ULONG Length,
        PVOID VirtualAddress)
{
  struct _MDL *Mdl; // rax
  struct _MDL *v7; // rdi
  NTSTATUS v8; // ebx
  NTSTATUS Status; // ecx
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF

  IoStatusBlock = 0LL;
  memset(&Event, 0, sizeof(Event));
  Mdl = IoAllocateMdl(VirtualAddress, Length, 0, 0, 0LL);
  v7 = Mdl;
  if ( !Mdl )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x340BF4u);
    ExRaiseStatus(-1073741670);
  }
  MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v8 = IoPageRead(FileObject, v7, StartingOffset, &Event, &IoStatusBlock);
  if ( v8 == 259 )
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( v8 < 0 )
  {
    if ( NtfsStatusDebugFlags
      && (unsigned int)v8 < 0xFFFFFFED
      && v8 != -1073741802
      && v8 != -1073741807
      && (unsigned int)(v8 + 2147483643) > 1
      && v8 != -1073741608 )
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
      && IoStatusBlock.Status != -1073741608
      && IoStatusBlock.Status != -1073741802
      && IoStatusBlock.Status != -1073741807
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
