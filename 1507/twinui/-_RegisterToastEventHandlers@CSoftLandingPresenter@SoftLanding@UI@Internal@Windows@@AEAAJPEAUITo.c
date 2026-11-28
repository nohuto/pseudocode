/*
 * XREFs of ?_RegisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJPEAUIToastNotification@Notifications@35@@Z @ 0x1804B3A60
 * Callers:
 *     ??$CreateAndShowNotification@V_lambda_2dfbd19165d0a0eb1c6c58af46e7519a_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@AEBV_lambda_2dfbd19165d0a0eb1c6c58af46e7519a_@@@Z @ 0x1804AF074 (--$CreateAndShowNotification@V_lambda_2dfbd19165d0a0eb1c6c58af46e7519a_@@@@YAJAEBUSOFTLANDING_NO.c)
 *     ??$CreateAndShowNotification@V_lambda_57d0157dd65c19d2c06b3b8c10aa4db6_@@@@YAJAEBUSOFTLANDING_NOTIFICATION@SoftLanding@UI@Internal@Windows@@PEAUHSTRING__@@PEAUHWND__@@PEAUtagRECT@@AEBV_lambda_57d0157dd65c19d2c06b3b8c10aa4db6_@@@Z @ 0x1804AF248 (--$CreateAndShowNotification@V_lambda_57d0157dd65c19d2c06b3b8c10aa4db6_@@@@YAJAEBUSOFTLANDING_NO.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18002B294 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x180062674 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@_ea_180062674.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18009CB48 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     ??4?$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x1803B9B24 (--4-$ComPtr@UIAgileReference@@@WRL@Microsoft@@QEAAAEAV012@$$QEAV012@@Z.c)
 *     ?_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ @ 0x1804B4050 (-_UnregisterToastEventHandlers@CSoftLandingPresenter@SoftLanding@UI@Internal@Windows@@AEAAJXZ.c)
 */

__int64 __fastcall Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_RegisterToastEventHandlers(
        Windows::Internal::UI::SoftLanding::CSoftLandingPresenter *this,
        IUnknown *a2)
{
  int v4; // eax
  HRESULT AgileReference; // ebx
  __int64 *v6; // rcx
  unsigned __int64 v7; // r9
  __int64 v8; // rdx
  char *v9; // rbp
  int v10; // eax
  char *v11; // rbp
  char *v12; // rbp
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v15; // [rsp+50h] [rbp+8h] BYREF
  RTL_SRWLOCK *v16; // [rsp+58h] [rbp+10h] BYREF

  v4 = Windows::Internal::UI::SoftLanding::CSoftLandingPresenter::_UnregisterToastEventHandlers(this);
  if ( v4 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x157,
      (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
      (const char *)(unsigned int)v4);
  wil::srwlock::lock_exclusive((RTL_SRWLOCK *)this + 38, &v16);
  v15 = 0LL;
  Microsoft::WRL::ComPtr<IAgileReference>::operator=((__int64 *)this + 27, &v15);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  AgileReference = 0;
  v6 = (__int64 *)((char *)this + 216);
  if ( a2 )
  {
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v6);
    AgileReference = RoGetAgileReference(
                       AGILEREFERENCE_DEFAULT,
                       &GUID_997e2675_059e_4e60_8b06_1760917c8b80,
                       a2,
                       (IAgileReference **)this + 27);
  }
  else
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IAgileReference>::operator=(v6, &v15);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  if ( AgileReference >= 0 )
  {
    if ( this )
      v9 = (char *)this + 16;
    else
      v9 = 0LL;
    v10 = ((__int64 (__fastcall *)(IUnknown *, char *, char *))a2->__vftable[3].Release)(a2, v9, (char *)this + 192);
    AgileReference = v10;
    if ( v10 >= 0 )
    {
      if ( this )
        v11 = (char *)this + 24;
      else
        v11 = 0LL;
      v10 = ((__int64 (__fastcall *)(IUnknown *, char *, char *))a2->__vftable[3].QueryInterface)(
              a2,
              v11,
              (char *)this + 200);
      AgileReference = v10;
      if ( v10 >= 0 )
      {
        if ( this )
          v12 = (char *)this + 32;
        else
          v12 = 0LL;
        v10 = ((__int64 (__fastcall *)(IUnknown *, char *, char *))a2->__vftable[4].AddRef)(a2, v12, (char *)this + 208);
        AgileReference = v10;
        if ( v10 >= 0 )
        {
          AgileReference = 0;
          goto LABEL_26;
        }
        v8 = 353LL;
      }
      else
      {
        v8 = 352LL;
      }
    }
    else
    {
      v8 = 351LL;
    }
    v7 = (unsigned int)v10;
  }
  else
  {
    v7 = (unsigned int)AgileReference;
    v8 = 349LL;
  }
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)v8,
    (__int64)"shell\\twinui\\softlanding\\lib\\softlandingpresenter.cpp",
    (const char *)v7);
LABEL_26:
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v16);
  return (unsigned int)AgileReference;
}
