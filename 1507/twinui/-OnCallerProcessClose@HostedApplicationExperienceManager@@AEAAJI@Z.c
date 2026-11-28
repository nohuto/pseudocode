/*
 * XREFs of ?OnCallerProcessClose@HostedApplicationExperienceManager@@AEAAJI@Z @ 0x1801CCC84
 * Callers:
 *     ??R?$CLambdaHandler@V_lambda_7d7702c8b97f92585427167248d5e1d6_@@@CCrashDetector@@UEAAXXZ @ 0x1801CCC70 (--R-$CLambdaHandler@V_lambda_7d7702c8b97f92585427167248d5e1d6_@@@CCrashDetector@@UEAAXXZ.c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x180011024 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 *     ??0?$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z @ 0x18005CE28 (--0-$shared_ptr@UBroadcastDVRActiveAppInfo@@@std@@QEAA@AEBV01@@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800641F0 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006946C (-Return_HrPreRelease@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall HostedApplicationExperienceManager::OnCallerProcessClose(RTL_SRWLOCK *this, int a2)
{
  __int64 *Ptr; // rbx
  RTL_SRWLOCK *v5; // r14
  __int64 *i; // rdi
  _QWORD *v7; // rax
  bool v8; // bp
  std::_Ref_count_base *v9; // rcx
  __int64 *v10; // rax
  std::_Ref_count_base *v11; // rsi
  __int64 v12; // rbx
  __int64 v13; // rdi
  unsigned int v14; // ebx
  __int64 v16; // [rsp+38h] [rbp-40h] BYREF
  std::_Ref_count_base *v17; // [rsp+40h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]
  PSRWLOCK SRWLock; // [rsp+80h] [rbp+8h] BYREF
  __int64 v20; // [rsp+90h] [rbp+18h] BYREF

  wil::srwlock::lock_exclusive(this + 16, &SRWLock);
  Ptr = (__int64 *)this[18].Ptr;
  v5 = this + 17;
  for ( i = (__int64 *)this[17].Ptr; i != Ptr; i += 2 )
  {
    v7 = std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v16, i);
    v8 = *(_DWORD *)*v7 == a2;
    v9 = (std::_Ref_count_base *)v7[1];
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    if ( v8 )
      break;
  }
  if ( i == this[18].Ptr )
  {
    v11 = 0LL;
  }
  else
  {
    v10 = std::shared_ptr<BroadcastDVRActiveAppInfo>::shared_ptr<BroadcastDVRActiveAppInfo>(&v16, i);
    v11 = (std::_Ref_count_base *)v10[1];
    v10[1] = 0LL;
    v12 = *v10;
    *v10 = 0LL;
    if ( v17 )
      std::_Ref_count_base::_Decref(v17);
    std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
      (__int64)v5,
      &v20,
      (__int64)i);
    if ( v12 )
    {
      if ( SRWLock )
        ReleaseSRWLockExclusive(SRWLock);
      v13 = *(_QWORD *)(v12 + 40);
      if ( v13 )
        (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v13 + 120LL))(v13, 0LL);
      v14 = 0;
      goto LABEL_19;
    }
  }
  v14 = -2147023728;
  wil::details::in1diag3::Return_HrPreRelease(
    retaddr,
    (void *)0x186,
    (__int64)"shell\\twinui\\applicationhost\\hostedapplicationexperiencemanager.cpp",
    (const char *)0x80070490LL);
  if ( SRWLock )
    ReleaseSRWLockExclusive(SRWLock);
LABEL_19:
  if ( v11 )
    std::_Ref_count_base::_Decref(v11);
  return v14;
}
