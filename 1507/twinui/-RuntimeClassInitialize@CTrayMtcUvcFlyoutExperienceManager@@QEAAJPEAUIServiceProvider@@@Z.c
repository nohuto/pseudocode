/*
 * XREFs of ?RuntimeClassInitialize@CTrayMtcUvcFlyoutExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180262A2C
 * Callers:
 *     ??$MakeAndInitialize@VCTrayMtcUvcFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180262768 (--$MakeAndInitialize@VCTrayMtcUvcFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider.c)
 * Callees:
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z @ 0x180075844 (--4-$ComPtr@UIUnknown@@@WRL@Microsoft@@QEAAAEAV012@PEAUIUnknown@@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x18026684C (BaseTrayFlyoutExperienceManager_CreateInstance.c)
 */

__int64 __fastcall CTrayMtcUvcFlyoutExperienceManager::RuntimeClassInitialize(
        CTrayMtcUvcFlyoutExperienceManager *this,
        struct IServiceProvider *a2)
{
  char *v2; // rsi
  int Instance; // eax
  char *v6; // rcx
  unsigned int v7; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (char *)this + 48;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 6);
  Instance = BaseTrayFlyoutExperienceManager_CreateInstance(a2, L"Windows.Internal.ShellExperience.MtcUvc", v2);
  v6 = 0LL;
  v7 = Instance;
  if ( Instance >= 0 )
  {
    if ( this )
      v6 = (char *)this + 40;
    *(_QWORD *)(*(_QWORD *)v2 + 296LL) = v6;
    Microsoft::WRL::ComPtr<IUnknown>::operator=((CHostExperienceManager **)this + 7, this);
    return 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      (void *)0x37,
      (__int64)"shell\\twinui\\experiencemanagers\\lib\\traymtcuvcflyoutexperience.cpp",
      (const char *)(unsigned int)Instance);
    return v7;
  }
}
