/*
 * XREFs of ExUnlockHandleTableEntry
 * Callers:
 *     AlpcpLookupMessage
 *     AlpcpSendMessage
 *     EtwpObjectHandleEnumCallback
 *     ExDupHandleTable
 *     ExQueryProcessHandleInformation
 *     IopCheckHandleForRevocation
 *     NtAlertThreadByThreadId
 *     NtAlertThreadByThreadIdEx
 *     NtAlpcImpersonateClientOfPort
 *     ObAuditInheritedHandleProcedure
 *     ObCloseHandleTableEntry2
 *     ObpShutdownCloseHandleProcedure
 *     PsLookupProcessByProcessId
 *     PsLookupThreadByThreadId
 *     PspThreadFromTicket
 * Callees:
 *     ExfUnblockPushLock
 */

__int64 __fastcall ExUnlockHandleTableEntry(__int64 a1, volatile signed __int64 *a2)
{
  __int64 *v2; // rcx
  __int64 result; // rax
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  _InterlockedIncrement64(a2);
  v2 = (__int64 *)(a1 + 48);
  _InterlockedOr(v4, 0);
  result = *v2;
  if ( *v2 )
  {
    return ExfUnblockPushLock((__int64)v2, 0LL);
  }
  return result;
}
