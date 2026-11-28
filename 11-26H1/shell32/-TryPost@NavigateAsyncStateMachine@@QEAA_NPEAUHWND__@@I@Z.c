/*
 * XREFs of ?TryPost@NavigateAsyncStateMachine@@QEAA_NPEAUHWND__@@I@Z @ 0x1803B96E0
 * Callers:
 *     _lambda_277ac964040a8e01851fe8ef244203e8_::operator() @ 0x1803AFF70 (_lambda_277ac964040a8e01851fe8ef244203e8_--operator().c)
 *     _lambda_cc1d17c730f795a5333e1d066b2a062c_::operator() @ 0x1803B04AC (_lambda_cc1d17c730f795a5333e1d066b2a062c_--operator().c)
 * Callees:
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18013C904 (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18013CA68 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ @ 0x1803B1CCC (-Log_GetLastErrorMsg@in1diag3@details@wil@@YAKPEAXIPEBD1ZZ.c)
 */

char __fastcall NavigateAsyncStateMachine::TryPost(RTL_SRWLOCK *this, HWND a2, UINT a3)
{
  char v6; // bl
  const char *v8; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  RTL_SRWLOCK *v10; // [rsp+50h] [rbp+8h] BYREF

  wil::AcquireSRWLockExclusive(&v10, this);
  if ( LOBYTE(this[1].Ptr) )
  {
    v6 = 0;
  }
  else
  {
    v6 = 1;
    LOBYTE(this[1].Ptr) = 1;
    if ( !PostMessageW(a2, a3, 0LL, 0LL) )
      wil::details::in1diag3::Log_GetLastErrorMsg(
        retaddr,
        (void *)0xC2,
        (int)"shell\\SrcPkg\\FileExplorer\\ProperTreeHost\\src\\ProperTreeHost.cpp",
        "PostMessage failed to post back navigation results",
        v8);
  }
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v10);
  return v6;
}
