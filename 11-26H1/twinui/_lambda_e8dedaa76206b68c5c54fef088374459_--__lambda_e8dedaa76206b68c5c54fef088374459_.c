/*
 * XREFs of _lambda_e8dedaa76206b68c5c54fef088374459_::__lambda_e8dedaa76206b68c5c54fef088374459_ @ 0x180364DD0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___::_CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___ @ 0x180364E80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_e8dedaa76206b68c5c54fef088374459___--_CTask.c)
 *     ?ApplicationChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAUHWND__@@@Z @ 0x1803650C0 (-ApplicationChanged@PrivacyFlyoutHelper@@UEAAJPEAUIImmersiveApplication@@W4IMM_APP_CHANGED@@PEAU.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ @ 0x18000E52C (-InternalRelease@-$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall lambda_e8dedaa76206b68c5c54fef088374459_::__lambda_e8dedaa76206b68c5c54fef088374459_(__int64 a1)
{
  Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)(a1 + 24));
  return Microsoft::WRL::ComPtr<CPrivacyUIController>::InternalRelease((__int64 *)(a1 + 16));
}
