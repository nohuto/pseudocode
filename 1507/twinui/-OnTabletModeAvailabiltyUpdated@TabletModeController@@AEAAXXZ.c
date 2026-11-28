/*
 * XREFs of ?OnTabletModeAvailabiltyUpdated@TabletModeController@@AEAAXXZ @ 0x1804E19F4
 * Callers:
 *     ?UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ @ 0x1804E2300 (-UpdateTabletModeAvailability@TabletModeController@@AEAAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ @ 0x1800C96AC (-ShouldForceDesktopMode@TabletModeController@@AEAA_NXZ.c)
 *     ?ForceDesktopMode@TabletModeController@@AEAAJXZ @ 0x1804E1314 (-ForceDesktopMode@TabletModeController@@AEAAJXZ.c)
 *     ?NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z @ 0x1804E16B8 (-NotifyTabletModeAvailabilityChangeListeners@TabletModeController@@AEAAJ_N@Z.c)
 *     ?SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1804E1DF8 (-SetModeInternal@TabletModeController@@AEAAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 *     ?RemoveToast@TabletModeToast@@SAJXZ @ 0x1804E368C (-RemoveToast@TabletModeToast@@SAJXZ.c)
 *     ?TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z @ 0x1804E4240 (-TabletModeToast_ShowToast@@YAJW4_TABLETMODESTATE@@W4_TMCTRIGGER@@@Z.c)
 */

void __fastcall TabletModeController::OnTabletModeAvailabiltyUpdated(TabletModeController *this)
{
  int v2; // eax
  int v3; // eax
  __int64 v4; // rdx
  TabletModeController *v5; // rcx
  int v6; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  TabletModeController::NotifyTabletModeAvailabilityChangeListeners(this, *((_BYTE *)this + 632));
  if ( *((_BYTE *)this + 632) && *((_DWORD *)this + 172) == 5 )
  {
    v2 = TabletModeController::SetModeInternal(this, 1LL, 6LL);
    if ( v2 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x285,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v2);
    v3 = TabletModeToast::RemoveToast();
    if ( v3 < 0 )
    {
      v4 = 648LL;
LABEL_12:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v4,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v3);
    }
  }
  else if ( (unsigned __int8)TabletModeController::ShouldForceDesktopMode(this) )
  {
    v6 = TabletModeController::ForceDesktopMode(v5);
    if ( v6 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x28C,
        (__int64)"shell\\twinui\\tabletmodecontroller\\lib\\tabletmodecontroller.cpp",
        (const char *)(unsigned int)v6);
    v3 = TabletModeToast_ShowToast(*((unsigned int *)this + 40));
    if ( v3 < 0 )
    {
      v4 = 653LL;
      goto LABEL_12;
    }
  }
}
