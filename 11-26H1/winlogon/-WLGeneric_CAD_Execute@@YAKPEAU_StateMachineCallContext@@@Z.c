/*
 * XREFs of ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x140075F00
 * Callers:
 *     <none>
 * Callees:
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z @ 0x14000F2A0 (-RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z.c)
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z @ 0x1400133E0 (-WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z.c)
 *     WPP_SF_ @ 0x140043664 (WPP_SF_.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD@@@details@wil@@QEAA_NXZ @ 0x14007D8EC (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCA.c)
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z @ 0x1400976D4 (-HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z.c)
 *     WlSecureDesktoppIsRequestInProgress @ 0x1400A0448 (WlSecureDesktoppIsRequestInProgress.c)
 */

unsigned int __fastcall WLGeneric_CAD_Execute(struct _StateMachineCallContext *a1)
{
  CMachine *v2; // rcx
  __int64 v3; // rcx
  unsigned __int8 IsEnabled; // al
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x100) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x112u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  if ( *((_DWORD *)a1 + 16) == 3 )
  {
    v2 = (CMachine *)SecureDesktopPendingRequest;
    if ( SecureDesktopPendingRequest )
    {
      if ( (unsigned __int8)WlSecureDesktoppIsRequestInProgress() )
      {
        v3 = 15LL;
        return WlStateMachineSetSignal(v3, 0LL);
      }
    }
  }
  v6 = 0;
  if ( !(unsigned int)CMachine::RegQueryDWORD(
                        v2,
                        (const WCHAR *)L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\SystemProtected",
                        (const WCHAR *)L"DisableCAD",
                        0,
                        (BYTE *)&v6)
    && v6 == 1 )
  {
    v3 = 0LL;
    return WlStateMachineSetSignal(v3, 0LL);
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD>::GetImpl'::`2'::impl);
  return HandleSecurityOptions(a1, (IsEnabled << 13) | 0x13FF);
}
