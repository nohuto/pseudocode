/*
 * XREFs of BiReleaseBcdSyncMutant
 * Callers:
 *     BcdCloseObject
 *     BcdCloseStore
 *     BcdCreateObject
 *     BcdDeleteObject
 *     BcdEnumerateObjects
 *     BcdFlushStore
 *     BcdForciblyUnloadStore
 *     BcdGetElementDataWithFlags
 *     BcdMarkAsSystemStore
 *     BcdOpenObject
 *     BcdOpenSystemStore
 *     BcdQueryObject
 *     BcdSetElementDataWithFlags
 *     BiBindEfiBootManager
 *     BiDeleteElement
 *     BiOpenStoreWithHash
 *     PopBcdSetPendingResume
 * Callees:
 *     ZwReleaseMutant
 */

NTSTATUS __fastcall BiReleaseBcdSyncMutant(char a1)
{
  NTSTATUS result; // eax

  if ( !a1 && BcdMutantHandle != (HANDLE)-1LL )
  {
    return ZwReleaseMutant(BcdMutantHandle, 0LL);
  }
  return result;
}
