/*
 * XREFs of TxfReadFileNonCached @ 0x1C01C5B48
 * Callers:
 *     TxfLogOldStreamData @ 0x1C01C5000 (TxfLogOldStreamData.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

void __fastcall TxfReadFileNonCached(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER StartingOffset,
        ULONG Length,
        PVOID VirtualAddress)
{
  struct _MDL *Mdl; // rax
  struct _MDL *v7; // rbx
  int v8; // edi
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+40h] [rbp-38h] BYREF
  struct _KEVENT Event; // [rsp+50h] [rbp-28h] BYREF

  Mdl = IoAllocateMdl(VirtualAddress, Length, 0, 0, 0LL);
  v7 = Mdl;
  if ( !Mdl )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 3410951);
    ExRaiseStatus(-1073741670);
  }
  MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
  KeInitializeEvent(&Event, NotificationEvent, 0);
  v8 = IoPageRead(FileObject, v7, StartingOffset, &Event, &IoStatusBlock);
  if ( v8 == 259 )
    KeWaitForSingleObject(&Event, Executive, 0, 0, 0LL);
  if ( v8 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v8, 3411012);
    ExRaiseStatus(v8);
  }
  if ( IoStatusBlock.Status < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, IoStatusBlock.Status, 3411016);
    ExRaiseStatus(IoStatusBlock.Status);
  }
  MmUnlockPages(v7);
  IoFreeMdl(v7);
}
