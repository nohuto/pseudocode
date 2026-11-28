/*
 * XREFs of ?_ShowNotificationCenterMessage@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x180341974
 * Callers:
 *     ?_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Notifications@35@@Z @ 0x180340DD8 (-_Dismiss@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJW4ToastDismissalReason@Not.c)
 *     ?_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIUIAutomation@@@Z @ 0x180341F04 (-_UpdatePositionForUIAutomationChange@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEA.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002DD6C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x180032210 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18004D410 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18007DB78 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x18009077C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     Windows::Internal::ComTaskPool::QueueTask__lambda_9700da8f7466bc3be3b1ad566fc372b7___ @ 0x18033C87C (Windows--Internal--ComTaskPool--QueueTask__lambda_9700da8f7466bc3be3b1ad566fc372b7___.c)
 *     _lambda_9700da8f7466bc3be3b1ad566fc372b7_::_lambda_9700da8f7466bc3be3b1ad566fc372b7_ @ 0x18033C97C (_lambda_9700da8f7466bc3be3b1ad566fc372b7_--_lambda_9700da8f7466bc3be3b1ad566fc372b7_.c)
 *     _lambda_9700da8f7466bc3be3b1ad566fc372b7_::__lambda_9700da8f7466bc3be3b1ad566fc372b7_ @ 0x18033CCE8 (_lambda_9700da8f7466bc3be3b1ad566fc372b7_--__lambda_9700da8f7466bc3be3b1ad566fc372b7_.c)
 *     ?CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_NOTIFICATION@2345@PEAU62345@@Z @ 0x18033DB54 (-CopyNotification@CSoftLandingNotification@SoftLanding@UI@Internal@Windows@@CAJPEBUSOFTLANDING_N.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_ShowNotificationCenterMessage(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this)
{
  HSTRING *v2; // rax
  HSTRING *v3; // rbx
  int v4; // esi
  int v5; // eax
  HSTRING *v6; // rax
  HSTRING *v7; // rdi
  int v8; // eax
  __int64 v9; // rax
  __int64 v10; // rcx
  RTL_SRWLOCK *v12; // [rsp+20h] [rbp-20h] BYREF
  __int64 v13[3]; // [rsp+28h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  int v15; // [rsp+70h] [rbp+30h] BYREF
  HSTRING *v16; // [rsp+78h] [rbp+38h] BYREF
  HSTRING *v17; // [rsp+80h] [rbp+40h] BYREF
  HSTRING v18; // [rsp+88h] [rbp+48h] BYREF

  wil::AcquireSRWLockExclusive(&v12, (RTL_SRWLOCK *)this + 48);
  if ( !*((_BYTE *)this + 280) || *((_BYTE *)this + 356) )
    goto LABEL_24;
  v2 = (HSTRING *)operator new(0x48uLL, (const struct std::nothrow_t *)&std::nothrow);
  v3 = v2;
  if ( v2 )
  {
    v2[1] = 0LL;
    v2[2] = 0LL;
    v2[3] = 0LL;
    v2[4] = 0LL;
    v2[5] = 0LL;
    v2[7] = 0LL;
    *v2 = (HSTRING)&CRefCountedObject<Windows::Internal::UI::SoftLanding::CSoftLandingNotification>::`vftable';
    *((_DWORD *)v2 + 16) = 0;
  }
  else
  {
    v3 = 0LL;
  }
  v16 = v3;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v16);
  if ( v3 )
  {
    v5 = Windows::Internal::UI::SoftLanding::CSoftLandingNotification::CopyNotification((HSTRING *)this + 19, v3 + 1);
    v4 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x410,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v5);
      (*((void (__fastcall **)(HSTRING *))*v3 + 2))(v3);
      goto LABEL_25;
    }
    v15 = *((_DWORD *)this + 66);
    v6 = (HSTRING *)operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
    v7 = v6;
    if ( v6 )
    {
      v6[1] = 0LL;
      *v6 = (HSTRING)&CRefCountedObject<Microsoft::WRL::Wrappers::HString>::`vftable';
      *((_DWORD *)v6 + 4) = 0;
    }
    else
    {
      v7 = 0LL;
    }
    v17 = v7;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v17);
    v18 = (HSTRING)*((_QWORD *)this + 6);
    v8 = Microsoft::WRL::Wrappers::HString::Set(v7 + 1, &v18);
    v4 = v8;
    if ( v8 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x414,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v8);
      if ( v7 )
        (*((void (__fastcall **)(HSTRING *))*v7 + 2))(v7);
LABEL_16:
      (*((void (__fastcall **)(HSTRING *))*v3 + 2))(v3);
      goto LABEL_25;
    }
    v9 = lambda_9700da8f7466bc3be3b1ad566fc372b7_::_lambda_9700da8f7466bc3be3b1ad566fc372b7_(
           (__int64)v13,
           &v17,
           &v16,
           &v15);
    v4 = Windows::Internal::ComTaskPool::QueueTask__lambda_9700da8f7466bc3be3b1ad566fc372b7___(v10, v9);
    lambda_9700da8f7466bc3be3b1ad566fc372b7_::__lambda_9700da8f7466bc3be3b1ad566fc372b7_(v13);
    if ( v4 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x428,
        (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
        (const char *)(unsigned int)v4);
      if ( v7 )
        (*((void (__fastcall **)(HSTRING *))*v7 + 2))(v7);
      goto LABEL_16;
    }
    *((_BYTE *)this + 356) = 1;
    if ( v7 )
      (*((void (__fastcall **)(HSTRING *))*v7 + 2))(v7);
    (*((void (__fastcall **)(HSTRING *))*v3 + 2))(v3);
LABEL_24:
    v4 = 0;
    goto LABEL_25;
  }
  v4 = -2147024882;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x40F,
    (int)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)0x8007000ELL);
LABEL_25:
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v12);
  return (unsigned int)v4;
}
