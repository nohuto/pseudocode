/*
 * XREFs of IoBuildSynchronousFsdRequest
 * Callers:
 *     ExpQueryPrmInterface
 *     HalpQueryPccInterface
 *     IopCreateArcNamesCd
 *     IopShutdownBaseFileSystems
 *     IoShutdownSystem
 *     RawQueryFileSystemInformation
 * Callees:
 *     IopBuildAsynchronousFsdRequest
 *     IopQueueThreadIrp
 */

PIRP __stdcall IoBuildSynchronousFsdRequest(
        ULONG MajorFunction,
        PDEVICE_OBJECT DeviceObject,
        PVOID Buffer,
        ULONG Length,
        PLARGE_INTEGER StartingOffset,
        PKEVENT Event,
        PIO_STATUS_BLOCK IoStatusBlock)
{
  _SLIST_ENTRY *v7; // rax
  IRP *v8; // rbx
  void *retaddr; // [rsp+48h] [rbp+0h]

  v7 = IopBuildAsynchronousFsdRequest(
         MajorFunction,
         (__int64)DeviceObject,
         (_SLIST_ENTRY *)Buffer,
         Length,
         StartingOffset,
         (__int64)IoStatusBlock,
         retaddr);
  v8 = (IRP *)v7;
  if ( v7 )
  {
    v7[5].Next = (_SLIST_ENTRY *)Event;
    IopQueueThreadIrp(v7);
  }
  return v8;
}
