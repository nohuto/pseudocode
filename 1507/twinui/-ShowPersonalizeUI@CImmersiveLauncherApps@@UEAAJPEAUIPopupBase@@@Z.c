/*
 * XREFs of ?ShowPersonalizeUI@CImmersiveLauncherApps@@UEAAJPEAUIPopupBase@@@Z @ 0x180291920
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$As@UIImmersiveLauncherGrid@@@?$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIImmersiveLauncherGrid@@@WRL@Microsoft@@@Details@12@@Z @ 0x18028C970 (--$As@UIImmersiveLauncherGrid@@@-$ComPtr@UIImmersiveLauncherControl@@@WRL@Microsoft@@QEBAJV-$Com.c)
 *     ?_DismissSecondaryFlyout@CImmersiveLauncherApps@@AEAAXXZ @ 0x180292B98 (-_DismissSecondaryFlyout@CImmersiveLauncherApps@@AEAAXXZ.c)
 *     ?_IsDefaultView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z @ 0x180293CF4 (-_IsDefaultView@CImmersiveLauncherApps@@AEBA_NAEBU_GUID@@@Z.c)
 *     ?FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z @ 0x1804BBB2C (-FindObjectInListAndCallCreator@@YAJPEBUtagLOCAL_OBJECT_ENTRY@@AEBU_GUID@@1PEAPEAX@Z.c)
 */

__int64 __fastcall CImmersiveLauncherApps::ShowPersonalizeUI(CImmersiveLauncherApps *this, struct IPopupBase *a2)
{
  const struct tagLOCAL_OBJECT_ENTRY *v4; // rcx
  int v5; // ebx
  int v6; // eax
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  CImmersiveLauncherApps::_DismissSecondaryFlyout((CImmersiveLauncherApps *)((char *)this - 72));
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 70);
  *((_QWORD *)this + 70) = 0LL;
  v5 = FindObjectInListAndCallCreator(
         v4,
         &CLSID_LauncherPersonalizeUI,
         &GUID_0c163617_3b9e_40a9_8c06_377e06a70f5d,
         (void **)this + 70);
  if ( v5 >= 0 )
  {
    v8 = 0LL;
    v5 = Microsoft::WRL::ComPtr<IImmersiveLauncherControl>::As<IImmersiveLauncherGrid>((_QWORD *)this + 62, &v8);
    if ( v5 >= 0 )
    {
      if ( CImmersiveLauncherApps::_IsDefaultView((CImmersiveLauncherApps *)((char *)this - 72), &VIEW_GUID_START) )
        v6 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64))(**((_QWORD **)this + 69) + 24LL))(
               *((_QWORD *)this + 69),
               10LL,
               3LL);
      else
        v6 = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *))(**((_QWORD **)this + 66) + 40LL))(
               *((_QWORD *)this + 66),
               &VIEW_GUID_START);
      v5 = v6;
      if ( v6 >= 0 )
        v5 = (*(__int64 (__fastcall **)(_QWORD, struct IPopupBase *))(**((_QWORD **)this + 70) + 24LL))(
               *((_QWORD *)this + 70),
               a2);
    }
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease(&v8);
  }
  return (unsigned int)v5;
}
