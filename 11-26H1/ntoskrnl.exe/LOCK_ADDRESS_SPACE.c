/*
 * XREFs of LOCK_ADDRESS_SPACE
 * Callers:
 *     MiAllocateEnclaveVad
 *     MiAllocateFromSubAllocatedRegion
 *     MiBeginProcessClean
 *     MiDeleteEmptyPageTables
 *     MiDeleteFinalPageTables
 *     MiInitializeVadBitMap
 *     MiInitializeVadCellBitMap
 *     MiInsertProcessVads
 *     MiLockAddressSpaceToo
 *     MiLockVadRange
 *     MiMapLockedPagesInUserSpace
 *     MiMapViewOfDataSection
 *     MiMapViewOfImageSection
 *     MiMapViewOfPhysicalSection
 *     MiReleaseCommitForResetPages
 *     MiReleaseOutSwappedProcessCommit
 *     MiReserveUserMemory
 *     MiResizeAweBitMap
 *     MmCleanProcessAddressSpace
 *     NtFreeUserPhysicalPages
 * Callees:
 *     ?KiAbpPostAcquire@AutoBoost@@YAXPEAX@Z
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 */

__int64 __fastcall LOCK_ADDRESS_SPACE(__int64 a1, __int64 a2)
{
  unsigned __int64 *v3; // rdi
  AutoBoost *v4; // rax
  void *v5; // rdx
  AutoBoost *v6; // rbx
  __int64 result; // rax

  --*(_WORD *)(a1 + 486);
  v3 = (unsigned __int64 *)(a2 + 600);
  v4 = (AutoBoost *)KeAbPreAcquire((struct _KTHREAD *)(a2 + 600), 0LL);
  v6 = v4;
  if ( _interlockedbittestandset64((volatile signed __int32 *)v3, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx(v3, v4, (struct _KTHREAD *)v3);
  }
  if ( v6 )
  {
    if ( (KiAbpGlobalState & 1) != 0 )
    {
      AutoBoost::KiAbpPostAcquire(v6, v5);
    }
    else
    {
      *((_BYTE *)v6 + 10) = 1;
    }
  }
  result = *(_DWORD *)(a1 + 1448) | 1u;
  *(_DWORD *)(a1 + 1448) = result;
  return result;
}
