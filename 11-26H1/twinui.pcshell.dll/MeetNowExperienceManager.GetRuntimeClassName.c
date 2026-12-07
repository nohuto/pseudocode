/*
 * XREFs of ?GetRuntimeClassName@MeetNowExperienceManager@@WBI@EAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetRuntimeClassName@CNetworkExperienceManager@@UEAAJPEAPEAUHSTRING__@@@Z
 */

HRESULT __fastcall MeetNowExperienceManager::GetRuntimeClassName(__int64 a1, HSTRING *a2)
{
  return CNetworkExperienceManager::GetRuntimeClassName((CNetworkExperienceManager *)(a1 - 24), a2);
}
