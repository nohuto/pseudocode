/*
 * XREFs of ?_InitializeComponent@CEdgeUiManager@@AEAAJXZ @ 0x1800C1610
 * Callers:
 *     ??$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z @ 0x1800F03DC (--$MakeAndInitialize@VCEdgeUiManager@@UIUnknown@@@Details@WRL@Microsoft@@YAJPEAPEAUIUnknown@@@Z.c)
 * Callees:
 *     InlineIsEqualGUID @ 0x18004A8E0 (InlineIsEqualGUID.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIObjectWithSite@@VNil@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x180057030 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIObjectW.c)
 *     ?CanCastTo@?$ImplementsHelper@U?$RuntimeClassFlags@$01@WRL@Microsoft@@U?$InterfaceList@UIEdgeUiInput@@U?$InterfaceList@UIDropTarget@@U?$InterfaceList@UIImmersiveRawInputMouseNotification@@U?$InterfaceList@UIImmersiveRawInputKeyboardNotification@@U?$InterfaceList@UIImmersiveRawInputTouchNotification@@U?$InterfaceList@UIImmersiveRawInputPenNotification@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@@Details@23@$00$0A@@Details@WRL@Microsoft@@IEAAJAEBU_GUID@@PEAPEAXPEA_N@Z @ 0x18005CCE8 (-CanCastTo@-$ImplementsHelper@U-$RuntimeClassFlags@$01@WRL@Microsoft@@U-$InterfaceList@UIEdgeUiI.c)
 *     ?_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ @ 0x1800C1064 (-_SubscribeToWNF@CEdgeUiManager@@AEAAJXZ.c)
 *     ??0CEdgeUiInput@@QEAA@W4EDGEUI_INDEX@@@Z @ 0x1800C1DCC (--0CEdgeUiInput@@QEAA@W4EDGEUI_INDEX@@@Z.c)
 *     ?s_RegisterWindowClass@CEdgeUiInput@@CAXXZ @ 0x1800C1F54 (-s_RegisterWindowClass@CEdgeUiInput@@CAXXZ.c)
 *     ?RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z @ 0x1800CDD78 (-RegisterServiceInformation@CImmersiveShellComponent@@QEAAJPEBUISC_SERVICE@1@I@Z.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 */

__int64 __fastcall CEdgeUiManager::_InitializeComponent(CreationThreadDispatcher **this)
{
  int CanCastTo; // ebp
  __int64 *v3; // r14
  unsigned __int64 v4; // r15
  __int64 v5; // rdi
  __int64 v6; // rbx
  void *v7; // rax
  volatile int *v8; // rdx
  _QWORD *v9; // r8
  _OWORD v11[2]; // [rsp+20h] [rbp-58h] BYREF

  v11[0] = *(_OWORD *)&SID_EdgeUi.Revision;
  v11[1] = 0LL;
  CanCastTo = CImmersiveShellComponent::RegisterServiceInformation(
                (CImmersiveShellComponent *)(this + 2),
                (const struct CImmersiveShellComponent::ISC_SERVICE *)v11,
                1u);
  v3 = (__int64 *)(this + 34);
  v4 = 0LL;
  while ( CanCastTo >= 0 )
  {
    v5 = *v3;
    if ( *v3 )
    {
      *v3 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
    *v3 = 0LL;
    v6 = 0LL;
    v7 = operator new(0xB0uLL, (const struct std::nothrow_t *)&std::nothrow);
    if ( v7 && (v6 = CEdgeUiInput::CEdgeUiInput(v7, (unsigned int)v4)) != 0 )
    {
      CEdgeUiInput::s_RegisterWindowClass();
      *v3 = 0LL;
      if ( InlineIsEqualGUID(&GUID_a7c66de2_2c8c_480d_9430_81ef0a698563, &GUID_00000000_0000_0000_c000_000000000046) )
      {
        *v3 = v6;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 8LL))(v6);
        CanCastTo = 0;
      }
      else
      {
        CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IObjectWithSite,Microsoft::WRL::Details::Nil>,1,0>::CanCastTo(
                      v6,
                      &GUID_a7c66de2_2c8c_480d_9430_81ef0a698563,
                      v3);
        if ( CanCastTo >= 0
          || (CanCastTo = Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,Microsoft::WRL::Details::InterfaceList<IEdgeUiInput,Microsoft::WRL::Details::InterfaceList<IDropTarget,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputMouseNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputKeyboardNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputTouchNotification,Microsoft::WRL::Details::InterfaceList<IImmersiveRawInputPenNotification,Microsoft::WRL::Details::Nil>>>>>>,1,0>::CanCastTo(
                            v6 + 16,
                            &GUID_a7c66de2_2c8c_480d_9430_81ef0a698563,
                            v9),
              CanCastTo >= 0) )
        {
          (*(void (__fastcall **)(__int64))(*(_QWORD *)*v3 + 8LL))(*v3);
        }
      }
    }
    else
    {
      CanCastTo = -2147024882;
    }
    if ( v6 )
    {
      if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)(v6 + 68), v8) )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v6 + 40LL))(v6, 1LL);
        if ( Microsoft::WRL::Details::ModuleBase::module_ )
          (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                               + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
      }
    }
    ++v4;
    ++v3;
    if ( v4 >= 9 )
    {
      if ( CanCastTo >= 0 )
        return (unsigned int)CEdgeUiManager::_SubscribeToWNF(this, v8);
      return (unsigned int)CanCastTo;
    }
  }
  return (unsigned int)CanCastTo;
}
