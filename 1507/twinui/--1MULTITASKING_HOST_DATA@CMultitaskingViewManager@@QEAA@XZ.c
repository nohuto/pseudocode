/*
 * XREFs of ??1MULTITASKING_HOST_DATA@CMultitaskingViewManager@@QEAA@XZ @ 0x18009E998
 * Callers:
 *     ?_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z @ 0x18009DD28 (-_DestroyMTVHost@CMultitaskingViewManager@@AEAAX_K@Z.c)
 *     ?_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCollection@@AEBU_GUID@@PEAPEAX@Z @ 0x18009DDA0 (-_CreateMTVHost@CMultitaskingViewManager@@AEAAJW4MULTITASKING_VIEW_TYPES@@PEAUIApplicationViewCo.c)
 *     ??1CMultitaskingViewManager@@UEAA@XZ @ 0x180134A5C (--1CMultitaskingViewManager@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ @ 0x1800ADB6C (-InternalRelease@-$ComPtr@UIMultitaskingData@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall CMultitaskingViewManager::MULTITASKING_HOST_DATA::~MULTITASKING_HOST_DATA(CAltTabViewHost **this)
{
  Microsoft::WRL::ComPtr<IMultitaskingData>::InternalRelease(this + 1);
  Microsoft::WRL::ComPtr<IMultitaskingViewHost>::InternalRelease(this);
}
