/*
 * XREFs of ?Release@CTrayBatteryFlyoutExperienceManager@@WBA@EAAKXZ @ 0x1801A2AE0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::Release(__int64 a1)
{
  return Windows::ApplicationModel::Contacts::Internal::ContactUIHelper::Release(a1 - 16);
}
