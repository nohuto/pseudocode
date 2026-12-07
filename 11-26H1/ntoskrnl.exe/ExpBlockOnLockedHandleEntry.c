/*
 * XREFs of ExpBlockOnLockedHandleEntry
 * Callers:
 *     AlpcpFreeMessageFunction
 *     AlpcpLookupMessage
 *     AlpcpSendMessage
 *     ExDupHandleTable
 *     ExEnumHandleTable
 *     ExFastReferenceHandleTableEntry
 *     ExLockHandleTableEntry
 *     ExMapHandleToPointer
 *     ExpSnapShotHandleTables
 *     ExSweepHandleTable
 *     IopQueryProcessIdsUsingFile
 *     NtAlpcImpersonateClientOfPort
 *     NtClose
 *     NtWriteFile
 *     ObCloseHandle
 *     ObpAuditObjectAccess
 *     ObpCloseHandle
 *     ObpReferenceObjectByHandle
 *     ObpReferenceObjectByHandleWithTag
 *     ObpReferenceProcessObjectByHandle
 *     ObReferenceFileObjectForWrite
 *     ObSetHandleAttributes
 *     RtlLookupAtomInAtomTable
 *     RtlpAtomMapAtomToHandleEntry
 *     RtlpHashStringToAtom
 * Callees:
 *     ExBlockOnAddressPushLock
 */

__int64 __fastcall ExpBlockOnLockedHandleEntry(__int64 a1, _QWORD *a2, __int64 a3)
{
  __int64 v4; // [rsp+50h] [rbp+18h] BYREF

  v4 = a3;
  return ExBlockOnAddressPushLock((signed __int64 *)(a1 + 48), a2, &v4, 8LL, 0LL);
}
