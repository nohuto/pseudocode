/*
 * XREFs of ?Run@?$CTaskWrapper@V_lambda_032cbcfded7d4fed8a02fe40b7a51960_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x180212000
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClass@U?$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Microsoft@@U?$RuntimeClassFlags@$01@34@$00$0A@$0A@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180038040 (-Release@-$RuntimeClass@U-$InterfaceList@UIUnknown@@VNil@Details@WRL@Microsoft@@@Details@WRL@Mic.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18005E228 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ??$InvokeDelegates@V_lambda_d85588f7be45adceaf611cb2600daeb0_@@UISettingChangedEventHandler@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_d85588f7be45adceaf611cb2600daeb0_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180204970 (--$InvokeDelegates@V_lambda_d85588f7be45adceaf611cb2600daeb0_@@UISettingChangedEventHandler@@@-$.c)
 */

void __fastcall Windows::Internal::ComTaskPool::CTaskWrapper<_lambda_032cbcfded7d4fed8a02fe40b7a51960_>::Run(
        __int64 a1)
{
  int v1; // eax
  __int64 v2; // rdi
  volatile int *v3; // rdx
  CSwitchUserDataEngine *v4; // [rsp+30h] [rbp+8h] BYREF
  __int64 v5; // [rsp+38h] [rbp+10h]
  RTL_SRWLOCK *v6; // [rsp+40h] [rbp+18h] BYREF

  v1 = *(_DWORD *)(a1 + 24);
  v2 = *(_QWORD *)(a1 + 16);
  v4 = 0LL;
  LODWORD(v5) = v1;
  HIDWORD(v5) = *(_DWORD *)(a1 + 28);
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)(v2 + 624), &v6);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    (LPSTREAM **)&v4,
    (volatile int *)(v2 + 616));
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v6);
  if ( v4 )
  {
    Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_d85588f7be45adceaf611cb2600daeb0_,ISettingChangedEventHandler>(
      v5,
      (volatile int *)v4,
      v2 + 616);
    Microsoft::WRL::Details::RuntimeClass<Microsoft::WRL::Details::InterfaceList<IUnknown,Microsoft::WRL::Details::Nil>,Microsoft::WRL::RuntimeClassFlags<2>,1,0,0>::Release(
      (LPSTREAM *)v4,
      v3);
  }
}
