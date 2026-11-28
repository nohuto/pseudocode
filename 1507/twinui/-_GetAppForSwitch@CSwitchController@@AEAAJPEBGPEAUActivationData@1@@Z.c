/*
 * XREFs of ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z @ 0x18004FC28
 * Callers:
 *     ?_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z @ 0x18004FC98 (-_PrepareAppForActivation@CSwitchController@@AEAAJPEBGPEAUActivationData@1@@Z.c)
 * Callees:
 *     ?_GetAppForSwitch@CSwitchController@@AEAAJPEBGW4GET_VIEW_FOR_SWITCH_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIImmersiveApplication@@@Z @ 0x18004FB74 (-_GetAppForSwitch@CSwitchController@@AEAAJPEBGW4GET_VIEW_FOR_SWITCH_TYPE@@PEAUIImmersiveMonitor@.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

__int64 __fastcall CSwitchController::_GetAppForSwitch(
        CSwitchController *this,
        const unsigned __int16 *a2,
        struct CSwitchController::ActivationData *a3)
{
  char *v3; // rbx
  unsigned int v6; // edi

  v3 = (char *)a3 + 24;
  v6 = *((_QWORD *)a3 + 4) != 0LL;
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((char *)a3 + 24);
  return CSwitchController::_GetAppForSwitch((__int64)this, (__int64)a2, v6, *((_QWORD *)a3 + 2), v3);
}
