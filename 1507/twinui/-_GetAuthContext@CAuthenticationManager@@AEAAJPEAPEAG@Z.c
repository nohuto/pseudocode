/*
 * XREFs of ?_GetAuthContext@CAuthenticationManager@@AEAAJPEAPEAG@Z @ 0x1802170D4
 * Callers:
 *     _lambda_6e503e3b1af8c1d56db115b6ba79745f_::operator() @ 0x180216070 (_lambda_6e503e3b1af8c1d56db115b6ba79745f_--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x180020344 (-InternalRelease@-$ComPtr@UIAsyncInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA?AV?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@234@XZ @ 0x18005E2A8 (-LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@QEAA-AV-$SyncLockT@USRWLockExclusiveTraits@Handle.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18005F26C (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18013ABF0 (__security_check_cookie.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??$ActivateInstance@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIOnlineIdAuthenticator@OnlineId@Authentication@Security@1@@Z @ 0x180215310 (--$ActivateInstance@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@Foundatio.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@UIUserIdentity@2345@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x180215688 (--$BlockOnCompletionAndGetResults@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@UIU.c)
 *     ??0?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@QEAA@AEBU?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@1234@Upermission@01234@@Z @ 0x180215E30 (--0-$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U-$Defaul.c)
 *     ?_GetTicketFromUserId@CAuthenticationManager@@AEAAJV?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@PEAPEAG@Z @ 0x180217370 (-_GetTicketFromUserId@CAuthenticationManager@@AEAAJV-$ComPtr@UIUserIdentity@OnlineId@Authenticat.c)
 *     ?_LoadRequest@CAuthenticationManager@@AEAAJXZ @ 0x180217530 (-_LoadRequest@CAuthenticationManager@@AEAAJXZ.c)
 */

__int64 __fastcall CAuthenticationManager::_GetAuthContext(CAuthenticationManager *this, unsigned __int16 **a2)
{
  PVOID Reserved1; // rbx
  int Request; // edi
  void *v6; // rbx
  void *v7; // rax
  void *v8; // rax
  __int64 v9; // rsi
  __int64 v10; // rcx
  __int64 (__fastcall ***v12)(_QWORD, GUID *, char *); // [rsp+20h] [rbp-60h] BYREF
  __int64 v13; // [rsp+28h] [rbp-58h] BYREF
  void *v14; // [rsp+30h] [rbp-50h] BYREF
  RTL_SRWLOCK *v15; // [rsp+38h] [rbp-48h] BYREF
  RTL_SRWLOCK *v16[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF

  *a2 = 0LL;
  v13 = 0LL;
  v12 = 0LL;
  v15 = 0LL;
  if ( WindowsCreateStringReference(
         L"Windows.Security.Authentication.OnlineId.OnlineIdAuthenticator",
         0x3Eu,
         (HSTRING_HEADER *)&hstringHeader.Reserved.Reserved2[8],
         (HSTRING *)&hstringHeader) < 0 )
    RaiseException(0xC000000D, 1u, 0, 0LL);
  Reserved1 = hstringHeader.Reserved.Reserved1;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  Request = Windows::Foundation::ActivateInstance<Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator>(
              (__int64)Reserved1,
              &v13);
  if ( Request >= 0 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 6, v16);
    *(GUID *)&hstringHeader.Reserved.Reserved1 = CAuthenticationManager::c_AppId;
    Request = (*(__int64 (__fastcall **)(__int64, HSTRING_HEADER *))(*(_QWORD *)v13 + 72LL))(v13, &hstringHeader);
    if ( Request >= 0 )
    {
      Request = CAuthenticationManager::_LoadRequest(this);
      if ( Request >= 0 )
      {
        v14 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
        v6 = 0LL;
        hstringHeader.Reserved.Reserved1 = 0LL;
        Request = 0;
        v14 = 0LL;
        v7 = operator new(0x68uLL, (const struct std::nothrow_t *)&std::nothrow);
        if ( v7
          && (v8 = (void *)Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>((__int64)v7),
              (hstringHeader.Reserved.Reserved1 = v8) != 0LL) )
        {
          hstringHeader.Reserved.Reserved1 = 0LL;
          v6 = v8;
          v14 = v8;
        }
        else
        {
          Request = -2147024882;
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&hstringHeader);
        if ( Request >= 0 )
        {
          Request = (*(__int64 (__fastcall **)(void *, _QWORD))(*(_QWORD *)v6 + 104LL))(v6, *((_QWORD *)this + 5));
          if ( Request >= 0 )
          {
            v9 = v13;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
            Request = (*(__int64 (__fastcall **)(__int64, __int64, __int64, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))(*(_QWORD *)v9 + 56LL))(
                        v9,
                        (__int64)v6 + 16,
                        2LL,
                        &v12);
            if ( Request >= 0 )
            {
              Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease((__int64 *)this + 3);
              Request = (**v12)(v12, &GUID_00000036_0000_0000_c000_000000000046, (char *)this + 24);
            }
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v14);
      }
    }
    Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(v16);
    if ( Request >= 0 )
    {
      Request = BlockOnCompletionAndGetResults<Windows::Security::Authentication::OnlineId::UserIdentity *,Windows::Security::Authentication::OnlineId::IUserIdentity>(
                  (__int64)v12,
                  (__int64 *)&v15);
      Microsoft::WRL::Wrappers::SRWLock::LockExclusive((RTL_SRWLOCK *)this + 6, (RTL_SRWLOCK **)&hstringHeader);
      Microsoft::WRL::ComPtr<IAsyncInfo>::InternalRelease((__int64 *)this + 3);
      if ( Request >= 0 )
      {
        v16[0] = v15;
        if ( v15 )
          (*((void (__fastcall **)(RTL_SRWLOCK *))v15->Ptr + 1))(v15);
        Request = CAuthenticationManager::_GetTicketFromUserId(v10, v16, a2);
      }
      Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock((RTL_SRWLOCK **)&hstringHeader);
    }
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v12);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v13);
  return (unsigned int)Request;
}
