/*
 * XREFs of ?Clear@AC_CLOSE_INFO@@QEAAXXZ @ 0x1800628D4
 * Callers:
 *     ?_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z @ 0x18001E62C (-_ProcessAppClosing@CAppCrusher@@AEAAJPEAUAC_CLOSE_INFO@@@Z.c)
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x18001E8F0 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 *     ??0AC_CLOSE_INFO@@QEAA@XZ @ 0x180062910 (--0AC_CLOSE_INFO@@QEAA@XZ.c)
 *     ?PopupDismissed@CAppCrusher@@UEAAXH@Z @ 0x1801CB1F0 (-PopupDismissed@CAppCrusher@@UEAAXH@Z.c)
 *     ?_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z @ 0x1801CB5EC (-_ShowPopup@CAppCrusher@@AEAAJW4PLM_TASKCOMPLETION_CATEGORY_FLAGS@@PEAUAC_CLOSE_INFO@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall AC_CLOSE_INFO::Clear(AC_CLOSE_INFO *this)
{
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(this);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((char *)this + 8);
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 4) = 10;
  *((_DWORD *)this + 5) = 11;
}
