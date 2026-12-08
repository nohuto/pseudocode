/*
 * XREFs of ?WLGeneric_CAD_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD@@@details@wil@@QEAA_NXZ
 *     ?HandleSecurityOptions@@YAKPEAU_StateMachineCallContext@@I@Z
 *     ?RegQueryDWORD@CMachine@@QEAAKPEBG0KPEAK@Z
 *     ?WlStateMachineSetSignal@@YAKKPEAU_StateMachineSignalData@@@Z
 *     WlSecureDesktoppIsRequestInProgress
 *     WPP_SF_
 */

__int64 __fastcall WLGeneric_CAD_Execute(struct _StateMachineCallContext *a1)
{
  CMachine *v2; // rcx
  unsigned int v3; // ecx
  unsigned __int8 IsEnabled; // al
  unsigned int v6; // [rsp+40h] [rbp+8h] BYREF

  v2 = (CMachine *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x100) != 0
    && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0x112u, (__int64)&WPP_b14e7882924d357e3efb9812016947b9_Traceguids);
  }
  if ( *((_DWORD *)a1 + 16) == 3 )
  {
    v2 = (CMachine *)SecureDesktopPendingRequest;
    if ( SecureDesktopPendingRequest )
    {
      if ( WlSecureDesktoppIsRequestInProgress(SecureDesktopPendingRequest) )
      {
        v3 = 15;
        return WlStateMachineSetSignal(v3, 0LL);
      }
    }
  }
  v6 = 0;
  if ( !(unsigned int)CMachine::RegQueryDWORD(
                        v2,
                        L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\OOBE\\SystemProtected",
                        L"DisableCAD",
                        0,
                        (BYTE *)&v6)
    && v6 == 1 )
  {
    v3 = 0;
    return WlStateMachineSetSignal(v3, 0LL);
  }
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_W365Boot_EnableConnectionCenterCAD>::GetImpl'::`2'::impl);
  return HandleSecurityOptions(a1, (IsEnabled << 13) | 0x13FFu);
}
