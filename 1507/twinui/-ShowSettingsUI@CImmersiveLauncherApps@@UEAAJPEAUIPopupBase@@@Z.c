/*
 * XREFs of ?ShowSettingsUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z @ 0x180291A40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_DismissSecondaryFlyout@CImmersiveLauncherApps@@AEAAXXZ @ 0x180292B98 (-_DismissSecondaryFlyout@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1804BBB2C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

HRESULT __fastcall CImmersiveLauncherApps::ShowSettingsUI(CImmersiveLauncherApps *this, struct IPopupBase *a2)
{
  IUnknown **v4; // rdi
  const struct tagLOCAL_OBJECT_ENTRY *v5; // rcx
  HRESULT result; // eax

  CImmersiveLauncherApps::_DismissSecondaryFlyout((CImmersiveLauncherApps *)((char *)this - 72));
  v4 = (IUnknown **)((char *)this + 560);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 70);
  *((_QWORD *)this + 70) = 0LL;
  result = FindObjectInListAndCallCreator(
             v5,
             &CLSID_LauncherSettingsUI,
             &GUID_0c163617_3b9e_40a9_8c06_377e06a70f5d,
             (void **)this + 70);
  if ( result >= 0 )
  {
    result = IUnknown_SetSite(*v4, (IUnknown *)this - 2);
    if ( result >= 0 )
      return ((__int64 (__fastcall *)(IUnknown *, struct IPopupBase *))(*v4)->__vftable[1].QueryInterface)(*v4, a2);
  }
  return result;
}
