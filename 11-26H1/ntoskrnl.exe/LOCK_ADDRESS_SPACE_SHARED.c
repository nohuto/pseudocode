/*
 * XREFs of LOCK_ADDRESS_SPACE_SHARED
 * Callers:
 *     MiAllocateUserPhysicalPagesAddMdl
 *     MiAllocateUserPhysicalPagesCleanup
 *     MiAllocateUserPhysicalPagesPrepare
 *     MiCommitInitialVadMetadataBits
 *     MiCopyOnWriteCheckConditions
 *     MiCreateLargePageEvent
 *     MiDeleteVadLargePageEvent
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiHotPatchProcess
 *     MiLockVadRange
 *     MiMapAllImageScpPages
 *     MmAccessFault
 *     MmCheckForSafeExecution
 *     MmCleanProcessAddressSpace
 *     MmEnumerateAddressSpaceAndReferenceImages
 *     MmIsFileMapped
 *     MmOutSwapVirtualAddresses
 *     MmOutSwapWorkingSet
 * Callees:
 *     ExfAcquirePushLockSharedEx
 *     KeAbPreAcquire
 */

__int64 __fastcall LOCK_ADDRESS_SPACE_SHARED(__int64 a1, __int64 a2, __int64 a3, struct _KLOCK_ENTRIES *a4)
{
  unsigned __int64 *v5; // rsi
  AutoBoost *v6; // rbx
  __int64 result; // rax

  --*(_WORD *)(a1 + 486);
  v5 = (unsigned __int64 *)(a2 + 600);
  v6 = (AutoBoost *)KeAbPreAcquire(a2 + 600, 0LL, 0LL, a4);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)v5, 17LL, 0LL) )
  {
    ExfAcquirePushLockSharedEx(v5, 0, v6, (struct _KLOCK_ENTRIES *)v5);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      *((_BYTE *)v6 + 33) |= 2u;
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  result = *(_DWORD *)(a1 + 1448) | 2u;
  *(_DWORD *)(a1 + 1448) = result;
  return result;
}
