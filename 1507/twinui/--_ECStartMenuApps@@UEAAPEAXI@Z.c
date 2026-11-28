/*
 * XREFs of ??_ECStartMenuApps@@UEAAPEAXI@Z @ 0x18010BD90
 * Callers:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@VCWRLObjectWithSite@@U?$InterfaceList@U?$Implements@U?$RuntimeClassFlags@$01@WRL@Microsoft@@UIImmersiveLauncherApps@@UIImmersiveLauncherStartMenu@@UIImmersiveMobileBroadbandDialogProvider@@VNil@Details@23@V7823@V7823@V7823@V7823@V7823@@WRL@Microsoft@@VNil@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801298F0 (-Release@-$RuntimeClass@U-$InterfaceList@VCWRLObjectWithSite@@U-$InterfaceList@U-$I_ea_1801298F0.c)
 * Callees:
 *     ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x18005DD14 (-UninitThread@CDUIResourceManager@@QEAAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1CMobileBroadbandHelper@@UEAA@XZ @ 0x18010C254 (--1CMobileBroadbandHelper@@UEAA@XZ.c)
 */

CStartMenuApps *__fastcall CStartMenuApps::`vector deleting destructor'(CStartMenuApps *this, char a2)
{
  volatile int *v4; // rdx

  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 19);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 18);
  CMobileBroadbandHelper::~CMobileBroadbandHelper((CStartMenuApps *)((char *)this + 64));
  *((_DWORD *)this + 11) = -1073741823;
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 1, v4);
  if ( *((int *)this + 12) >= 0 )
  {
    CDUIResourceManager::UninitThread(g_drmLauncherApps);
    *((_DWORD *)this + 12) = -2147024875;
  }
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
