/*
 * XREFs of AlpcpLockForCachedReferenceBlob
 * Callers:
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCaptureViewAttributeInternal
 *     AlpcpCreateSectionView
 *     AlpcpCreateView
 *     AlpcpDisconnectPort
 *     AlpcpExposeAttributes
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushMessagesPort
 *     AlpcpFlushQueue
 *     AlpcpForceUnlinkSecureView
 *     AlpcpLookupMessage
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcpMapLegacyPortView
 *     AlpcpPortQueryServerInfo
 *     AlpcpPrepareViewForDelivery
 *     AlpcpQueryRemoteView
 *     AlpcpReceiveMessagePort
 *     AlpcpReceiveSynchronousReply
 *     AlpcpReleaseViewAttribute
 *     AlpcpSendCloseMessage
 *     AlpcpSendLegacySynchronousRequest
 *     AlpcpSendMessage
 *     AlpcRegionDestroyProcedure
 *     AlpcReserveDestroyProcedure
 *     AlpcSectionDeleteProcedure
 *     AlpcViewDestroyProcedure
 *     NtAlpcImpersonateClientOfPort
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 __fastcall AlpcpLockForCachedReferenceBlob(ULONG_PTR BugCheckParameter2)
{
  AutoBoost *v2; // rax
  void *v3; // rdx
  AutoBoost *v4; // rdi
  __int64 result; // rax

  v2 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(BugCheckParameter2 - 16), 0LL);
  v4 = v2;
  if ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter2 - 16), 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(
      (unsigned __int64 *)(BugCheckParameter2 - 16),
      v2,
      (struct _KTHREAD *)(BugCheckParameter2 - 16));
  }
  if ( v4 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v4, v3);
    }
    else
    {
      *((_BYTE *)v4 + 10) = 1;
    }
  }
  *(_BYTE *)(BugCheckParameter2 - 32) |= 1u;
  result = _InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 24), 0x10000uLL) + 0x10000;
  if ( result <= 0 )
  {
    KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 0x26uLL, result);
  }
  return result;
}
