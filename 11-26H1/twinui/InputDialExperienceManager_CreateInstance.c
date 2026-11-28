/*
 * XREFs of InputDialExperienceManager_CreateInstance @ 0x180039740
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x180039820 (-RuntimeClassInitialize@CInputDialExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180039E50 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperie.c)
 *     ??$AsIID@V?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@Details@WRL@Microsoft@@@?$RuntimeClassBaseT@$02@Details@WRL@Microsoft@@KAJPEAV?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperienceManager@Experience@Shell@Internal@Windows@@UIClosable@Foundation@8@UIInputDialDeviceCallback@InputDial@@UIInputHostLayoutChanges@@UIImmersiveSessionIdleNotification@@UIImmersiveShellHookNotification@@UIImmersiveWindowMessageNotification@@UIMultitaskingViewVisibilityNotification@@@123@AEBU_GUID@@PEAPEAX@Z @ 0x180039EF0 (--$AsIID@V-$RuntimeClassImpl@U-$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@UIInputDialExperi.c)
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ @ 0x1800496D8 (-Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18022ADC8 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 */

__int64 __fastcall InputDialExperienceManager_CreateInstance(struct IServiceProvider *a1, _QWORD *a2)
{
  CInputDialExperienceManager *v4; // rax
  int v5; // ebx
  CInputDialExperienceManager *v6; // rdi
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
    "na",
    0x3E7u,
    "InputDialExperienceManager_CreateInstance");
  *a2 = 0LL;
  v4 = (CInputDialExperienceManager *)operator new(0x2F0uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( !v4 )
  {
    v5 = -2147024882;
LABEL_9:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x3E8,
      (int)"shell\\twinui\\inputdial\\experiencemanager\\inputdialexperiencemanager.cpp",
      (const char *)(unsigned int)v5);
    return (unsigned int)v5;
  }
  v6 = CInputDialExperienceManager::CInputDialExperienceManager(v4);
  v5 = CInputDialExperienceManager::RuntimeClassInitialize(v6, a1);
  if ( v5 < 0 )
  {
    if ( v6 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::Release(v6);
    goto LABEL_9;
  }
  v5 = Microsoft::WRL::Details::RuntimeClassBaseT<3>::AsIID<Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>>(
         v6,
         &GUID_af86e2e0_b12d_4c6a_9c5a_d7aa65101e90,
         a2);
  if ( v6 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Windows::Internal::Shell::Experience::IInputDialExperienceManager,Windows::Foundation::IClosable,InputDial::IInputDialDeviceCallback,IInputHostLayoutChanges,IImmersiveSessionIdleNotification,IImmersiveShellHookNotification,IImmersiveWindowMessageNotification,IMultitaskingViewVisibilityNotification>::Release(v6);
  if ( v5 < 0 )
    goto LABEL_9;
  return 0LL;
}
