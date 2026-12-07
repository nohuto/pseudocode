/*
 * XREFs of NvmeControllerFreePendingZombieCommands
 * Callers:
 *     NvmeControllerDeleteExtendedCommandPool
 *     NvmeControllerResetRecovery
 * Callees:
 *     NvmeControllerFreeExtendedCommand
 */

PSLIST_ENTRY __fastcall NvmeControllerFreePendingZombieCommands(__int64 a1)
{
  _SLIST_HEADER *v2; // rdi
  PSLIST_ENTRY result; // rax

  v2 = (_SLIST_HEADER *)(a1 + 1152);
  while ( 1 )
  {
    result = ExpInterlockedPopEntrySList(v2);
    if ( !result )
    {
      break;
    }
    NvmeControllerFreeExtendedCommand(a1, (__int64 *)&result[-1]);
  }
  return result;
}
