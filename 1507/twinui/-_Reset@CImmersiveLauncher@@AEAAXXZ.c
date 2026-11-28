/*
 * XREFs of ?_Reset@CImmersiveLauncher@@AEAAXXZ @ 0x18028A974
 * Callers:
 *     ?UnsubscribeFromServices@CImmersiveLauncher@@UEAAJPEAUIServiceProvider@@@Z @ 0x180111D00 (-UnsubscribeFromServices@CImmersiveLauncher@@UEAAJPEAUIServiceProvider@@@Z.c)
 * Callees:
 *     SHIsSameObject @ 0x180058780 (SHIsSameObject.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ @ 0x1800B7A9C (-InternalRelease@-$ComPtr@UIFrameTaskManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x1800BF104 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UILauncherState@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A374 (-InternalRelease@-$ComPtr@UILauncherState@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@IEAAKXZ @ 0x18012A4DC (-InternalRelease@-$ComPtr@UIScenarioAndEventTracker@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?_ResetMonitor@CImmersiveLauncher@@AEAAJXZ @ 0x18028AC38 (-_ResetMonitor@CImmersiveLauncher@@AEAAJXZ.c)
 */

void __fastcall CImmersiveLauncher::_Reset(CImmersiveLauncher *this)
{
  CScenarioAndEventTracker **v2; // r15
  __int64 v3; // rdi
  LPMESSAGEFILTER lpMessageFilter; // [rsp+50h] [rbp+30h] BYREF
  void *ppvOut; // [rsp+58h] [rbp+38h] BYREF

  if ( (unsigned int)(*((_DWORD *)this + 68) - 3) <= 1 )
  {
    *((_DWORD *)this + 68) = 0;
    v2 = (CScenarioAndEventTracker **)((char *)this + 160);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 20) + 56LL))(*((_QWORD *)this + 20), 8LL);
    v3 = *((_QWORD *)this + 27);
    if ( v3 )
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 48LL))(*((_QWORD *)this + 27));
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 17);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 18);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 22);
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)this + 23);
    if ( *((_DWORD *)this + 49) )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 1),
             (const GUID *const)&SID_ImmersiveShellHookService,
             &GUID_914d9b3a_5e53_4e14_bbba_46062acb35a4,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, *((unsigned int *)this + 49));
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    CImmersiveLauncher::_ResetMonitor(this);
    if ( *((_DWORD *)this + 50) )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 1),
             (const GUID *const)&SID_IImmersiveMonitorService,
             &GUID_7c7a3e75_4362_4d12_860d_68ee72909f83,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, *((unsigned int *)this + 50));
      Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease((__int64 *)&ppvOut);
    }
    if ( *((_DWORD *)this + 51) )
    {
      ppvOut = 0LL;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
      if ( IUnknown_QueryService(
             *((IUnknown **)this + 1),
             &IID_IActiveZBandNotificationForMonitorService,
             &GUID_0f019ffe_0388_4dcf_a2e2_f059a60a5704,
             &ppvOut) >= 0 )
        (*(void (__fastcall **)(void *, _QWORD))(*(_QWORD *)ppvOut + 32LL))(ppvOut, *((unsigned int *)this + 51));
      *((_DWORD *)this + 51) = 0;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&ppvOut);
    }
    (*(void (__fastcall **)(CScenarioAndEventTracker *, __int64, __int64))(*(_QWORD *)*v2 + 64LL))(*v2, 8LL, 1LL);
    (*(void (__fastcall **)(CScenarioAndEventTracker *, char *))(*(_QWORD *)*v2 + 48LL))(*v2, (char *)this + 88);
    Microsoft::WRL::ComPtr<IScenarioAndEventTracker>::InternalRelease(v2);
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 27);
    Microsoft::WRL::ComPtr<ILauncherState>::InternalRelease((CLauncherState **)this + 31);
    lpMessageFilter = 0LL;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&lpMessageFilter);
    CoRegisterMessageFilter(*((LPMESSAGEFILTER *)this + 21), &lpMessageFilter);
    if ( (unsigned int)SHIsSameObject((CMultitaskingViewElementBase *)lpMessageFilter, this) )
      Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)this + 21);
    else
      CoRegisterMessageFilter(lpMessageFilter, 0LL);
    *((_DWORD *)this + 68) = 1;
    Microsoft::WRL::ComPtr<IFrameTaskManager>::InternalRelease((__int64 *)&lpMessageFilter);
  }
}
