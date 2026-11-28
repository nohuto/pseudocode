/*
 * XREFs of ?Close@CTrayMtcUvcFlyoutExperienceManager@@UEAAJXZ @ 0x180262960
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::Close(CEdgeUiInput **this, volatile int *a2)
{
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease(this + 5, a2);
  return 0LL;
}
