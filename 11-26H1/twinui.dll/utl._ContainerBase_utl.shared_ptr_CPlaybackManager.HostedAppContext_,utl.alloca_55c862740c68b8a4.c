/*
 * XREFs of ??$_DeleteNode@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@@?$_ContainerBase@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@V?$allocator@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@2@@utl@@IEAAXPEAU?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@1@@Z
 * Callers:
 *     ??1CPlaybackManager@@EEAA@XZ
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 *     ?_DecStrong@_RefCountBase@utl@@QEAAXXZ
 */

void __fastcall utl::_ContainerBase<utl::shared_ptr<CPlaybackManager::HostedAppContext>,utl::allocator<utl::shared_ptr<CPlaybackManager::HostedAppContext>>>::_DeleteNode<utl::_SlistNode<utl::shared_ptr<CPlaybackManager::HostedAppContext>>>(
        __int64 a1,
        _QWORD *a2)
{
  utl::_RefCountBase *v2; // rcx

  v2 = (utl::_RefCountBase *)a2[2];
  if ( v2 )
  {
    utl::_RefCountBase::_DecStrong(v2);
  }
  operator delete(a2, (const struct std::nothrow_t *)&std::nothrow);
}
