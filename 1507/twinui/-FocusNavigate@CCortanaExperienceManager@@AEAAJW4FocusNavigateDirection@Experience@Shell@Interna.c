/*
 * XREFs of ?FocusNavigate@CCortanaExperienceManager@@AEAAJW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x18024F01C
 * Callers:
 *     ?OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PEAUIPropertySet@Collections@Foundation@Windows@@@Z @ 0x1800492F0 (-OnEventQueued@CCortanaExperienceManager@@MEAAJPEAVCSingleViewShellExperience@@PEAUHSTRING__@@PE.c)
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18005E228 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$00@34@$00$00$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801052F0 (-Release@-$RuntimeClass@U-$InterfaceList@UIFileUpdateRequestDeferral@Provider@Storage@Windows@@V.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??$Make@VCFocusNavigateEventArgs@@AEAW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCFocusNavigateEventArgs@@@12@AEAW4FocusNavigateDirection@Experience@Shell@Internal@Windows@@@Z @ 0x18024E4D8 (--$Make@VCFocusNavigateEventArgs@@AEAW4FocusNavigateDirection@Experience@Shell@Internal@Windows@.c)
 *     ??$InvokeDelegates@V_lambda_832dd2947e149c256411385a5a397339_@@U?$ITypedEventHandler@PEAVJumpViewExperienceManager@Experience@Shell@Internal@Windows@@PEAVJumpViewExperienceEventArgs@2345@@Foundation@Windows@@@?$InvokeTraits@$01@WRL@Microsoft@@SAJV_lambda_832dd2947e149c256411385a5a397339_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@U?$ITypedEventHandler@PEAVJumpViewExperienceManager@Experience@Shell@Internal@Windows@@PEAVJumpViewExperienceEventArgs@2345@@Foundation@Windows@@U?$InvokeModeOptions@$01@WRL@Microsoft@@@12@@Z @ 0x180251F10 (--$InvokeDelegates@V_lambda_832dd2947e149c256411385a5a397339_@@U-$ITypedEventHandler@PEAVJumpVie.c)
 */

__int64 __fastcall CCortanaExperienceManager::FocusNavigate(__int64 a1, unsigned int a2)
{
  volatile signed __int64 **v3; // rax
  volatile int *v4; // rdx
  volatile signed __int64 *v5; // rbx
  volatile signed __int64 *v6; // rcx
  __int64 v7; // r14
  int v8; // esi
  LPSTREAM *v9; // rdi
  volatile int *v10; // rdx
  _QWORD v12[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+28h]
  volatile signed __int64 *v14; // [rsp+60h] [rbp+30h] BYREF
  unsigned int v15; // [rsp+68h] [rbp+38h] BYREF
  CSwitchUserDataEngine *v16; // [rsp+70h] [rbp+40h] BYREF
  RTL_SRWLOCK *v17; // [rsp+78h] [rbp+48h] BYREF

  v15 = a2;
  v3 = Microsoft::WRL::Details::Make<CFocusNavigateEventArgs,enum Windows::Internal::Shell::Experience::FocusNavigateDirection &>(
         &v14,
         &v15);
  v5 = *v3;
  *v3 = 0LL;
  v6 = v14;
  if ( v14 )
  {
    v14 = 0LL;
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<Windows::Storage::Provider::IFileUpdateRequestDeferral,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<1>,1,1,0>::Release(
      v6,
      v4);
  }
  v7 = a1 + 232;
  v12[0] = a1;
  v8 = 0;
  v12[1] = v5;
  v16 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(a1 + 240), &v17);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    (LPSTREAM **)&v16,
    (volatile int *)(a1 + 232));
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v17);
  v9 = (LPSTREAM *)v16;
  if ( v16 )
  {
    v8 = Microsoft::WRL::InvokeTraits<2>::InvokeDelegates<_lambda_832dd2947e149c256411385a5a397339_,Windows::Foundation::ITypedEventHandler<Windows::Internal::Shell::Experience::JumpViewExperienceManager *,Windows::Internal::Shell::Experience::JumpViewExperienceEventArgs *>>(
           v12,
           v16,
           v7);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      v9,
      v10);
    if ( v8 < 0 )
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        (void *)0x856,
        (__int64)"shell\\twinui\\experiencemanagers\\lib\\cortanaexperiencemanager.cpp",
        (const char *)(unsigned int)v8);
  }
  if ( v5 )
    (*(void (__fastcall **)(volatile signed __int64 *))(*v5 + 16))(v5);
  return (unsigned int)v8;
}
