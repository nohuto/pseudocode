/*
 * XREFs of ?GetUserSidString@CUser@@QEAAKPEAGK@Z
 * Callers:
 *     ?GetLogonHoursExtension@@YAKPEAVCUser@@H@Z
 *     ?ReportResult@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@HPEAPEAGPEAW4_WLUI_CREDPROV_RESPONSE@@@Z
 *     ?ShouldAllowLockScreenOverRemoteSessionForCurrentUser@@YAHPEAU_WLSM_GLOBAL_CONTEXT@@@Z
 *     ?WLGeneric_DelayLock_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_LockScreen_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 *     ?WLGeneric_Unlock_ReportSuccessResult_Execute@@YAKPEAU_StateMachineCallContext@@@Z
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WinlogonCorrectnessFixes@@@details@wil@@QEAA_NXZ
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     WPP_SF_
 *     WPP_SF_d
 */

DWORD __fastcall CUser::GetUserSidString(CUser *this, unsigned __int16 *a2)
{
  void *v2; // rcx
  DWORD LastError; // eax
  int v6; // ebx
  LPWSTR StringSid; // [rsp+30h] [rbp+8h] BYREF

  v2 = (void *)*((_QWORD *)this + 20);
  StringSid = 0LL;
  if ( !ConvertSidToStringSidW(v2, &StringSid) )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      LastError = GetLastError();
      WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, LastError);
    }
    return GetLastError();
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WinlogonCorrectnessFixes>::GetImpl'::`2'::impl) )
  {
    StringCchCopyW(a2, 0x104uLL, StringSid);
    goto LABEL_21;
  }
  v6 = StringCchCopyW(a2, 0x104uLL, StringSid);
  if ( v6 == -2147024774 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
      && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids);
    }
    LocalFree(StringSid);
    return 122;
  }
  if ( v6 >= 0 )
  {
LABEL_21:
    LocalFree(StringSid);
    return 0;
  }
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x20) != 0
    && WPP_GLOBAL_Control->Level >= 2u )
  {
    WPP_SF_d(WPP_GLOBAL_Control->Logger, 0xDu, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, v6);
  }
  LocalFree(StringSid);
  return (unsigned __int16)v6;
}
