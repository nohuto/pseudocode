/*
 * XREFs of ?GetAuthTicket@CUserIdentityProvider@@QEAAJPEAPEAG@Z @ 0x1801A4958
 * Callers:
 *     ?TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z @ 0x1801A1C74 (-TryToResolveMSAIssue@CPilotStateManagerSingleton@DataModel@SystemSettings@@QEAAJQEAUHWND__@@@Z.c)
 * Callees:
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180005D20 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ?InternalUnlock@?$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180008C30 (-InternalUnlock@-$SyncLockT@USRWLockExclusiveTraits@HandleTraits@Wrappers@WRL@Microsoft@@@Detail.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000AE78 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x18000D060 (__security_check_cookie.c)
 *     ?_Add_vtordisp2@?$basic_ios@GU?$char_traits@G@std@@@std@@UEAAXXZ @ 0x18000D550 (-_Add_vtordisp2@-$basic_ios@GU-$char_traits@G@std@@@std@@UEAAXXZ.c)
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x18001D568 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180024428 (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x180025EF4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ??$?0$0DP@@StringReference@Internal@Windows@@QEAA@AEAY0DP@$$CBG@Z @ 0x1800844FC (--$-0$0DP@@StringReference@Internal@Windows@@QEAA@AEAY0DP@$$CBG@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18008471C (--$ActivateInstance@V-$ComPtr@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@.c)
 *     ??$As@UIInitializeWithWindow@@@?$ComPtr@UIOnlineIdAuthenticator@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInitializeWithWindow@@@WRL@Microsoft@@@Details@12@@Z @ 0x180084750 (--$As@UIInitializeWithWindow@@@-$ComPtr@UIOnlineIdAuthenticator@OnlineId@Authentication@Security.c)
 *     ?Make@?$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@Internal@Collections@Foundation@5@U?$DefaultLifetimeTraits@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@U?$DefaultVectorOptions@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@7895@@Internal@Collections@Foundation@Windows@@SAJAEBU?$DefaultEqualityPredicate@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@@2345@PEAPEAV12345@@Z @ 0x180090DA8 (-Make@-$Vector@PEAVOnlineIdServiceTicketRequest@OnlineId@Authentication@Security@Windows@@U-$Def.c)
 *     ?Stop@?$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x1800C3BFC (-Stop@-$ActivityBase@$00$0EAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??$?0$$$V@FlightingMSATicketRequest@FlightSettingsTelemetryClass@@AEAA@U?$integral_constant@D$0A@@wistd@@@Z @ 0x1801A43E4 (--$-0$$$V@FlightingMSATicketRequest@FlightSettingsTelemetryClass@@AEAA@U-$integral_constant@D$0A.c)
 *     ??$BlockOnCompletionAndGetResults@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@UIUserIdentity@2345@@@YAJPEAU?$IAsyncOperation@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@@Foundation@Windows@@V?$ComPtrRef@V?$ComPtr@UIUserIdentity@OnlineId@Authentication@Security@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@W4tagCOWAIT_FLAGS@@PEAX@Z @ 0x1801A44A4 (--$BlockOnCompletionAndGetResults@PEAVUserIdentity@OnlineId@Authentication@Security@Windows@@UIU.c)
 *     ??$FlightingMSAStackResolution@AEAJAEAJ@FlightSettingsTelemetryClass@@SAXAEAJ0@Z @ 0x1801A44FC (--$FlightingMSAStackResolution@AEAJAEAJ@FlightSettingsTelemetryClass@@SAXAEAJ0@Z.c)
 *     ??1FlightingMSATicketRequest@FlightSettingsTelemetryClass@@QEAA@XZ @ 0x1801A48D4 (--1FlightingMSATicketRequest@FlightSettingsTelemetryClass@@QEAA@XZ.c)
 *     ?_EnsureTicketRequest@CUserIdentityProvider@@AEAAJXZ @ 0x1801A5100 (-_EnsureTicketRequest@CUserIdentityProvider@@AEAAJXZ.c)
 *     ?_GetTicketFromUserId@CUserIdentityProvider@@AEAAJPEAUIUserIdentity@OnlineId@Authentication@Security@Windows@@PEAPEAG@Z @ 0x1801A52D8 (-_GetTicketFromUserId@CUserIdentityProvider@@AEAAJPEAUIUserIdentity@OnlineId@Authentication@Secu.c)
 */

__int64 __fastcall CUserIdentityProvider::GetAuthTicket(CUserIdentityProvider *this, unsigned __int16 **a2)
{
  STRSAFE_LPWSTR *v2; // rbx
  __int64 v4; // rdx
  unsigned __int64 v5; // rcx
  unsigned __int64 v6; // r12
  const unsigned __int16 (*v7)[63]; // rdx
  __int64 *v8; // rax
  int v9; // eax
  int v10; // ebx
  __int64 v11; // rdx
  __int64 v12; // rcx
  int v13; // eax
  __int64 v14; // rdx
  __int64 v15; // rdi
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18; // rsi
  unsigned int v19; // r14d
  int v20; // eax
  unsigned __int64 v21; // r9
  __int64 v22; // rdx
  struct Windows::Security::Authentication::OnlineId::IUserIdentity *v23; // rdx
  CUserIdentityProvider *v24; // rcx
  int TicketFromUserId; // eax
  const unsigned __int16 *v26; // r8
  int v27; // eax
  __int64 v29; // [rsp+20h] [rbp-E0h]
  int v30; // [rsp+30h] [rbp-D0h] BYREF
  __int64 (__fastcall ***v31)(_QWORD, GUID *, char *); // [rsp+38h] [rbp-C8h] BYREF
  __int64 v32; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v33; // [rsp+48h] [rbp-B8h] BYREF
  struct Windows::Security::Authentication::OnlineId::IUserIdentity *v34; // [rsp+50h] [rbp-B0h] BYREF
  RTL_SRWLOCK *v35; // [rsp+58h] [rbp-A8h] BYREF
  unsigned __int16 **v36; // [rsp+60h] [rbp-A0h]
  HSTRING string[4]; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v38[320]; // [rsp+90h] [rbp-70h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+218h] [rbp+118h]

  v2 = a2;
  v36 = a2;
  *a2 = 0LL;
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 4, &v35);
  v6 = -1LL;
  if ( !*((_QWORD *)this + 7) )
  {
    v32 = 0LL;
    FlightSettingsTelemetryClass::FlightingMSATicketRequest::FlightingMSATicketRequest(
      (struct wil::details::IFailureCallback *)v38,
      v4);
    v8 = (__int64 *)Windows::Internal::StringReference::StringReference(string, v7);
    v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator>>(
           *v8,
           &v32);
    v30 = v9;
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 39LL;
LABEL_8:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v11,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\useridentityprovider.cpp",
        (const char *)(unsigned int)v9);
LABEL_34:
      wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v38, v30);
      FlightSettingsTelemetryClass::FlightingMSATicketRequest::~FlightingMSATicketRequest((FlightSettingsTelemetryClass::FlightingMSATicketRequest *)v38);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
      goto LABEL_40;
    }
    *(GUID *)string = CUserIdentityProvider::c_AppId;
    v9 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v32 + 72LL))(v32, string);
    v30 = v9;
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 42LL;
      goto LABEL_8;
    }
    v9 = CUserIdentityProvider::_EnsureTicketRequest(this);
    v30 = v9;
    v10 = v9;
    if ( v9 < 0 )
    {
      v11 = 45LL;
      goto LABEL_8;
    }
    v33 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    v13 = Windows::Foundation::Collections::Internal::Vector<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *,Windows::Foundation::Collections::Internal::DefaultEqualityPredicate<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultLifetimeTraits<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>,Windows::Foundation::Collections::Internal::DefaultVectorOptions<Windows::Security::Authentication::OnlineId::OnlineIdServiceTicketRequest *>>::Make(
            v12,
            &v33);
    v30 = v13;
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 50LL;
LABEL_13:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v14,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\useridentityprovider.cpp",
        (const char *)(unsigned int)v13);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
      goto LABEL_34;
    }
    v15 = v33;
    v13 = (*(__int64 (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v33 + 104LL))(v33, *((_QWORD *)this + 6));
    v30 = v13;
    v10 = v13;
    if ( v13 < 0 )
    {
      v14 = 53LL;
      goto LABEL_13;
    }
    v31 = 0LL;
    if ( *((_QWORD *)this + 3) )
    {
      string[0] = 0LL;
      v16 = Microsoft::WRL::ComPtr<Windows::Security::Authentication::OnlineId::IOnlineIdAuthenticator>::As<IInitializeWithWindow>(
              &v32,
              (__int64 *)string);
      v30 = v16;
      v10 = v16;
      if ( v16 < 0 )
      {
        v17 = 60LL;
LABEL_19:
        wil::details::in1diag3::Return_HrPreRelease(
          retaddr,
          v17,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\useridentityprovider.cpp",
          (const char *)(unsigned int)v16);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)string);
LABEL_32:
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
        goto LABEL_33;
      }
      v16 = (*(__int64 (__fastcall **)(HSTRING, _QWORD))(*(_QWORD *)string[0] + 24LL))(string[0], *((_QWORD *)this + 3));
      v30 = v16;
      v10 = v16;
      if ( v16 < 0 )
      {
        v17 = 63LL;
        goto LABEL_19;
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)string);
    }
    v18 = v32;
    v19 = *((_QWORD *)this + 3) == 0LL ? 2 : 0;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    v30 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, __int64 (__fastcall ****)(_QWORD, GUID *, char *)))(*(_QWORD *)v18 + 56LL))(
            v18,
            v15 + 16,
            v19,
            &v31);
    v10 = v30;
    if ( v30 < 0 )
      goto LABEL_32;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
    v20 = (**v31)(v31, &GUID_00000036_0000_0000_c000_000000000046, (char *)this + 40);
    v30 = v20;
    v10 = v20;
    if ( v20 < 0 )
    {
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        73LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\useridentityprovider.cpp",
        (const char *)(unsigned int)v20);
      goto LABEL_32;
    }
    v34 = 0LL;
    v30 = BlockOnCompletionAndGetResults<Windows::Security::Authentication::OnlineId::UserIdentity *,Windows::Security::Authentication::OnlineId::IUserIdentity>(
            (__int64)v31,
            (__int64 *)&v34);
    if ( *((_QWORD *)this + 3) && *((int *)this + 4) < 0 )
      FlightSettingsTelemetryClass::FlightingMSAStackResolution<long &,long &>((__int64)this + 16, (__int64)&v30);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 5);
    v10 = v30;
    *((_DWORD *)this + 4) = v30;
    if ( v10 < 0 )
    {
      v21 = (unsigned int)v10;
      v22 = 85LL;
LABEL_31:
      wil::details::in1diag3::Return_HrPreRelease(
        retaddr,
        v22,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\useridentityprovider.cpp",
        (const char *)v21);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
      goto LABEL_32;
    }
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 56);
    v23 = v34;
    *((_QWORD *)this + 8) = -1LL;
    *((_QWORD *)this + 9) = -1LL;
    TicketFromUserId = CUserIdentityProvider::_GetTicketFromUserId(v24, v23, (unsigned __int16 **)this + 7);
    v30 = TicketFromUserId;
    v10 = TicketFromUserId;
    if ( TicketFromUserId < 0 )
    {
      v21 = (unsigned int)TicketFromUserId;
      v22 = 88LL;
      goto LABEL_31;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v34);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
    wil::ActivityBase<1,70368744177664,5>::Stop((__int64)v38, v30);
    FlightSettingsTelemetryClass::FlightingMSATicketRequest::~FlightingMSATicketRequest((FlightSettingsTelemetryClass::FlightingMSATicketRequest *)v38);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
    v2 = v36;
  }
  v26 = (const unsigned __int16 *)*((_QWORD *)this + 7);
  do
    ++v6;
  while ( v26[v6] );
  v27 = _AllocStringWorker<CTCoAllocPolicy>(v5, v4, v26, v6, v29, v2);
  v30 = v27;
  v10 = v27;
  if ( v27 < 0 )
    wil::details::in1diag3::Return_HrPreRelease(
      retaddr,
      92LL,
      (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\flights\\lib\\useridentityprovider.cpp",
      (const char *)(unsigned int)v27);
LABEL_40:
  Microsoft::WRL::Wrappers::Details::SyncLockT<Microsoft::WRL::Wrappers::HandleTraits::SRWLockExclusiveTraits>::InternalUnlock(&v35);
  return (unsigned int)v10;
}
