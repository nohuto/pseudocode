/*
 * XREFs of ?WorkAreaMayHaveChanged@XamlLauncher@@UEAAJPEAUHMONITOR__@@@Z @ 0x180067290
 * Callers:
 *     <none>
 * Callees:
 *     ?GetMonitor@ImmersiveMonitorHelper@@QEAAJPEAPEAUIImmersiveMonitor@@@Z @ 0x180068AE8 (-GetMonitor@ImmersiveMonitorHelper@@QEAAJPEAPEAUIImmersiveMonitor@@@Z.c)
 *     ?IsStartVisible@XamlLauncherState@@UEAA_NXZ @ 0x180068D80 (-IsStartVisible@XamlLauncherState@@UEAA_NXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall XamlLauncher::WorkAreaMayHaveChanged(XamlLauncher *this, HMONITOR a2)
{
  __int64 v2; // rbx
  bool (__fastcall *v5)(XamlLauncherState *__hidden); // rdi
  bool IsStartVisible; // al
  int Monitor; // eax
  unsigned int v9; // ebx
  __int64 v10; // rdx
  int v11; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  struct IImmersiveMonitor *v13; // [rsp+40h] [rbp+8h] BYREF
  HMONITOR v14; // [rsp+50h] [rbp+18h] BYREF

  v2 = *((_QWORD *)this + 25);
  if ( !v2 )
    return 2147943568LL;
  v5 = *(bool (__fastcall **)(XamlLauncherState *__hidden))(*(_QWORD *)v2 + 88LL);
  if ( v5 == XamlLauncherState::IsStartVisible )
    IsStartVisible = XamlLauncherState::IsStartVisible(*((XamlLauncherState **)this + 25));
  else
    IsStartVisible = v5(*((XamlLauncherState **)this + 25));
  if ( !IsStartVisible )
    return 0LL;
  v13 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Monitor = ImmersiveMonitorHelper::GetMonitor(*((ImmersiveMonitorHelper **)this + 10), &v13);
  v9 = Monitor;
  if ( Monitor >= 0 )
  {
    Monitor = (*(__int64 (__fastcall **)(struct IImmersiveMonitor *, HMONITOR *))(*(_QWORD *)v13 + 40LL))(v13, &v14);
    v9 = Monitor;
    if ( Monitor >= 0 )
    {
      if ( a2 != v14
        || (Monitor = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 112LL))(*((_QWORD *)this + 7)),
            v9 = Monitor,
            Monitor >= 0) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
        return 0LL;
      }
      v10 = 314LL;
    }
    else
    {
      v10 = 311LL;
    }
  }
  else
  {
    v10 = 309LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v10,
    (unsigned int)"shell\\twinui\\launcher\\valance\\lib\\xamllauncher.cpp",
    (const char *)(unsigned int)Monitor,
    v11);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return v9;
}
