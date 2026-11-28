/*
 * XREFs of ??4?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@QEAAAEAV01@$$QEAV01@@Z @ 0x18005DB44
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18005DF58 (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 * Callees:
 *     ?_DecStrong@_RefCountBase@utl@@QEAAXXZ @ 0x18005EAD4 (-_DecStrong@_RefCountBase@utl@@QEAAXXZ.c)
 */

_QWORD *__fastcall utl::shared_ptr<CPlaybackManager::HostedAppContext>::operator=(_QWORD *a1, __int64 *a2)
{
  __int64 v2; // rax
  __int64 v4; // r8
  utl::_RefCountBase *v5; // rcx

  v2 = *a2;
  v4 = a2[1];
  *a2 = 0LL;
  a2[1] = 0LL;
  *a1 = v2;
  v5 = (utl::_RefCountBase *)a1[1];
  a1[1] = v4;
  if ( v5 )
    utl::_RefCountBase::_DecStrong(v5);
  return a1;
}
