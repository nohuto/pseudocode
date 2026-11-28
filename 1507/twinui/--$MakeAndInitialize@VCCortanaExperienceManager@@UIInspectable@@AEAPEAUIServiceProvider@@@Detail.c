/*
 * XREFs of ??$MakeAndInitialize@VCCortanaExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800B9F40
 * Callers:
 *     CortanaExperienceManager_CreateInstance @ 0x1800B9ED0 (CortanaExperienceManager_CreateInstance.c)
 * Callees:
 *     ??0CCortanaExperienceManager@@QEAA@XZ @ 0x1800B5130 (--0CCortanaExperienceManager@@QEAA@XZ.c)
 *     ?RuntimeClassInitialize@CCortanaExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800B5864 (-RuntimeClassInitialize@CCortanaExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VCCortanaExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1800B9FF0 (--$CopyTo@UIInspectable@@@-$ComPtr@VCCortanaExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInsp.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UICortanaExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@U?$ChainInterfaces@UIShellTargetingBackContractNotification@@UIShellTargetingContractNotification@@VNil@Details@WRL@Microsoft@@V3456@V3456@V3456@V3456@V3456@V3456@V3456@@WRL@Microsoft@@U?$InterfaceList@UIClosable@Foundation@Windows@@U?$InterfaceList@UIInitializeTrustedComponentForegroundControl@@U?$InterfaceList@UIInputHostLayoutChanges@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800BA660 (-Release@-$RuntimeClass@U-$InterfaceList@UICortanaExperienceManager@Experience@Shell@Internal@Wi.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CCortanaExperienceManager,IInspectable,IServiceProvider * &>(
        _QWORD *a1,
        struct IServiceProvider **a2)
{
  CCortanaExperienceManager *v4; // rbx
  CCortanaExperienceManager *v5; // rax
  int v6; // edi
  CCortanaExperienceManager *v8; // [rsp+50h] [rbp+8h] BYREF
  CCortanaExperienceManager *v9; // [rsp+60h] [rbp+18h]
  CCortanaExperienceManager *v10; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v4 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v5 = (CCortanaExperienceManager *)operator new(0x310uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v5;
  v10 = v5;
  if ( v5 )
  {
    v4 = CCortanaExperienceManager::CCortanaExperienceManager(v5);
    v8 = v4;
    v9 = 0LL;
    v6 = CCortanaExperienceManager::RuntimeClassInitialize(v4, *a2);
    if ( v6 >= 0 )
      v6 = Microsoft::WRL::ComPtr<CCortanaExperienceManager>::CopyTo<IInspectable>(&v8, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
  {
    v8 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ICortanaExperienceManager,Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Microsoft::WRL::ChainInterfaces<IShellTargetingBackContractNotification,IShellTargetingContractNotification,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil,Microsoft::WRL::Details::Nil>,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::InterfaceList<IInitializeTrustedComponentForegroundControl,Microsoft::WRL::Details::InterfaceList<IInputHostLayoutChanges,Microsoft::WRL::Details::Nil>>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v4);
  }
  return (unsigned int)v6;
}
