/*
 * XREFs of ??$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z
 * Callers:
 *     TrayBatteryFlyoutExperienceManager_CreateInstance
 * Callees:
 *     ??0CTrayBatteryFlyoutExperienceManager@@QEAA@XZ
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?QueryInterface@CTrayBatteryFlyoutExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     BaseTrayFlyoutExperienceManager_CreateInstance
 */

__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CTrayBatteryFlyoutExperienceManager,IInspectable,IServiceProvider * &>(
        void **a1,
        __int64 *a2)
{
  void *v4; // rax
  unsigned int Interface; // ebx
  CTrayBatteryFlyoutExperienceManager *v6; // rax
  __int64 v7; // rbx
  __int64 *v8; // rdi
  _QWORD *v9; // r14
  int Instance; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(64LL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v4;
  if ( v4 )
  {
    v6 = CTrayBatteryFlyoutExperienceManager::CTrayBatteryFlyoutExperienceManager((CTrayBatteryFlyoutExperienceManager *)v4);
    v7 = *a2;
    v8 = (__int64 *)v6;
    v13 = 0LL;
    v9 = (_QWORD *)((char *)v6 + 48);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v6 + 6);
    Instance = BaseTrayFlyoutExperienceManager_CreateInstance(
                 v7,
                 (__int64)L"Windows.Internal.ShellExperience.TrayBatteryFlyout",
                 v9);
    Interface = Instance;
    if ( Instance >= 0 )
    {
      *(_BYTE *)(*v9 + 473LL) = 1;
      Microsoft::WRL::ComPtr<ISwitchThumbnailDeviceManager>::operator=(v8 + 7, (__int64)v8);
      Interface = CTrayBatteryFlyoutExperienceManager::QueryInterface(
                    (CTrayBatteryFlyoutExperienceManager *)v8,
                    &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
                    a1);
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        47LL,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
        (const char *)(unsigned int)Instance);
    }
    if ( v8 )
    {
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>::Release((__int64)v8);
    }
  }
  else
  {
    Interface = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v13);
  return Interface;
}
