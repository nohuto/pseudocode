/*
 * XREFs of MiGetEffectivePagePriorityThread
 * Callers:
 *     MiAllocateInPageSupport
 *     MiAllocateWsle
 *     MiCopyOnWriteInitializeTargetPage
 *     MiGetPageForHeader
 *     MiInitializeImageProtos
 *     MiIssueHardFault
 *     MiLockVirtualMemoryVa
 *     MiPrefetchRestOfCluster
 *     MiPrivateFixup
 *     MiSetPagesModified
 *     MiSwitchToTransition
 *     MiUnlockWsle
 *     MiWalkEntireSubsection
 *     MmCopyMemory
 *     MmPrefetchVirtualAddresses
 *     NtSetInformationVirtualMemory
 * Callees:
 *     <none>
 */

__int64 __fastcall MiGetEffectivePagePriorityThread(__int64 a1)
{
  unsigned int v1; // eax
  __int64 result; // rax
  __int64 v3; // rcx
  unsigned int v4; // ecx

  v1 = *(_DWORD *)(a1 + 1448);
  if ( (v1 & 0x100) != 0 )
  {
    return (v1 >> 9) & 7;
  }
  result = (*(_DWORD *)(a1 + 1440) >> 12) & 7;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 544) + 672LL);
  if ( v3 )
  {
    v4 = *(_DWORD *)(v3 + 1092);
    if ( (unsigned int)result >= v4 )
    {
      return v4;
    }
  }
  return result;
}
