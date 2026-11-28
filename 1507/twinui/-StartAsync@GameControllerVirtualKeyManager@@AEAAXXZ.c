/*
 * XREFs of ?StartAsync@GameControllerVirtualKeyManager@@AEAAXXZ @ 0x1800BCB10
 * Callers:
 *     ?Run@?$CTaskWrapper@V_lambda_ae7efa00ddf0b76e4634f48e00b6b721_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1800BCA30 (-Run@-$CTaskWrapper@V_lambda_ae7efa00ddf0b76e4634f48e00b6b721_@@@ComTaskPool@Internal@Windows@@U.c)
 * Callees:
 *     ?Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005DAF8 (-Lock@CriticalSection@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@UCriticalSectionTraits@HandleTr.c)
 *     ?Close@?$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x1800629F4 (-Close@-$HandleT@UEventTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAA.c)
 *     ?Close@?$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QEAAXXZ @ 0x180063B90 (-Close@-$HandleT@UHBITMAPTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Wrappers@WRL@Microsoft@@QE.c)
 *     ??$MakeAndInitialize@VNavigationControllerStatics@@UINavigationControllerStatics@@@Details@WRL@Microsoft@@YAJPEAPEAUINavigationControllerStatics@@@Z @ 0x1800BB1E4 (--$MakeAndInitialize@VNavigationControllerStatics@@UINavigationControllerStatics@@@Details@WRL@M.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??1?$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@QEAA@XZ @ 0x1801BC318 (--1-$SyncLockT@UCriticalSectionTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL.c)
 *     ??$IID_PPV_ARGS_Helper@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAXV?$ComPtrRef@V?$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18026DF8C (--$IID_PPV_ARGS_Helper@V-$ComPtr@UIApplicationActivationManagerPriv@@@WRL@Microsoft@@@@YAPEAPEAX.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall GameControllerVirtualKeyManager::StartAsync(char *Context)
{
  _QWORD *v2; // rax
  __int64 v3; // rsi
  void *v4; // rdi
  char v5; // [rsp+50h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::CriticalSection::Lock((__int64)(Context + 160), (__int64)&v5);
  if ( (int)RoInitialize(1LL) >= 0 )
  {
    v2 = (_QWORD *)IID_PPV_ARGS_Helper<Microsoft::WRL::ComPtr<IApplicationActivationManagerPriv>>(Context + 216);
    if ( (int)Microsoft::WRL::Details::MakeAndInitialize<NavigationControllerStatics,INavigationControllerStatics>(v2) >= 0 )
    {
      v3 = *((_QWORD *)Context + 27);
      Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::EventTraits>::Close((__int64)(Context + 128));
      if ( (*(int (__fastcall **)(__int64, char *))(*(_QWORD *)v3 + 48LL))(v3, Context + 136) >= 0 )
      {
        v4 = (void *)*((_QWORD *)Context + 17);
        Microsoft::WRL::Wrappers::HandleT<Microsoft::WRL::Wrappers::HandleTraits::HBITMAPTraits>::Close((__int64)(Context + 144));
        RegisterWaitForSingleObject(
          (PHANDLE)Context + 19,
          v4,
          GameControllerVirtualKeyManager::NexusPressedCallback,
          Context,
          0xFFFFFFFF,
          0);
      }
    }
    RoUninitialize();
  }
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>::~SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::CriticalSectionTraits>(&v5);
}
