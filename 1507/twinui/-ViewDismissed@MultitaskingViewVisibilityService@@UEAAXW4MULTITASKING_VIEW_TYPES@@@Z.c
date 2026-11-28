/*
 * XREFs of ?ViewDismissed@MultitaskingViewVisibilityService@@UEAAXW4MULTITASKING_VIEW_TYPES@@@Z @ 0x18009E4A0
 * Callers:
 *     ?DismissView@?$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ @ 0x18009E280 (-DismissView@-$CMultitaskingViewHostBase@UIAltTabViewHost@@@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall MultitaskingViewVisibilityService::ViewDismissed(__int64 a1, unsigned int a2)
{
  return MultitaskingViewVisibilityService::UpdateVisibility(a1 - 8, ~a2, a2);
}
