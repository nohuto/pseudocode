/*
 * XREFs of ExSlowReplenishHandleTableEntry
 * Callers:
 *     NtAlertThreadByThreadId
 *     NtAlertThreadByThreadIdEx
 *     NtWriteFile
 *     ObpReferenceObjectByHandle
 *     ObpReferenceObjectByHandleWithTag
 *     ObReferenceFileObjectForWrite
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspThreadFromTicket
 * Callees:
 *     <none>
 */

__int64 __fastcall ExSlowReplenishHandleTableEntry(unsigned __int64 *a1)
{
  unsigned __int64 v1; // r8
  __int64 result; // rax

  v1 = *a1;
  result = 0LL;
  if ( (*a1 & 0x1FFFE) < 0xFFFE && !ExpHandleTableFastRefsDisabled )
  {
    result = 0x7FFF - (unsigned int)(unsigned __int16)(v1 >> 1);
    *a1 = v1 & 0xFFFFFFFFFFFE0001uLL | 0xFFFE;
  }
  return result;
}
