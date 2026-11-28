/*
 * XREFs of ??1?$EventRegistration@UIApplicationViewVisibilityDebouncedNotificationService@@UIApplicationViewChangeListener@@@EventRegistrationHelpers@@UEAA@XZ @ 0x18009EE38
 * Callers:
 *     ??_EApplicationViewCollectionRegistration@@UEAAPEAXI@Z @ 0x18009EE00 (--_EApplicationViewCollectionRegistration@@UEAAPEAXI@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall EventRegistrationHelpers::EventRegistration<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener>::~EventRegistration<IApplicationViewVisibilityDebouncedNotificationService,IApplicationViewChangeListener>(
        __int64 a1)
{
  __int64 result; // rax

  result = Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a1 + 32);
  *(_DWORD *)(a1 + 12) = -1073741823;
  return result;
}
