/*
 * XREFs of PnpRestartDeviceNode
 * Callers:
 *     PiProcessClearDeviceProblem
 *     PiProcessQueryRemoveNoFdo
 *     PiProfileUpdateDeviceTreeCallback
 *     PiRestartDevice
 *     PiRestartRemovalRelations
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     ExAcquireFastMutex
 *     ExAcquireResourceExclusiveLite
 *     ExConvertExclusiveToSharedLite
 *     ExFreePoolWithTag
 *     ExIsResourceAcquiredSharedLite
 *     ExReleaseResourceLite
 *     KeLeaveCriticalRegion
 *     KeReleaseGuardedMutex
 *     PipClearDevNodeFlags
 *     PipClearDevNodeUserFlags
 *     PipSetDevNodeState
 */

__int64 __fastcall PnpRestartDeviceNode(__int64 a1)
{
  struct _KTHREAD *CurrentThread; // rax
  ULONG IsResourceAcquiredSharedLite; // edi
  ULONG v4; // esi
  int v5; // eax
  void *v6; // rcx
  unsigned int v7; // ebx

  CurrentThread = KeGetCurrentThread();
  --CurrentThread->KernelApcDisable;
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite(&IopDeviceTreeLock);
  v4 = IsResourceAcquiredSharedLite;
  if ( IsResourceAcquiredSharedLite )
  {
    do
    {
      ExReleaseResourceLite(&IopDeviceTreeLock);
      --v4;
    }
    while ( v4 );
    do
    {
      ExAcquireResourceExclusiveLite(&IopDeviceTreeLock, 1u);
      --IsResourceAcquiredSharedLite;
    }
    while ( IsResourceAcquiredSharedLite );
  }
  if ( (*(_DWORD *)(a1 + 396) & 0x10) != 0 )
  {
    PipClearDevNodeUserFlags(a1, 5);
    PipClearDevNodeFlags(a1, 1081344);
    *(_DWORD *)(a1 + 704) &= 0xFFFE3C03;
    v5 = *(_DWORD *)(a1 + 300);
    *(_DWORD *)(a1 + 296) = 0;
    *(_DWORD *)(a1 + 120) = 0;
    *(_DWORD *)(a1 + 124) = 0;
    if ( (unsigned int)(v5 - 769) > 1 )
    {
      PipClearDevNodeFlags(a1, 2082475264);
      if ( *(_WORD *)(a1 + 56) )
      {
        ExFreePoolWithTag(*(PVOID *)(a1 + 64), 0);
        *(_DWORD *)(a1 + 56) = 0;
        *(_QWORD *)(a1 + 64) = 0LL;
      }
      ExAcquireFastMutex(&PiResourceListLock);
      v6 = *(void **)(a1 + 440);
      if ( v6 )
      {
        ExFreePoolWithTag(v6, 0);
        *(_QWORD *)(a1 + 440) = 0LL;
        PipClearDevNodeFlags(a1, 512);
      }
      KeReleaseGuardedMutex(&PiResourceListLock);
    }
    *(_DWORD *)(a1 + 660) = -1;
    PipSetDevNodeState(a1, 769);
    v7 = 0;
  }
  else
  {
    v7 = -1073741823;
  }
  ExConvertExclusiveToSharedLite(&IopDeviceTreeLock);
  KeLeaveCriticalRegion();
  return v7;
}
