/*
 * XREFs of ?Close@CTrayMtcUvcFlyoutExperienceManager@@UEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::Close(CTrayMtcUvcFlyoutExperienceManager *this)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 5);
  return 0LL;
}
