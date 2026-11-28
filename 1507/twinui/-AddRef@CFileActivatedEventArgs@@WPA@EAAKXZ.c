/*
 * XREFs of ?AddRef@CFileActivatedEventArgs@@WPA@EAAKXZ @ 0x18014D280
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileActivatedEventArgs::AddRef(__int64 a1)
{
  return CCachedFileUpdateManager::AddRef((CCachedFileUpdateManager *)(a1 - 240));
}
