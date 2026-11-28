/*
 * XREFs of ?AddRef@CFileActivatedEventArgs@@WBA@EAAKXZ @ 0x18014D220
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileActivatedEventArgs::AddRef(__int64 a1)
{
  return CCachedFileUpdateManager::AddRef((CCachedFileUpdateManager *)(a1 - 16));
}
