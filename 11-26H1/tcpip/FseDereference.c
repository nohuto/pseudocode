/*
 * XREFs of FseDereference @ 0x1401BCC08
 * Callers:
 *     CleanupClientGlobals @ 0x1401BCB84 (CleanupClientGlobals.c)
 *     InitalizeClientGlobals @ 0x1401BCC30 (InitalizeClientGlobals.c)
 *     CloseSocketForPartition @ 0x1401BEE9C (CloseSocketForPartition.c)
 *     FseRemoveMessageContextFromPartitionQueueCommon @ 0x1401BF2B0 (FseRemoveMessageContextFromPartitionQueueCommon.c)
 *     CleanupConnectionSocketContext @ 0x1401BF360 (CleanupConnectionSocketContext.c)
 *     CreateConnectionSocketContext @ 0x1401BF424 (CreateConnectionSocketContext.c)
 *     FseCleanupSocketOpContext @ 0x1401BF754 (FseCleanupSocketOpContext.c)
 *     FseFreeSocketOpContext @ 0x1401BF974 (FseFreeSocketOpContext.c)
 *     FseSendRequestMessage @ 0x1401C101C (FseSendRequestMessage.c)
 *     HandleMessageSendFailure @ 0x1401C1460 (HandleMessageSendFailure.c)
 *     OnSendComplete @ 0x1401C19C8 (OnSendComplete.c)
 *     OnSendFailure @ 0x1401C1B34 (OnSendFailure.c)
 *     OnSessionConnected @ 0x1401C1B5C (OnSessionConnected.c)
 *     FseProcessDecodedMessage @ 0x1401C5528 (FseProcessDecodedMessage.c)
 * Callees:
 *     _guard_dispatch_icall @ 0x1401C5C10 (_guard_dispatch_icall.c)
 */

__int64 __fastcall FseDereference(__int64 a1)
{
  __int64 result; // rax

  result = (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)a1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
    return (*(__int64 (**)(void))(a1 + 8))();
  return result;
}
