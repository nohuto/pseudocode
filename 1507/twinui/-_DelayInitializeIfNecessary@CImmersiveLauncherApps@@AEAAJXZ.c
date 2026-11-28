/*
 * XREFs of ?_DelayInitializeIfNecessary@CImmersiveLauncherApps@@AEAAJXZ @ 0x180292520
 * Callers:
 *     ?Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z @ 0x18028E470 (-Initialize@CImmersiveLauncherApps@@UEAAJUtagRECT@@@Z.c)
 *     ?_DelayInitializeAndCheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ @ 0x1802924E8 (-_DelayInitializeAndCheckMobileBroadbandStatus@CImmersiveLauncherApps@@AEAAXXZ.c)
 * Callees:
 *     ?_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z @ 0x1800EA830 (-_VerifyCriticalResult@CRVPrivate@@YA_NPEAJPEBGIPEAVCCriticalFailureHandler@@PEA_K3@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_AdjustAccessibilityForView@CImmersiveLauncherApps@@AEAAXAEBU_GUID@@@Z @ 0x180292174 (-_AdjustAccessibilityForView@CImmersiveLauncherApps@@AEAAXAEBU_GUID@@@Z.c)
 *     ?_DelayInitializeSearchBox@CImmersiveLauncherApps@@AEAAJXZ @ 0x180292680 (-_DelayInitializeSearchBox@CImmersiveLauncherApps@@AEAAJXZ.c)
 *     ?_DelayInitializeSortDropdown@CImmersiveLauncherApps@@AEAAJXZ @ 0x1802927F0 (-_DelayInitializeSortDropdown@CImmersiveLauncherApps@@AEAAJXZ.c)
 */

__int64 __fastcall CImmersiveLauncherApps::_DelayInitializeIfNecessary(CImmersiveLauncherApps *this)
{
  unsigned int v2; // ebp
  UINT_PTR v3; // rdx
  __int64 v4; // r9
  __int64 v5; // r9
  __int64 v6; // r9
  __int64 v7; // r9
  unsigned int v9[4]; // [rsp+30h] [rbp-88h] BYREF
  struct _GUID v10; // [rsp+40h] [rbp-78h] BYREF

  v2 = 1;
  if ( !*((_BYTE *)this + 1737) )
  {
    v3 = *((_QWORD *)this + 206);
    *((_QWORD *)this + 210) = (char *)this + 128;
    *((_QWORD *)this + 206) = SetTimer(0LL, v3, 0xBB8u, (TIMERPROC)CMobileBroadbandHelper::s_TimerProc);
    v9[0] = CImmersiveLauncherApps::_DelayInitializeSearchBox(this);
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)v9,
           L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
           (const unsigned __int16 *)0x84E,
           v4) )
    {
      v9[0] = CImmersiveLauncherApps::_DelayInitializeSortDropdown(this);
      CRVPrivate::_VerifyCriticalResult(
        (CRVPrivate *)v9,
        L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
        (const unsigned __int16 *)0x851,
        v6);
    }
    if ( CRVPrivate::_VerifyCriticalResult(
           (CRVPrivate *)v9,
           L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
           (const unsigned __int16 *)0x854,
           v5) )
    {
      v9[0] = (*(__int64 (__fastcall **)(_QWORD, struct _GUID *))(**((_QWORD **)this + 75) + 48LL))(
                *((_QWORD *)this + 75),
                &v10);
      if ( CRVPrivate::_VerifyCriticalResult(
             (CRVPrivate *)v9,
             L"shell\\twinui\\launcher\\frame\\launcherapps.cpp",
             (const unsigned __int16 *)0x859,
             v7) )
      {
        CImmersiveLauncherApps::_AdjustAccessibilityForView(this, &v10);
      }
    }
    *((_BYTE *)this + 1737) = 1;
    return v9[0];
  }
  return v2;
}
