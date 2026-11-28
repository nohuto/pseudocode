/*
 * XREFs of ??_GUserTileFlyout@@UEAAPEAXI@Z @ 0x18030DF40
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ @ 0x18000DE90 (-InternalRelease@-$ComPtr@VCUserNamesTask@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ @ 0x180062050 (-InternalRelease@-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ @ 0x180075798 (-InternalRelease@-$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??1?$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ @ 0x18010B8FC (--1-$CElementWithProxy@VElement@DirectUI@@@@UEAA@XZ.c)
 */

UserTileFlyout *__fastcall UserTileFlyout::`scalar deleting destructor'(UserTileFlyout *this, char a2)
{
  volatile int *v4; // rdx

  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease((CSwitchUserDataEngine **)this + 32);
  Microsoft::WRL::ComPtr<CUserNamesTask>::InternalRelease((CSwitchUserDataEngine **)this + 31);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((CEdgeUiInput **)this + 30, v4);
  Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 29);
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::InternalRelease((CImmersiveLauncherWrapper **)this + 28);
  CElementWithProxy<DirectUI::Element>::~CElementWithProxy<DirectUI::Element>((CSafeElementProxy **)this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
