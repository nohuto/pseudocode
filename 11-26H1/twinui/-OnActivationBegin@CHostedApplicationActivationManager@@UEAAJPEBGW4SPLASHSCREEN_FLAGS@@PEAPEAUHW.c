/*
 * XREFs of ?OnActivationBegin@CHostedApplicationActivationManager@@UEAAJPEBGW4SPLASHSCREEN_FLAGS@@PEAPEAUHWND__@@@Z @ 0x1801457B0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180009BAC (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockShared@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180051638 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z @ 0x180081614 (-LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA-AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z.c)
 *     ?DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SAXXZ @ 0x180145228 (-DelayingSplashScrenTimerDueToCS@ApplicationHostTelemetry@@SAXXZ.c)
 *     wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___ @ 0x18034B444 (wil--ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___.c)
 *     ?CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z @ 0x18034D0F0 (-CreateSplashScreenTimer@@YAJPEAPEAUISplashScreenTimer@@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  __int64 v11; // rdx
  __int64 v12; // [rsp+20h] [rbp-40h] BYREF
  __int64 v13; // [rsp+28h] [rbp-38h] BYREF
  _QWORD *v14; // [rsp+30h] [rbp-30h] BYREF
  _QWORD v15[5]; // [rsp+38h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+28h]
  RTL_SRWLOCK *v17; // [rsp+90h] [rbp+30h] BYREF
  int v18; // [rsp+A8h] [rbp+48h] BYREF

  *a4 = 0LL;
  if ( *(_QWORD *)(a1 + 200) )
  {
    v7 = (_QWORD *)(a1 + 192);
    if ( *(_BYTE *)(a1 + 91) )
      goto LABEL_15;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)(a1 + 192));
    v18 = *(_DWORD *)(a1 + 156);
    v12 = *(_QWORD *)(a1 + 200);
    v13 = *(_QWORD *)(a1 + 128);
    v15[0] = &v12;
    v15[1] = &v13;
    v15[2] = &v18;
    v15[3] = &v17;
    v14 = v7;
    LOBYTE(v17) = 0;
    v15[4] = &v14;
    *v7 = 0LL;
    SplashScreenTimer = wil::ResultFromException__lambda_67e187164d4efc89ce7ea6d11a014fcb___(v15);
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
          Microsoft::WRL::Wrappers::SRWLock::LockShared(&v17, (RTL_SRWLOCK *)(a1 + 280));
          v10 = *(_BYTE *)(a1 + 288);
          wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockShared(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v17);
          if ( *(_BYTE *)(a1 + 91) && v10 )
          {
            ApplicationHostTelemetry::DelayingSplashScrenTimerDueToCS();
            v11 = 16LL;
          }
          else
          {
            v11 = a3;
          }
          SplashScreenTimer = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v9 + 40LL))(*v9, v11);
          wil::AcquireSRWLockExclusive(&v17, (RTL_SRWLOCK *)(a1 + 296));
          *(_BYTE *)(a1 + 304) = SplashScreenTimer >= 0;
          CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v17);
        }
      }
    }
    return (unsigned int)SplashScreenTimer;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xE5,
      (int)"shell\\twinui\\applicationhost\\applicationhost.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
}
