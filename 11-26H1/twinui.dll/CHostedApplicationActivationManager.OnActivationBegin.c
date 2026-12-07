/*
 * XREFs of ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z
 *     ?DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___
 */

__int64 __fastcall CHostedApplicationActivationManager::OnActivationBegin(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        _QWORD *a4)
{
  _QWORD *v7; // r14
  int SplashScreenTimer; // edi
  _QWORD *v9; // rsi
  char v10; // di
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  __int64 v14; // [rsp+28h] [rbp-38h] BYREF
  _QWORD *v15; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v16[5]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  RTL_SRWLOCK *v18; // [rsp+90h] [rbp+30h] BYREF
  int v19; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  if ( *(_QWORD *)(a1 + 200) )
  {
    v7 = (_QWORD *)(a1 + 192);
    if ( *(_BYTE *)(a1 + 91) )
    {
      goto LABEL_15;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 192));
    v19 = *(_DWORD *)(a1 + 156);
    v13 = *(_QWORD *)(a1 + 200);
    v14 = *(_QWORD *)(a1 + 128);
    v16[0] = &v13;
    v16[1] = &v14;
    v16[2] = &v19;
    v16[3] = &v18;
    v15 = v7;
    LOBYTE(v18) = 0;
    v16[4] = &v15;
    *v7 = 0LL;
    SplashScreenTimer = wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___((__int64)v16);
    if ( SplashScreenTimer >= 0 )
    {
LABEL_15:
      v9 = (_QWORD *)(a1 + 184);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 184));
      SplashScreenTimer = CreateSplashScreenTimer((struct ISplashScreenTimer **)(a1 + 184));
      if ( SplashScreenTimer >= 0 )
      {
        SplashScreenTimer = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*v9 + 24LL))(
                              *v9,
                              a1 & ((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 56) >> 64),
                              *v7);
        if ( SplashScreenTimer >= 0 )
        {
          Microsoft::WRL::Wrappers::SRWLock::LockShared(&v18, (RTL_SRWLOCK *)(a1 + 280));
          v10 = *(_BYTE *)(a1 + 288);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v18);
          if ( *(_BYTE *)(a1 + 91) && v10 )
          {
            ApplicationHostTelemetry::DelayingSplashScrenTimerDueToCS(v11);
            v12 = 16LL;
          }
          else
          {
            v12 = a3;
          }
          SplashScreenTimer = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v9 + 40LL))(*v9, v12);
          wil::AcquireSRWLockExclusive(&v18, (RTL_SRWLOCK *)(a1 + 296));
          *(_BYTE *)(a1 + 304) = SplashScreenTimer >= 0;
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v18);
        }
      }
    }
    return (unsigned int)SplashScreenTimer;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      229LL,
      (__int64)"shell\\twinui\\applicationhost\\applicationhost.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
