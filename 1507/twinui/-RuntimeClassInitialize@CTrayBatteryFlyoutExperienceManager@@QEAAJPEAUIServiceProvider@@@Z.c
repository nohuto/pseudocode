/*
 * XREFs of ?RuntimeClassInitialize@CTrayBatteryFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x18025463C
 * Callers:
 *     ??$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1802542A8 (--$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvide.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x18026684C (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 */

__int64 __fastcall CTrayBatteryFlyoutExperienceManager::RuntimeClassInitialize(
        CTrayBatteryFlyoutExperienceManager *this,
        struct IServiceProvider *a2)
{
  int Instance; // eax
  unsigned int v5; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Instance = BaseTrayFlyoutExperienceManager_CreateInstance(
               a2,
               L"Windows.Internal.ShellExperience.TrayBatteryFlyout",
               (char *)this + 48);
  v5 = Instance;
  if ( Instance >= 0 )
  {
    Microsoft::WRL::ComPtr<IUnknown>::operator=((CHostExperienceManager **)this + 7, this);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x2F,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
      (const char *)(unsigned int)Instance);
    return v5;
  }
}
