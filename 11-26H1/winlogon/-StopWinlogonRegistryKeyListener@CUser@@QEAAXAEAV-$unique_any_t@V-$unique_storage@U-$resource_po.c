/*
 * XREFs of ?StopWinlogonRegistryKeyListener@CUser@@QEAAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x14008EDC0
 * Callers:
 *     ?StopUserPresencePolling@CUser@@QEAAX_N@Z @ 0x140043B74 (-StopUserPresencePolling@CUser@@QEAAX_N@Z.c)
 *     ?StartWinlogonRegistryKeyListener@CUser@@QEAAKAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x14008EB90 (-StartWinlogonRegistryKeyListener@CUser@@QEAAKAEAV-$unique_any_t@V-$unique_storage@U-$resource_p.c)
 * Callees:
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140006150 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x140025DA8 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclusive@.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x140059D28 (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x14005B370 (-_FailFast_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1400651F8 (-_FailFast_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_850809146@@@details@wil@@QEAA_NXZ @ 0x14008F874 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_850809146@@@details@wil@@QEAA_NXZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x14008F93C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_RTL_SRWLOCK@@@Z @ 0x14008F99C (-reset@-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseSRWLockExclus.c)
 */

void __fastcall CUser::StopWinlogonRegistryKeyListener(__int64 a1, RTL_SRWLOCK **a2)
{
  bool v2; // zf
  int v5; // eax
  const char *v6; // r9
  DWORD v7; // eax
  const char *v8; // r9
  void *v9; // rcx
  HKEY v10; // rcx
  int v11; // [rsp+20h] [rbp-28h]
  RTL_SRWLOCK *v12[3]; // [rsp+30h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  HANDLE CompletionEvent; // [rsp+50h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 624) == 0LL;
  *(_DWORD *)(a1 + 640) = 0;
  if ( !v2 )
  {
    if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_850809146>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_850809146>::GetImpl'::`2'::impl) )
    {
      CompletionEvent = 0LL;
      v5 = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(&CompletionEvent);
      if ( v5 < 0 )
        wil::details::in1diag3::_FailFast_Hr(
          retaddr,
          7761LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
          (const char *)(unsigned int)v5,
          v11);
      if ( !UnregisterWaitEx(*(HANDLE *)(a1 + 624), CompletionEvent) && GetLastError() != 997 )
        wil::details::in1diag3::_FailFast_GetLastError(
          retaddr,
          (void *)0x1E54,
          (int)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
          v6);
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
        a2,
        0LL);
      v7 = WaitForSingleObjectEx(CompletionEvent, 0x7530u, 0);
      if ( v7 == 258 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          7768LL,
          (__int64)"clientcore\\ds\\security\\umstartup\\winlogon\\core\\userobj.cxx",
          v8);
      if ( v7 )
        wil::details::in1diag3::_FailFast_Unexpected(
          retaddr,
          2793LL,
          (__int64)"onecore\\internal\\sdk\\inc\\wil\\opensource/wil/resource.h",
          v8);
      AcquireSRWLockExclusive((PSRWLOCK)(a1 + 536));
      v12[0] = (RTL_SRWLOCK *)(a1 + 536);
      if ( a2 != v12 )
      {
        wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::reset(
          a2,
          a1 + 536);
        v12[0] = 0LL;
      }
      wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(v12);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(&CompletionEvent);
    }
    else
    {
      UnregisterWaitEx(*(HANDLE *)(a1 + 624), 0LL);
    }
    *(_QWORD *)(a1 + 624) = 0LL;
  }
  v9 = *(void **)(a1 + 616);
  if ( v9 )
  {
    CloseHandle(v9);
    *(_QWORD *)(a1 + 616) = 0LL;
  }
  v10 = *(HKEY *)(a1 + 608);
  if ( v10 )
  {
    RegCloseKey(v10);
    *(_QWORD *)(a1 + 608) = 0LL;
  }
}
