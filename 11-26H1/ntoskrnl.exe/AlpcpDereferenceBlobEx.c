/*
 * XREFs of AlpcpDereferenceBlobEx
 * Callers:
 *     AlpcConnectionDestroyProcedure
 *     AlpcCreateSecurityContext
 *     AlpcMessageCleanupProcedure
 *     AlpcpCaptureHandleAttributeInternal
 *     AlpcpCaptureSecurityAttributeInternal
 *     AlpcpCaptureViewAttributeInternal
 *     AlpcpCleanupProcessViews
 *     AlpcpCreateReserve
 *     AlpcpCreateSection
 *     AlpcpCreateSectionView
 *     AlpcpCreateSecurityContext
 *     AlpcpDeletePort
 *     AlpcpDispatchNewMessage
 *     AlpcpExposeAttributes
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpFlushCancelQueue
 *     AlpcpFlushResourcesPort
 *     AlpcpForceUnlinkSecureView
 *     AlpcpImpersonateMessage
 *     AlpcpLocateSectionView
 *     AlpcpLookupMessage
 *     AlpcpMapLegacyPortView
 *     AlpcpPrepareViewForDelivery
 *     AlpcpReleaseAttributes
 *     AlpcpReleaseMessageAttributesOnCancel
 *     AlpcpReleaseViewAttribute
 *     AlpcpSendMessage
 *     AlpcRegionDestroyProcedure
 *     NtAlpcCreatePortSection
 *     NtAlpcCreateSectionView
 *     NtAlpcCreateSecurityContext
 *     NtAlpcDeletePortSection
 *     NtAlpcDeleteResourceReserve
 *     NtAlpcDeleteSectionView
 *     NtAlpcImpersonateClientOfPort
 *     NtAlpcRevokeSecurityContext
 *     NtSecureConnectPort
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExFreeToPagedLookasideList
 */

void __fastcall AlpcpDereferenceBlobEx(ULONG_PTR BugCheckParameter2, int a2)
{
  signed __int64 BugCheckParameter4; // rdx
  __int64 v4; // rdi
  void *v5; // rcx

  BugCheckParameter4 = -a2 + _InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 24), -a2);
  if ( BugCheckParameter4 <= 0 )
  {
    if ( BugCheckParameter4 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 0x21uLL, BugCheckParameter4);
    }
    v4 = AlpcpRegisteredTypes[*(unsigned __int8 *)(BugCheckParameter2 - 31)];
    guard_dispatch_icall_no_overrides(BugCheckParameter2);
    if ( (int)guard_dispatch_icall_no_overrides(BugCheckParameter2) >= 0 )
    {
      if ( (*(_BYTE *)(BugCheckParameter2 - 32) & 2) != 0 )
      {
        ExFreeToPagedLookasideList(&AlpcpLookasides + *(unsigned int *)(v4 + 8), (PVOID)(BugCheckParameter2 - 48));
      }
      else
      {
        v5 = (void *)(BugCheckParameter2 - 48);
        if ( *(_QWORD *)(v4 + 48) )
        {
          guard_dispatch_icall_no_overrides((__int64)v5);
        }
        else
        {
          ExFreePoolWithTag(v5, *(_DWORD *)(v4 + 4));
        }
      }
    }
  }
}
