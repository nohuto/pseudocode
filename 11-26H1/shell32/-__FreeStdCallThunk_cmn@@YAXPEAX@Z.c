/*
 * XREFs of ?__FreeStdCallThunk_cmn@@YAXPEAX@Z @ 0x18054B9A0
 * Callers:
 *     AtlThunk_FreeData @ 0x18054BB38 (AtlThunk_FreeData.c)
 * Callees:
 *     <none>
 */

void __fastcall __FreeStdCallThunk_cmn(PSLIST_ENTRY ListEntry)
{
  if ( ListEntry )
    InterlockedPushEntrySList(__AtlThunkPool, ListEntry);
}
