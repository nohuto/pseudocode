/*
 * XREFs of ?get_Device@CPlayToTarget@@UEAAJPEAPEAUIBasicDevice@Streaming@Media@Windows@@@Z @ 0x1804803A0
 * Callers:
 *     <none>
 * Callees:
 *     ??$?0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z @ 0x180051D94 (--$-0$0DC@@StringReference@Internal@Windows@@QEAA@AEAY0DC@$$CBG@Z.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z @ 0x18007C53C (-CopyLocal@AgileGitPtr@@QEBAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

__int64 __fastcall CPlayToTarget::get_Device(RTL_SRWLOCK *this, struct Windows::Media::Streaming::IBasicDevice **a2)
{
  IAgileReference **v4; // r14
  HSTRING v5; // rbx
  HRESULT ActivationFactory; // edi
  __int64 v7; // rsi
  IAgileReference *v8; // rdi
  IUnknown *v9; // rsi
  IAgileReference *v10; // rsi
  __int64 v12; // [rsp+20h] [rbp-50h] BYREF
  IAgileReference *ppAgileReference; // [rsp+28h] [rbp-48h] BYREF
  IUnknown *pUnk; // [rsp+30h] [rbp-40h] BYREF
  RTL_SRWLOCK *v15; // [rsp+38h] [rbp-38h] BYREF
  HSTRING string; // [rsp+40h] [rbp-30h] BYREF

  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(this + 3, &v15);
  v4 = (IAgileReference **)&this[8];
  if ( this[8].Ptr )
    goto LABEL_14;
  v12 = 0LL;
  v5 = *Windows::Internal::StringReference::StringReference(
          &string,
          L"Windows.Media.Streaming.Internal.TokenBasicDevice");
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_80ac5c8e_a5dc_4927_a36f_c54bdcdf860e, &v12);
  if ( ActivationFactory >= 0 )
  {
    pUnk = 0LL;
    v7 = v12;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, IUnknown **))(*(_QWORD *)v7 + 48LL))(
                          v7,
                          this[5].Ptr,
                          &pUnk);
    if ( ActivationFactory >= 0 )
    {
      v8 = *v4;
      v9 = pUnk;
      if ( *v4 )
      {
        *v4 = 0LL;
        ((void (__fastcall *)(IAgileReference *))v8->Release)(v8);
      }
      ActivationFactory = 0;
      if ( v9 )
      {
        ppAgileReference = 0LL;
        ActivationFactory = RoGetAgileReference(
                              AGILEREFERENCE_DEFAULT,
                              &GUID_f4f26cbb_7962_48b7_80f7_c3a5d753bcb0,
                              v9,
                              &ppAgileReference);
        if ( ActivationFactory < 0 )
        {
          v10 = ppAgileReference;
        }
        else
        {
          v10 = *v4;
          *v4 = ppAgileReference;
        }
        if ( v10 )
        {
          ppAgileReference = 0LL;
          ((void (__fastcall *)(IAgileReference *))v10->Release)(v10);
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&pUnk);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v12);
  if ( ActivationFactory >= 0 )
LABEL_14:
    ActivationFactory = AgileGitPtr::CopyLocal(
                          (AgileGitPtr *)&this[8],
                          &GUID_f4f26cbb_7962_48b7_80f7_c3a5d753bcb0,
                          (void **)a2);
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v15);
  return (unsigned int)ActivationFactory;
}
