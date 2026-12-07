/*
 * XREFs of NvmeControllerDeleteExtendedCommandPool
 * Callers:
 *     NvmeAdapterDeleteNvmeController
 * Callees:
 *     NvmeControllerDeleteExtendedCommandsInZombieList
 *     NvmeControllerFreeExtendedCommand
 *     NvmeControllerFreePendingZombieCommands
 */

void __fastcall NvmeControllerDeleteExtendedCommandPool(__int64 a1)
{
  _SLIST_HEADER *v2; // rdi
  PSLIST_ENTRY v3; // rax
  void *v4; // rcx

  if ( a1 )
  {
    v2 = (_SLIST_HEADER *)(a1 + 1136);
    while ( 1 )
    {
      v3 = ExpInterlockedPopEntrySList(v2);
      if ( !v3 )
      {
        break;
      }
      NvmeControllerFreeExtendedCommand(a1, (__int64 *)&v3[-1]);
    }
    NvmeControllerDeleteExtendedCommandsInZombieList(a1);
    v4 = *(void **)(a1 + 1184);
    if ( v4 )
    {
      ExFreePoolWithTag(v4, 'RCaR');
      *(_QWORD *)(a1 + 1184) = 0LL;
    }
    NvmeControllerFreePendingZombieCommands(a1);
  }
}
