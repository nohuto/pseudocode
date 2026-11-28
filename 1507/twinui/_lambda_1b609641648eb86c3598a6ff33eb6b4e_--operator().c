/*
 * XREFs of _lambda_1b609641648eb86c3598a6ff33eb6b4e_::operator() @ 0x1801CCB08
 * Callers:
 *     ??1?$ScopeExitFn@V_lambda_1b609641648eb86c3598a6ff33eb6b4e_@@@details@wil@@QEAA@XZ @ 0x180012A88 (--1-$ScopeExitFn@V_lambda_1b609641648eb86c3598a6ff33eb6b4e_@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     ?erase@?$vector@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@V?$allocator@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@2@@std@@QEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@V?$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceManager@@@std@@@std@@@std@@@2@@Z @ 0x180011024 (-erase@-$vector@V-$shared_ptr@UHostedApplicationActivationContext@HostedApplicationExperienceMan.c)
 *     ?lock_exclusive@srwlock@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x180034224 (-lock_exclusive@srwlock@wil@@QEAA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL.c)
 */

void __fastcall lambda_1b609641648eb86c3598a6ff33eb6b4e_::operator()(__int64 a1)
{
  _QWORD *v2; // rdx
  _QWORD **v3; // rcx
  _QWORD *v4; // r8
  PSRWLOCK SRWLock; // [rsp+30h] [rbp+8h] BYREF
  __int64 v6; // [rsp+38h] [rbp+10h] BYREF

  if ( *(_QWORD *)(a1 + 16) )
  {
    wil::srwlock::lock_exclusive((RTL_SRWLOCK *)(*(_QWORD *)a1 + 128LL), &SRWLock);
    v2 = *(_QWORD **)(*(_QWORD *)a1 + 144LL);
    v3 = (_QWORD **)(*(_QWORD *)a1 + 136LL);
    v4 = *v3;
    if ( *v3 != v2 )
    {
      do
      {
        if ( *v4 == *(_QWORD *)(a1 + 16) )
          break;
        v4 += 2;
      }
      while ( v4 != v2 );
      if ( v4 != v2 )
        std::vector<std::shared_ptr<HostedApplicationExperienceManager::HostedApplicationActivationContext>>::erase(
          (__int64)v3,
          &v6,
          (__int64)v4);
    }
    if ( SRWLock )
      ReleaseSRWLockExclusive(SRWLock);
  }
}
