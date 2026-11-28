/*
 * XREFs of ?AddRef@CFileActivatedEventArgs@@WIA@EAAKXZ @ 0x18014D330
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CFileActivatedEventArgs::AddRef(__int64 a1)
{
  return CCachedFileUpdateManager::AddRef((CCachedFileUpdateManager *)(a1 - 128));
}
