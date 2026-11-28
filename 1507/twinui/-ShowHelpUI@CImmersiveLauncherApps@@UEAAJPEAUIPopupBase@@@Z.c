/*
 * XREFs of ?ShowHelpUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z @ 0x180291820
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_DismissSecondaryFlyout@CImmersiveLauncherApps@@AEAAXXZ @ 0x180292B98 (-_DismissSecondaryFlyout@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1804BBB2C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

int __fastcall CImmersiveLauncherApps::ShowHelpUI(CImmersiveLauncherApps *this, struct IPopupBase *a2)
{
  const struct tagLOCAL_OBJECT_ENTRY *v4; // rcx
  int result; // eax

  CImmersiveLauncherApps::_DismissSecondaryFlyout((CImmersiveLauncherApps *)((char *)this - 72));
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 70);
  *((_QWORD *)this + 70) = 0LL;
  result = FindObjectInListAndCallCreator(
             v4,
             &CLSID_LauncherHelpUI,
             &GUID_0c163617_3b9e_40a9_8c06_377e06a70f5d,
             (void **)this + 70);
  if ( result >= 0 )
    return (*(__int64 (__fastcall **)(_QWORD, struct IPopupBase *))(**((_QWORD **)this + 70) + 24LL))(
             *((_QWORD *)this + 70),
             a2);
  return result;
}
