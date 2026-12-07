/*
 * XREFs of ExpLookupHandleTableEntry
 * Callers:
 *     AlpcpFreeMessageFunction
 *     AlpcpLookupMessage
 *     AlpcpSendMessage
 *     ExDupHandleTable
 *     ExEnumHandleTable
 *     ExMapHandleToPointer
 *     ExpGetNextHandleTableEntry
 *     ExQueryProcessHandleInformation
 *     ExSweepHandleTable
 *     IopQueryProcessIdsUsingFile
 *     NtAlertThreadByThreadId
 *     NtAlertThreadByThreadIdEx
 *     NtAlpcImpersonateClientOfPort
 *     NtClose
 *     NtWriteFile
 *     ObCloseHandle
 *     ObpCloseHandle
 *     ObpReferenceObjectByHandle
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReferenceProcessObjectByHandle
 *     ObReferenceFileObjectForWrite
 *     ObSetHandleAttributes
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspClearProcessThreadCidRefs
 *     PspThreadFromTicket
 *     RtlLookupAtomInAtomTable
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpHashStringToAtom
 * Callees:
 *     <none>
 */

__int64 __fastcall ExpLookupHandleTableEntry(unsigned int *a1, __int64 a2)
{
  unsigned __int64 v2; // r9
  __int64 v3; // r8

  v2 = a2 & 0xFFFFFFFFFFFFFFFCuLL;
  if ( (a2 & 0xFFFFFFFFFFFFFFFCuLL) >= *a1 )
  {
    return 0LL;
  }
  v3 = *((_QWORD *)a1 + 1);
  if ( (v3 & 3) == 1 )
  {
    return *(_QWORD *)(v3 + 8 * (v2 >> 10) - 1) + 4 * (a2 & 0x3FC);
  }
  if ( (v3 & 3) != 0 )
  {
    return *(_QWORD *)(*(_QWORD *)(v3 + 8 * (v2 >> 19) - 2) + 8 * ((v2 >> 10) & 0x1FF)) + 4 * (a2 & 0x3FC);
  }
  return v3 + 4 * v2;
}
