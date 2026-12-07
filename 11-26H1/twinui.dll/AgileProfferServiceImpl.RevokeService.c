/*
 * XREFs of ?RevokeService@AgileProfferServiceImpl@@UEAAJK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$find_if@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@std@@V_lambda_6cb1298e35fe8b4fe7bf7380aa855e7b_@@@std@@YA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@0@V10@V10@V_lambda_6cb1298e35fe8b4fe7bf7380aa855e7b_@@@Z
 *     ?end@?$_Tree@V?$_Tmap_traits@KV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$unique_ptr@VSmartCookie@@U?$default_delete@VSmartCookie@@@std@@@std@@@std@@@std@@@std@@@2@XZ
 *     ?end@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@XZ
 *     ?erase@?$vector@UServiceItem@AgileProfferServiceImpl@@V?$allocator@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@UServiceItem@AgileProfferServiceImpl@@@std@@@std@@@2@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall AgileProfferServiceImpl::RevokeService(RTL_SRWLOCK *this, int a2)
{
  RTL_SRWLOCK *v4; // rdi
  __int64 *v5; // rax
  _QWORD *v6; // rcx
  __int64 *v7; // rax
  __int64 v8; // r8
  __int64 v9; // r10
  _QWORD *v10; // rax
  __int64 v11; // r10
  __int64 v12; // r8
  __int64 v13; // rbx
  const char *v14; // r9
  __int64 result; // rax
  __int64 v16; // [rsp+20h] [rbp-28h] BYREF
  _QWORD v17[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v19; // [rsp+50h] [rbp+8h] BYREF
  __int64 v20; // [rsp+60h] [rbp+18h]
  RTL_SRWLOCK *v21; // [rsp+68h] [rbp+20h]

  v20 = 0LL;
  v4 = this + 5;
  AcquireSRWLockExclusive(this + 5);
  v21 = v4;
  v5 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
         (__int64)&this[2],
         &v16);
  v7 = std::_Tree<std::_Tmap_traits<unsigned long,std::unique_ptr<SmartCookie>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::unique_ptr<SmartCookie>>>,0>>::end(
         v6,
         v17,
         *v5);
  std::find_if<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<AgileProfferServiceImpl::ServiceItem>>>,_lambda_6cb1298e35fe8b4fe7bf7380aa855e7b_>(
    &v19,
    *v7,
    v8,
    a2);
  v10 = std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::end(
          v9,
          v17);
  try
  {
    v12 = v19;
    if ( v19 == *v10 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        45LL,
        (__int64)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
        (const char *)0x80070057LL,
        v16);
    }
    v13 = *(_QWORD *)(v19 + 24);
    *(_QWORD *)(v19 + 24) = 0LL;
    std::vector<AgileProfferServiceImpl::ServiceItem>::erase(v11, &v19, v12);
    if ( v4 )
    {
      ReleaseSRWLockExclusive(v4);
    }
    if ( v13 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x33,
                           (unsigned int)"onecoreuap\\internal\\shell\\inc\\AgileProfferServiceImpl.h",
                           v14);
  }
  return result;
}
