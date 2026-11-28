/*
 * XREFs of ?AddRef@CContactThumbnail@@WDA@EAAKXZ @ 0x18015A5C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CContactThumbnail::AddRef(__int64 a1)
{
  return CHostExperienceManager::AddRef((CHostExperienceManager *)(a1 - 48));
}
