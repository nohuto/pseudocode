/*
 * XREFs of NvmeControllerFreeExtendedCommand
 * Callers:
 *     NvmeControllerAllocateExtendedCommand
 *     NvmeControllerCreateNvmeNamespace
 *     NvmeControllerDeleteAERExtendedCommandPool
 *     NvmeControllerDeleteExtendedCommandPool
 *     NvmeControllerDeleteExtendedCommandsInZombieList
 *     NvmeControllerDeleteNvmeNamespace
 *     NvmeControllerFreePendingZombieCommands
 * Callees:
 *     NvmeFreeContiguousMemory
 */

void __fastcall NvmeControllerFreeExtendedCommand(__int64 a1, __int64 *a2)
{
  void *v4; // rcx

  if ( a2 )
  {
    v4 = (void *)a2[7];
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'RCaR');
      a2[7] = 0LL;
    }
    if ( *a2 )
    {
      NvmeFreeContiguousMemory(*(_QWORD *)(a1 + 128), *a2, 4272LL, a2[1]);
      *a2 = 0LL;
    }
    ExFreePoolWithTag(a2, 'RCaR');
  }
}
