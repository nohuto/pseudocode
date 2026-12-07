/*
 * XREFs of IopSynchronousApiServiceTail
 * Callers:
 *     IopFlushBuffersFile
 *     IopSetEaOrQuotaInformationFile
 *     NtQueryEaFile
 *     NtQueryQuotaInformationFile
 *     NtQueryVolumeInformationFile
 *     NtSetEaFile
 *     NtSetVolumeInformationFile
 *     NtUnlockFile
 * Callees:
 *     ExFreePoolWithTag
 *     IopCancelAlertedRequest
 *     KeWaitForSingleObject
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 */

__int64 __fastcall IopSynchronousApiServiceTail(
        unsigned int a1,
        _DWORD *a2,
        IRP *a3,
        KPROCESSOR_MODE a4,
        unsigned int *Source,
        volatile void *Destination)
{
  unsigned int v9; // edi

  v9 = a1;
  if ( a1 == 259 )
  {
    if ( KeWaitForSingleObject(a2, Executive, a4, 0, 0LL) == STATUS_USER_APC )
    {
      IopCancelAlertedRequest(a2, a3);
    }
    v9 = *Source;
  }
  if ( a4 )
  {
    RtlCopyToUser(Destination, Source, 0x10uLL);
  }
  else
  {
    RtlCopyVolatileMemory(Destination, Source, 0x10uLL);
  }
  ExFreePoolWithTag(a2, 0);
  return v9;
}
