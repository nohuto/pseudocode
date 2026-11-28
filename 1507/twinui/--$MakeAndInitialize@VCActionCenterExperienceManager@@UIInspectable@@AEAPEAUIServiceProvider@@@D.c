/*
 * XREFs of ??$MakeAndInitialize@VCActionCenterExperienceManager@@UIInspectable@@AEAPEAUIServiceProvider@@@Details@WRL@Microsoft@@YAJPEAPEAUIInspectable@@AEAPEAUIServiceProvider@@@Z @ 0x1800D2FB0
 * Callers:
 *     ActionCenterExperienceManager_CreateInstance @ 0x1800D2F40 (ActionCenterExperienceManager_CreateInstance.c)
 * Callees:
 *     ??$CopyTo@UIInspectable@@@?$ComPtr@VCActionCenterExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAUIInspectable@@@Z @ 0x1800D3060 (--$CopyTo@UIInspectable@@@-$ComPtr@VCActionCenterExperienceManager@@@WRL@Microsoft@@QEBAJPEAPEAU.c)
 *     ?RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z @ 0x1800D3E4C (-RuntimeClassInitialize@CActionCenterExperienceManager@@QEAAJPEAUIServiceProvider@@@Z.c)
 *     ??0CActionCenterExperienceManager@@QEAA@XZ @ 0x1800D40F0 (--0CActionCenterExperienceManager@@QEAA@XZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UILightDismissNotification@@U?$InterfaceList@UIActionCenterExperienceManager@Experience@Shell@Internal@Windows@@U?$InterfaceList@UIEdgeUiTouchInvocation@@U?$InterfaceList@UIImmersiveSessionIdleNotification@@U?$InterfaceList@UIImmersiveWindowMessageNotification@@U?$InterfaceList@UIClosable@Foundation@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$02@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1800F23B0 (-Release@-$RuntimeClass@U-$InterfaceList@UILightDismissNotification@@U-$InterfaceList@UIActionCe.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::WRL::Details::MakeAndInitialize<CActionCenterExperienceManager,IInspectable,IServiceProvider * &>(
        _QWORD *a1,
        struct IServiceProvider **a2)
{
  CActionCenterExperienceManager *v4; // rbx
  CActionCenterExperienceManager *v5; // rax
  int v6; // edi
  CActionCenterExperienceManager *v8; // [rsp+50h] [rbp+8h] BYREF
  CActionCenterExperienceManager *v9; // [rsp+60h] [rbp+18h]
  CActionCenterExperienceManager *v10; // [rsp+68h] [rbp+20h]

  *a1 = 0LL;
  v4 = 0LL;
  v8 = 0LL;
  v9 = 0LL;
  v5 = (CActionCenterExperienceManager *)operator new(0x1F8uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v5;
  v10 = v5;
  if ( v5 )
  {
    v4 = CActionCenterExperienceManager::CActionCenterExperienceManager(v5);
    v8 = v4;
    v9 = 0LL;
    v6 = CActionCenterExperienceManager::RuntimeClassInitialize(v4, *a2);
    if ( v6 >= 0 )
      v6 = Microsoft::WRL::ComPtr<CActionCenterExperienceManager>::CopyTo<IInspectable>(&v8, a1);
  }
  else
  {
    v6 = -2147024882;
  }
  if ( v4 )
  {
    v8 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ILightDismissNotification,Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::IActionCenterExperienceManager,Microsoft::WRL::Details::InterfaceList<IEdgeUiTouchInvocation,Microsoft::WRL::Details::InterfaceList<IImmersiveSessionIdleNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveWindowMessageNotification,Microsoft::WRL::Details::InterfaceList<Windows::Foundation::IClosable,Microsoft::WRL::Details::Nil>>>>>>,Microsoft::WRL::RuntimeClassFlags<3>,1,1,0>::Release(v4);
  }
  return (unsigned int)v6;
}
