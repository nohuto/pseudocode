/*
 * XREFs of ??1PENDING_APP_INFO@@QEAA@XZ @ 0x1801DE5C0
 * Callers:
 *     ?ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplicationManagerSafeForSyncCallouts@@PEAUIImmersiveApplication@@W4MODE_CHANGE_REASON@@PEAPEAU2@@Z @ 0x180050230 (-ComputeMonitorForActivation@CSwitchController@@UEAAJPEAUIImmersiveMonitor@@PEAUIImmersiveApplic.c)
 *     ?FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x180050590 (-FindPendingLaunchByTargetApp@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@PEAP.c)
 *     ??$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLaunchFinder@@PEAPEAUPENDING_APP_LAUNCH@@PEA_K@Z @ 0x18005063C (--$_FindPendingLaunch@VCPendingLaunchFinder@@@CActivationLayoutPreferences@@AEAAJAEBVCPendingLau.c)
 *     ?FindPendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBGPEAPEAUPENDING_APP_LAUNCH@@@Z @ 0x1800508B0 (-FindPendingLaunchByTargetId@CActivationLayoutPreferences@@UEAAJPEBGPEAPEAUPENDING_APP_LAUNCH@@@.c)
 *     ??_G?$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@QEAAPEAXI@Z @ 0x1801DF210 (--_G-$CAutoMemPtr@UPENDING_APP_LAUNCH@@@@QEAAPEAXI@Z.c)
 *     ?OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@01@Z @ 0x1801DF370 (-OnActivationWithImmersiveAppTargetPreference@CActivationLayoutPreferences@@UEAAJPEAUIImmersiveA.c)
 *     ?_CachePendingLaunch@CActivationLayoutPreferences@@AEAAJPEAUIImmersiveApplication@@W4APPLICATION_VIEW_SIZE_PREFERENCE@@PEBG1@Z @ 0x1801DF588 (-_CachePendingLaunch@CActivationLayoutPreferences@@AEAAJPEAUIImmersiveApplication@@W4APPLICATION.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall PENDING_APP_INFO::~PENDING_APP_INFO(PENDING_APP_INFO *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 3);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this);
}
