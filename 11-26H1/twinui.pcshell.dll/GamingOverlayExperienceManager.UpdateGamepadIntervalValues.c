/*
 * XREFs of ?UpdateGamepadIntervalValues@GamingOverlayExperienceManager@@AEAAXXZ
 * Callers:
 *     ?RegisterGameBarRegistryChangedEvent@GamingOverlayExperienceManager@@AEAAXXZ
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_2e75a8851595db8237201f9332f154f2___::Run
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Gamepad_NexusImprovements@@@details@wil@@QEAA_NXZ
 *     ?_Log_Win32@in1diag3@details@wil@@YAXPEAXIPEBDK@Z
 *     ?UpdateConfigurationValues@GamepadButtonTracker@@QEAAXV?$duration@_JU?$ratio@$00$0DOI@@std@@@chrono@std@@00@Z
 *     __security_check_cookie
 */

void __fastcall GamingOverlayExperienceManager::UpdateGamepadIntervalValues(GamingOverlayExperienceManager *this)
{
  unsigned __int32 ValueW; // eax
  unsigned __int32 v3; // eax
  unsigned __int32 v4; // eax
  __int64 v5; // r12
  __int64 i; // r14
  RTL_SRWLOCK *v7; // rcx
  void *v8; // rbx
  void *v9; // rdi
  void *v10; // rsi
  RTL_SRWLOCK *v11; // rcx
  unsigned int pvData; // [rsp+40h] [rbp-20h] BYREF
  DWORD pcbData; // [rsp+44h] [rbp-1Ch] BYREF
  unsigned int v14; // [rsp+48h] [rbp-18h] BYREF
  DWORD v15; // [rsp+4Ch] [rbp-14h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]

  pvData = 500;
  pcbData = 4;
  ValueW = RegGetValueW(
             HKEY_CURRENT_USER,
             L"Software\\Microsoft\\GameBar",
             L"GamepadShortPressIntervalMs",
             0x10u,
             0LL,
             &pvData,
             &pcbData);
  if ( ValueW != 2 && ValueW )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      4833LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)ValueW);
  }
  *((_QWORD *)this + 48) = pvData;
  pvData = 0;
  pcbData = 4;
  v3 = RegGetValueW(
         HKEY_CURRENT_USER,
         L"Software\\Microsoft\\GameBar",
         L"GamepadDoublePressIntervalMs",
         0x10u,
         0LL,
         &pvData,
         &pcbData);
  if ( v3 != 2 && v3 )
  {
    wil::details::in1diag3::_Log_Win32(
      retaddr,
      4852LL,
      (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
      (const char *)v3);
  }
  *((_QWORD *)this + 49) = pvData;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Gamepad_NexusImprovements>::GetImpl'::`2'::impl) )
  {
    v14 = 100;
    v15 = 4;
    v4 = RegGetValueW(
           HKEY_CURRENT_USER,
           L"Software\\Microsoft\\GameBar",
           L"GamepadLongPressRumbleDurationMs",
           0x10u,
           0LL,
           &v14,
           &v15);
    if ( v4 != 2 && v4 )
    {
      wil::details::in1diag3::_Log_Win32(
        retaddr,
        4873LL,
        (__int64)"pcshell\\twinui\\gamingoverlayexperiencemanager\\lib\\GamingOverlayExperienceManager.cpp",
        (const char *)v4);
    }
    *((_QWORD *)this + 50) = v14;
    v5 = *((_QWORD *)this + 46);
    for ( i = *((_QWORD *)this + 45); i != v5; i += 64LL )
    {
      v7 = *(RTL_SRWLOCK **)(i + 32);
      v8 = (void *)*((_QWORD *)this + 50);
      v9 = (void *)*((_QWORD *)this + 49);
      v10 = (void *)*((_QWORD *)this + 48);
      if ( v7 )
      {
        GamepadButtonTracker::UpdateConfigurationValues(
          v7,
          *((void **)this + 48),
          *((void **)this + 49),
          *((void **)this + 50));
      }
      v11 = *(RTL_SRWLOCK **)(i + 48);
      if ( v11 )
      {
        GamepadButtonTracker::UpdateConfigurationValues(v11, v10, v9, v8);
      }
    }
  }
}
