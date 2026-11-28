/*
 * XREFs of ??$MakeAndInitialize@VCTrayBatteryFlyoutExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x180208BE0
 * Callers:
 *     TrayBatteryFlyoutExperienceManager_CreateInstance @ 0x180209130 (TrayBatteryFlyoutExperienceManager_CreateInstance.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??4?$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDeviceManager@@@Z @ 0x1800396DC (--4-$ComPtr@UISwitchThumbnailDeviceManager@@@WRL@Microsoft@@QEAAAEAV012@PEAUISwitchThumbnailDevi.c)
 *     ??1?$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ @ 0x1800FC8D4 (--1-$MakeAllocator@VSttExperienceManagerFactory@@@Details@WRL@Microsoft@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyoutExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801A2A10 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UITrayBatteryFlyou.c)
 *     ??0CTrayBatteryFlyoutExperienceManager@@QEAA@XZ @ 0x180208CE0 (--0CTrayBatteryFlyoutExperienceManager@@QEAA@XZ.c)
 *     ?QueryInterface@CTrayBatteryFlyoutExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180209020 (-QueryInterface@CTrayBatteryFlyoutExperienceManager@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     BaseTrayFlyoutExperienceManager_CreateInstance @ 0x18020DEC4 (BaseTrayFlyoutExperienceManager_CreateInstance.c)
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
  char *v9; // r14
  int Instance; // eax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void *v13; // [rsp+30h] [rbp+8h] BYREF

  *a1 = 0LL;
  v4 = operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v13 = v4;
  if ( v4 )
  {
    v6 = CTrayBatteryFlyoutExperienceManager::CTrayBatteryFlyoutExperienceManager((CTrayBatteryFlyoutExperienceManager *)v4);
    v7 = *a2;
    v8 = (__int64 *)v6;
    v13 = 0LL;
    v9 = (char *)v6 + 48;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)v6 + 6);
    Instance = BaseTrayFlyoutExperienceManager_CreateInstance(
                 v7,
                 L"Windows.Internal.ShellExperience.TrayBatteryFlyout",
                 v9);
    Interface = Instance;
    if ( Instance >= 0 )
    {
      *(_BYTE *)(*(_QWORD *)v9 + 473LL) = 1;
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
        (void *)0x2F,
        (int)"shell\\twinui\\experiencemanagers\\lib\\traybatteryflyoutexperience.cpp",
        (const char *)(unsigned int)Instance);
    }
    if ( v8 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::ITrayBatteryFlyoutExperienceManager,Windows::Foundation::IClosable>::Release((__int64)v8);
  }
  else
  {
    Interface = -2147024882;
  }
  Microsoft::WRL::Details::MakeAllocator<SttExperienceManagerFactory>::~MakeAllocator<SttExperienceManagerFactory>(&v13);
  return Interface;
}
