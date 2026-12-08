/*
 * XREFs of ?SetPreferDomain@CConnectedSearchTransport@@QEAAJPEBG@Z
 * Callers:
 *     ?_HttpRequest@CConnectedSearchTransport@@AEAAJW4HttpEndpoint@1@PEBG11W4HttpRequestFlags@@1PEAPEAUIStream@@@Z
 *     ?ProcessPreferDomainHeader@CConnectedSearchShellService@@UEAAJPEBG@Z
 * Callees:
 *     ?_CheckPreferDomain@CConnectedSearchTransport@@AEAAJPEBG@Z
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     McTemplateU0zq_EventWriteTransfer
 */

__int64 __fastcall CConnectedSearchTransport::SetPreferDomain(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  unsigned int v4; // ebx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rbp
  _BYTE *v8; // r14
  RTL_SRWLOCK *v9; // rdi
  RTL_SRWLOCK *v11; // [rsp+50h] [rbp+18h] BYREF
  RTL_SRWLOCK *v12; // [rsp+58h] [rbp+20h] BYREF

  v4 = 0;
  if ( (int)CConnectedSearchTransport::_CheckPreferDomain((CConnectedSearchTransport *)this, a2) >= 0 )
  {
    wil::AcquireSRWLockExclusive(&v11, this + 14);
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           &this[15].Ptr,
           (__int64)a2,
           (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
    v7 = 8LL;
    v4 = v5;
    if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
    {
      McTemplateU0zq_EventWriteTransfer(v6, &ConnectedSearch_DomainUpdated, (const wchar_t *)this[15].Ptr, v5);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
    v8 = &unk_1804D89C0;
    v9 = (RTL_SRWLOCK *)&unk_1804D89C8;
    do
    {
      wil::AcquireSRWLockExclusive(&v12, v9 - 2);
      *v8 = 0;
      wil::AcquireSRWLockExclusive(&v11, v9);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
        &v9[13].Ptr,
        (__int64)a2,
        (IRawElementProviderSimple *)0xFFFFFFFFFFFFFFFFLL);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v11);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v12);
      v9 += 25;
      v8 += 200;
      --v7;
    }
    while ( v7 );
  }
  return v4;
}
