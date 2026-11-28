/*
 * XREFs of DeleteFileW_0 @ 0x18013C070
 * Callers:
 *     ?RemoveUserPinnedTile@CAppTileHelper@@QEAAJXZ @ 0x18051CDD4 (-RemoveUserPinnedTile@CAppTileHelper@@QEAAJXZ.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
BOOL __stdcall DeleteFileW_0(LPCWSTR lpFileName)
{
  return DeleteFileW(lpFileName);
}
