/*
 * XREFs of ?GetIids@CortanaSharedExperienceManager@@WBA@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIids@SearchAppExperienceManager@@UEAAJPEAKPEAPEAU_GUID@@@Z
 */

__int64 __fastcall CortanaSharedExperienceManager::GetIids(__int64 a1, unsigned int *a2, struct _GUID **a3)
{
  return SearchAppExperienceManager::GetIids((SearchAppExperienceManager *)(a1 - 16), a2, a3);
}
