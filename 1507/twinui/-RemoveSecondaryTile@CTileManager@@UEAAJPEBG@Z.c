/*
 * XREFs of ?RemoveSecondaryTile@CTileManager@@UEAAJPEBG@Z @ 0x1804E5540
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTileManager::RemoveSecondaryTile(CTileManager *this, const unsigned __int16 *a2)
{
  return RemoveContentTileAndUnregisterForNotifications(a2);
}
