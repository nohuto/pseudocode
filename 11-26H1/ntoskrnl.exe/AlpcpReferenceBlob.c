/*
 * XREFs of AlpcpReferenceBlob
 * Callers:
 *     AlpcpAcceptConnectPort
 *     AlpcpCancelMessagesByRequestor
 *     AlpcpCleanupProcessViews
 *     AlpcpCreateRegion
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSecurityContext
 *     AlpcpCreateView
 *     AlpcpDispatchNewMessage
 *     AlpcpExposeAttributes
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpFlushMessagesByRequestor
 *     AlpcpFlushMessagesPort
 *     AlpcpFlushQueue
 *     AlpcpFlushResourcesPort
 *     AlpcpFormatConnectionRequest
 *     AlpcpImpersonateMessage
 *     AlpcpLocateSectionView
 *     AlpcpLookupMessage
 *     AlpcpPrepareViewForDelivery
 *     AlpcpReceiveMessagePort
 *     AlpcpReferenceMessageByWaitingThreadPortQueue
 *     AlpcpSendMessage
 *     AlpcpSetMessageCommunicationInfo
 *     AlpcpViewSearchCallbackFunction
 *     NtAlpcImpersonateClientOfPort
 * Callees:
 *     <none>
 */

__int64 __fastcall AlpcpReferenceBlob(ULONG_PTR BugCheckParameter2)
{
  __int64 BugCheckParameter4; // rax
  __int64 v2; // rdx

  _m_prefetchw((const void *)(BugCheckParameter2 - 24));
  BugCheckParameter4 = *(_QWORD *)(BugCheckParameter2 - 24);
  while ( BugCheckParameter4 > 0 )
  {
    v2 = BugCheckParameter4;
    BugCheckParameter4 = _InterlockedCompareExchange64(
                           (volatile signed __int64 *)(BugCheckParameter2 - 24),
                           BugCheckParameter4 + 1,
                           BugCheckParameter4);
    if ( BugCheckParameter4 == v2 )
    {
      return BugCheckParameter4 + 1;
    }
  }
  if ( BugCheckParameter4 )
  {
    KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 0x20uLL, BugCheckParameter4);
  }
  return 0LL;
}
