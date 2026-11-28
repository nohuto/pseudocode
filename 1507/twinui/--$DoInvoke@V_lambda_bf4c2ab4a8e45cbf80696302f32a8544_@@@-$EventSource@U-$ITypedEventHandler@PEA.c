/*
 * XREFs of ??$DoInvoke@V_lambda_bf4c2ab4a8e45cbf80696302f32a8544_@@@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@AEAAJV_lambda_bf4c2ab4a8e45cbf80696302f32a8544_@@@Z @ 0x18001AB74
 * Callers:
 *     ?OnViewHidden@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180019F40 (-OnViewHidden@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ?OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800492F0 (-OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PE.c)
 *     ?OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x180049A40 (-OnViewPropertiesChanging@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z.c)
 *     ??$InvokeAll@PEAVCCortanaExperienceManager@@$$T@?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@WRL@Microsoft@@QEAAJPEAVCCortanaExperienceManager@@$$T@Z @ 0x1801BDF04 (--$InvokeAll@PEAVCCortanaExperienceManager@@$$T@-$EventSource@U-$ITypedEventHandler@PEAVCortanaE.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180042658 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@USRWLockExclusiveTraits@HandleTr.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z @ 0x1801C1008 (-SafeUnknownDecrementReference@Details@WRL@Microsoft@@YAKAECJ@Z.c)
 *     ?Remove@?$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@WRL@Microsoft@@QEAAJUEventRegistrationToken@@@Z @ 0x180253100 (-Remove@-$EventSource@UIDevicesCharmProjectionManagerEventHandlerAdapter@@U-$InvokeModeOptions@$.c)
 *     ?AddRef@?$RuntimeClass@U?$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18032BB00 (-AddRef@-$RuntimeClass@U-$InterfaceList@UISwitchItemController@@VNil@Details@WRL@Microsoft@@@Det.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18032BB0C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

__int64 __fastcall Microsoft::WRL::EventSource<Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,IInspectable *>,Microsoft::WRL::InvokeModeOptions<2>>::DoInvoke<_lambda_bf4c2ab4a8e45cbf80696302f32a8544_>(
        _QWORD *a1,
        __int128 *a2)
{
  _QWORD *v4; // rbx
  _QWORD *i; // r14
  int v6; // eax
  int v7; // edi
  volatile int *v8; // rdx
  __int128 v10; // [rsp+20h] [rbp-28h]
  PSRWLOCK SRWLock; // [rsp+50h] [rbp+8h] BYREF

  v4 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, a1 + 1);
  if ( *a1 )
  {
    v4 = (_QWORD *)*a1;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(*a1);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v4 )
  {
    v10 = *a2;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISwitchItemController,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::AddRef(v4);
    for ( i = (_QWORD *)v4[2]; i != (_QWORD *)v4[3]; ++i )
    {
      v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*i + 24LL))(*i, v10, *((_QWORD *)&v10 + 1));
      v7 = v6;
      if ( v6 < 0 )
      {
        RoTransformError((unsigned int)v6, 0LL, 0LL);
        if ( v7 == -2147417848 || v7 == -2147023174 || v7 == -1996357631 )
          Microsoft::WRL::EventSource<IDevicesCharmProjectionManagerEventHandlerAdapter,Microsoft::WRL::InvokeModeOptions<-2>>::Remove(
            a1,
            *i);
      }
    }
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release((CSwitchUserDataEngine *)v4);
    if ( !Microsoft::WRL::Details::SafeUnknownDecrementReference((Microsoft::WRL::Details *)((char *)v4 + 12), v8) )
    {
      (*(void (__fastcall **)(_QWORD *, __int64))(*v4 + 24LL))(v4, 1LL);
      if ( Microsoft::WRL::Details::ModuleBase::module_ )
        (*(void (__fastcall **)(struct Microsoft::WRL::Details::ModuleBase *))(*(_QWORD *)Microsoft::WRL::Details::ModuleBase::module_
                                                                             + 16LL))(Microsoft::WRL::Details::ModuleBase::module_);
    }
  }
  return 0LL;
}
