/*
 * XREFs of _lambda_030fbe7db36651955e73d30c4f56a899_::operator() @ 0x1801792C0
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899___::Run @ 0x180183290 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_030fbe7db36651955e73d30c4f56a899___--Run.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017690 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18007E434 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_b67dfb3b7eb9416405382b8b79c5a836_@@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_b67dfb3b7eb9416405382b8b79c5a836_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UISettingChangedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x1801758D8 (--$InvokeDelegates@V_lambda_b67dfb3b7eb9416405382b8b79c5a836_@@UISettingChangedEventHandler@@U-$.c)
 */

void __fastcall lambda_030fbe7db36651955e73d30c4f56a899_::operator()(__int64 *a1)
{
  __int64 v1; // rdi
  unsigned int *v2[3]; // [rsp+20h] [rbp-18h] BYREF
  int v3; // [rsp+50h] [rbp+18h] BYREF
  int v4; // [rsp+58h] [rbp+20h] BYREF
  volatile signed __int32 *v5; // [rsp+60h] [rbp+28h] BYREF
  RTL_SRWLOCK *v6; // [rsp+68h] [rbp+30h] BYREF

  v1 = *a1;
  v4 = *((_DWORD *)a1 + 3);
  v3 = *((_DWORD *)a1 + 2);
  v5 = 0LL;
  wil::AcquireSRWLockExclusive(&v6, (RTL_SRWLOCK *)(v1 + 672));
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(
    &v5,
    (volatile signed __int32 **)(v1 + 664));
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  if ( v5 )
  {
    v2[0] = (unsigned int *)&v3;
    v2[1] = (unsigned int *)&v4;
    Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_b67dfb3b7eb9416405382b8b79c5a836_,ISettingChangedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>(
      v2,
      v5,
      v1 + 664);
    if ( v5 )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5);
  }
}
