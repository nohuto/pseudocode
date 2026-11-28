/*
 * XREFs of ??$As@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@?$ComPtr@UIInspectable@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800C0A98
 * Callers:
 *     ?PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ @ 0x1800C0CA0 (-PerformDelayedInitialization@CEdgeUiManager@@UEAAJXZ.c)
 *     ?_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z @ 0x18026F0FC (-_InvokeActionCenter@CImmersiveHotkeyNotification@@AEAAJW4IMMERSIVE_HOT_KEY_ID@@@Z.c)
 * Callees:
 *     ?QueryInterface@CActionCenterExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180068680 (-QueryInterface@CActionCenterExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall Microsoft::WRL::ComPtr<IInspectable>::As<Windows::Internal::Shell::Experience::IActionCenterExperienceManager>(
        CActionCenterExperienceManager **a1,
        __int64 *a2)
{
  CActionCenterExperienceManager *v4; // rbx
  __int64 (__fastcall *v5)(CActionCenterExperienceManager *, GUID *, void **); // rsi

  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(a2);
  v4 = *a1;
  v5 = **(__int64 (__fastcall ***)(CActionCenterExperienceManager *, GUID *, void **))v4;
  if ( v5 == CActionCenterExperienceManager::QueryInterface )
    return CActionCenterExperienceManager::QueryInterface(v4, &GUID_0204e158_c053_499b_811c_acd15ef07559, (void **)a2);
  else
    return v5(v4, &GUID_0204e158_c053_499b_811c_acd15ef07559, (void **)a2);
}
