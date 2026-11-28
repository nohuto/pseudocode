/*
 * XREFs of ??1AC_CLOSE_INFO@@QEAA@XZ @ 0x1800628AC
 * Callers:
 *     ?CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUIClosePopupCallback@@PEAUIUnknown@@W4APPCRUSHER_INPUT@@W4APPCRUSHER_SOURCE@@W4APPCRUSHER_CLOSE_OPTIONS@@@Z @ 0x18001E8F0 (-CloseApp@CAppCrusher@@UEAAJPEAUIImmersiveApplication@@PEAUITemporaryAppVisualArray@@PEAUICloseP.c)
 *     ??1CAppCrusher@@UEAA@XZ @ 0x180107940 (--1CAppCrusher@@UEAA@XZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 */

void __fastcall AC_CLOSE_INFO::~AC_CLOSE_INFO(AC_CLOSE_INFO *this)
{
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((char *)this + 8);
  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(this);
}
