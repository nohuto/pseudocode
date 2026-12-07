/*
 * XREFs of AlpcpUnlockBlob
 * Callers:
 *     AlpcpCaptureViewAttributeInternal
 *     AlpcpCreateSectionView
 *     AlpcpCreateView
 *     AlpcpExposeAttributes
 *     AlpcpExposeViewAttributeInSenderContext
 *     AlpcpForceUnlinkSecureView
 *     AlpcpMapLegacyPortRemoteView
 *     AlpcpMapLegacyPortView
 *     AlpcpPrepareViewForDelivery
 *     AlpcpQueryRemoteView
 *     AlpcpReleaseViewAttribute
 *     AlpcRegionDestroyProcedure
 *     AlpcSectionDeleteProcedure
 *     AlpcViewDestroyProcedure
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExFreePoolWithTag
 *     ExFreeToPagedLookasideList
 *     ExfTryToWakePushLock
 *     KeAbPostRelease
 */

void __fastcall AlpcpUnlockBlob(ULONG_PTR BugCheckParameter2)
{
  char v1; // al
  int v3; // ecx
  signed __int64 BugCheckParameter4; // rdx
  __int64 v5; // rdi
  void *v6; // rcx

  v1 = *(_BYTE *)(BugCheckParameter2 - 32);
  if ( (v1 & 1) != 0
    && (v3 = *(__int16 *)(BugCheckParameter2 - 30),
        *(_BYTE *)(BugCheckParameter2 - 32) = v1 & 0xFE,
        *(_WORD *)(BugCheckParameter2 - 30) = 0,
        0x10000 - v3 > 0)
    && (BugCheckParameter4 = v3
                           - 0x10000
                           + _InterlockedExchangeAdd64(
                               (volatile signed __int64 *)(BugCheckParameter2 - 24),
                               v3 - 0x10000),
        BugCheckParameter4 <= 0) )
  {
    if ( BugCheckParameter4 )
    {
      KeBugCheckEx(0x18u, 0LL, BugCheckParameter2, 0x28uLL, BugCheckParameter4);
    }
    v5 = AlpcpRegisteredTypes[*(unsigned __int8 *)(BugCheckParameter2 - 31)];
    guard_dispatch_icall_no_overrides(BugCheckParameter2);
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter2 - 16));
    }
    KeAbPostRelease(BugCheckParameter2 - 16);
    if ( (int)guard_dispatch_icall_no_overrides(BugCheckParameter2) >= 0 )
    {
      if ( (*(_BYTE *)(BugCheckParameter2 - 32) & 2) != 0 )
      {
        ExFreeToPagedLookasideList(&AlpcpLookasides + *(unsigned int *)(v5 + 8), (PVOID)(BugCheckParameter2 - 48));
      }
      else
      {
        v6 = (void *)(BugCheckParameter2 - 48);
        if ( *(_QWORD *)(v5 + 48) )
        {
          guard_dispatch_icall_no_overrides((__int64)v6);
        }
        else
        {
          ExFreePoolWithTag(v6, *(_DWORD *)(v5 + 4));
        }
      }
    }
  }
  else
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)(BugCheckParameter2 - 16), 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)(BugCheckParameter2 - 16));
    }
    KeAbPostRelease(BugCheckParameter2 - 16);
  }
}
