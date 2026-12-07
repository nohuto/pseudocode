/*
 * XREFs of IoAllocateErrorLogEntry
 * Callers:
 *     DifIoAllocateErrorLogEntryWrapper
 *     FsRtlLogCcFlushError
 *     IopDisassociateThreadIrp
 * Callees:
 *     IopAllocateErrorLogEntry
 */

PVOID __stdcall IoAllocateErrorLogEntry(PVOID IoObject, UCHAR EntrySize)
{
  PVOID v4; // rdx

  if ( !IoObject )
  {
    return 0LL;
  }
  if ( *(_WORD *)IoObject == 3 )
  {
    v4 = (PVOID)*((_QWORD *)IoObject + 1);
  }
  else
  {
    if ( *(_WORD *)IoObject != 4 )
    {
      return 0LL;
    }
    v4 = IoObject;
    IoObject = 0LL;
  }
  return IopAllocateErrorLogEntry(IoObject, v4, EntrySize);
}
