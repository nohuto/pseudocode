/*
 * XREFs of ?Release@CTrayBatteryFlyoutExperienceManager@@WBA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@ContactUIHelper@Internal@Contacts@ApplicationModel@Windows@@UEAAKXZ
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::Release(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::Release(a1 - 16);
}
