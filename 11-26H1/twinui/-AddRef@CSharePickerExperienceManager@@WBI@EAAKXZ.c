/*
 * XREFs of ?AddRef@CSharePickerExperienceManager@@WBI@EAAKXZ @ 0x18011D980
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CSharePickerExperienceManager::AddRef(__int64 a1, volatile int *a2)
{
  return Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,IHostedApplicationEventSink,Windows::ApplicationModel::Actions::IHostedFlyoutOperation,IObjectProvider>::AddRef(
           a1 - 24,
           a2);
}
