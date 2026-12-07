/*
 * XREFs of ?__FreeStdCallThunk_cmn@@YAXPEAX@Z
 * Callers:
 *     AtlThunk_FreeData
 * Callees:
 *     <none>
 */

void __fastcall __FreeStdCallThunk_cmn(PSLIST_ENTRY ListEntry)
{
  if ( ListEntry )
  {
    InterlockedPushEntrySList(__AtlThunkPool, ListEntry);
  }
}
