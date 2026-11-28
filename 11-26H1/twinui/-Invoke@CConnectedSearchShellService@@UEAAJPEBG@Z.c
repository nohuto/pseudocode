/*
 * XREFs of ?Invoke@CConnectedSearchShellService@@UEAAJPEBG@Z @ 0x18017DF00
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180017690 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIUnknown@@@Detai.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18006EB98 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??4?$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z @ 0x18007E434 (--4-$ComPtr@VEventTargetArray@Details@WRL@Microsoft@@@WRL@Microsoft@@QEAAAEAV012@AEBV012@@Z.c)
 *     ??$InvokeDelegates@V_lambda_1bc3485d5a4d93aadfb61d57cb3d671f_@@UIImageDownloadedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@?$InvokeTraits@$0?1@WRL@Microsoft@@SAJV_lambda_1bc3485d5a4d93aadfb61d57cb3d671f_@@PEAVEventTargetArray@Details@12@PEAV?$EventSource@UIImageDownloadedEventHandler@@U?$InvokeModeOptions@$0?1@WRL@Microsoft@@@12@@Z @ 0x180175780 (--$InvokeDelegates@V_lambda_1bc3485d5a4d93aadfb61d57cb3d671f_@@UIImageDownloadedEventHandler@@U-.c)
 */

__int64 __fastcall CConnectedSearchShellService::Invoke(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  volatile signed __int32 **v2; // rsi
  unsigned int v3; // edi
  volatile signed __int32 *v5; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF
  const unsigned __int16 *v7; // [rsp+40h] [rbp+18h] BYREF

  v2 = (volatile signed __int32 **)&this[68];
  v7 = a2;
  v3 = 0;
  v5 = 0LL;
  wil::AcquireSRWLockExclusive(&v6, this + 69);
  Microsoft::WRL::ComPtr<Microsoft::WRL::Details::EventTargetArray>::operator=(&v5, v2);
  Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v6);
  if ( v5 )
    v3 = Microsoft::WRL::InvokeTraits<-2>::InvokeDelegates<_lambda_1bc3485d5a4d93aadfb61d57cb3d671f_,IImageDownloadedEventHandler,Microsoft::WRL::InvokeModeOptions<-2>>(
           &v7,
           v5,
           (__int64)v2);
  if ( v5 )
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IUnknown>::Release(v5);
  return v3;
}
