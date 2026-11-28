/*
 * XREFs of ?OnViewShown@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@@Z @ 0x18001A030
 * Callers:
 *     ?ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z @ 0x18006E3B8 (-ShowView@CSingleViewShellExperience@@AEAAJW4ShowOptions@1@@Z.c)
 * Callees:
 *     ?RegisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ @ 0x180019060 (-RegisterGlobalBackButton@CCortanaExperienceManager@@AEAAJXZ.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UICortanaShownEventArgs@Experience@Shell@Internal@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x18001AD70 (-Release@-$RuntimeClass@U-$InterfaceList@UICortanaShownEventArgs@Experience@Shell@Internal@Windo.c)
 *     ??$InvokeDelegates@V_lambda_37bb880092de63d3bfd9f79f0b91c60a_@@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_37bb880092de63d3bfd9f79f0b91c60a_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVCortanaExperienceManager@Experience@Shell@Internal@Windows@@PEAUICortanaShownEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z @ 0x18001AE2C (--$InvokeDelegates@V_lambda_37bb880092de63d3bfd9f79f0b91c60a_@@U-$ITypedEventHandler@PEAVCortana.c)
 *     ??$Make@VCCortanaShownEventArgs@@AEAURect@Foundation@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCortanaShownEventArgs@@@12@AEAURect@Foundation@Windows@@@Z @ 0x18001C430 (--$Make@VCCortanaShownEventArgs@@AEAURect@Foundation@Windows@@@Details@WRL@Microsoft@@YA-AV-$Com.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180042658 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA-AV-$SyncLockT@USRWLockExclusiveTraits@HandleTr.c)
 *     ?End@CExperienceManagerAnimationHelper@@QEAAJXZ @ 0x180060EAC (-End@CExperienceManagerAnimationHelper@@QEAAJXZ.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ?InternalAddRef@?$RuntimeClass@U?$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@IEAAKXZ @ 0x18032BB0C (-InternalAddRef@-$RuntimeClass@U-$InterfaceList@UISoftLandingUiaSearch@@VNil@Details@WRL@Microso.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CCortanaExperienceManager::OnViewShown(
        CCortanaExperienceManager *this,
        struct CSingleViewShellExperience *a2)
{
  __int64 *v3; // rax
  __int64 v4; // rsi
  CCortanaShownEventArgs *v5; // rcx
  CSwitchUserDataEngine **v6; // r14
  CSwitchUserDataEngine *v7; // rbx
  int v8; // eax
  _QWORD v10[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  PSRWLOCK SRWLock; // [rsp+70h] [rbp+30h] BYREF
  __int64 v13; // [rsp+80h] [rbp+40h]

  v3 = (__int64 *)Microsoft::WRL::Details::Make<CCortanaShownEventArgs,Windows::Foundation::Rect &>(
                    &SRWLock,
                    (char *)this + 560);
  v4 = *v3;
  v13 = *v3;
  *v3 = 0LL;
  v5 = (CCortanaShownEventArgs *)SRWLock;
  if ( SRWLock )
  {
    SRWLock = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Internal::Shell::Experience::ICortanaShownEventArgs,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(v5);
  }
  v6 = (CSwitchUserDataEngine **)((char *)this + 8);
  v10[0] = (char *)this - 80;
  v10[1] = v4;
  v7 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, (char *)this + 16);
  if ( *((_QWORD *)this + 1) )
  {
    v7 = *v6;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<ISoftLandingUiaSearch,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::InternalAddRef(*v6);
  }
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
  if ( v7 )
  {
    Microsoft::WRL::InvokeTraits<2>::InvokeDelegates<_lambda_37bb880092de63d3bfd9f79f0b91c60a_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::CortanaExperienceManager *,Windows::Internal::Shell::Experience::ICortanaShownEventArgs *>>(
      v10,
      v7,
      (char *)this + 8);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(v7);
  }
  if ( *((_BYTE *)this + 610) )
  {
    v8 = CExperienceManagerAnimationHelper::End((CCortanaExperienceManager *)((char *)this + 488));
    if ( v8 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x3C0,
        (unsigned int)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v8,
        -2);
  }
  if ( !*((_BYTE *)this + 609) )
    CCortanaExperienceManager::RegisterGlobalBackButton((CCortanaExperienceManager *)((char *)this - 80));
  if ( v4 )
  {
    v13 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return 0LL;
}
