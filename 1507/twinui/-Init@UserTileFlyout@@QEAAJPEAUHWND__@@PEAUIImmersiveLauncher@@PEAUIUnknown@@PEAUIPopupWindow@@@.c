/*
 * XREFs of ?Init@UserTileFlyout@@QEAAJPEAUHWND__@@PEAUIImmersiveLauncher@@PEAUIUnknown@@PEAUIPopupWindow@@@Z @ 0x18030E344
 * Callers:
 *     ?LaunchFlyout@CUserTileFlyoutHost@@QEAAJ_NPEAUHWND__@@UtagRECT@@PEAVCSwitchUserDataEngine@@3@Z @ 0x18030E408 (-LaunchFlyout@CUserTileFlyoutHost@@QEAAJ_NPEAUHWND__@@UtagRECT@@PEAVCSwitchUserDataEngine@@3@Z.c)
 * Callees:
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ??4?$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveLauncher@@@Z @ 0x180242A70 (--4-$ComPtr@UIImmersiveLauncher@@@WRL@Microsoft@@QEAAAEAV012@PEAUIImmersiveLauncher@@@Z.c)
 *     ??4?$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItem@@@Z @ 0x18030DCBC (--4-$ComPtr@UIItem@@@WRL@Microsoft@@QEAAAEAV012@PEAUIItem@@@Z.c)
 *     ?_UpdateLayout@UserTileFlyout@@AEAAJXZ @ 0x18030F8A4 (-_UpdateLayout@UserTileFlyout@@AEAAJXZ.c)
 */

__int64 __fastcall UserTileFlyout::Init(
        UserTileFlyout *this,
        HWND a2,
        struct IImmersiveLauncher *a3,
        struct IUnknown *a4,
        struct IPopupWindow *a5)
{
  *((_QWORD *)this + 26) = a2;
  Microsoft::WRL::ComPtr<IImmersiveLauncher>::operator=((CImmersiveLauncherWrapper **)this + 28, a3);
  Microsoft::WRL::ComPtr<IItem>::operator=((__int64 *)this + 29, (__int64)a5);
  Microsoft::WRL::ComPtr<IUnknown>::operator=((CHostExperienceManager **)this + 30, (CHostExperienceManager *)a4);
  UserTileFlyout::_UpdateLayout(this);
  return 0LL;
}
