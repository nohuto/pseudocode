/*
 * XREFs of ?Release@CJumpViewExperienceManager@@WCI@EAAKXZ @ 0x180151700
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

unsigned int __fastcall CJumpViewExperienceManager::Release(__int64 a1)
{
  return CFileUpdateRequest::Release((CFileUpdateRequest *)(a1 - 40));
}
