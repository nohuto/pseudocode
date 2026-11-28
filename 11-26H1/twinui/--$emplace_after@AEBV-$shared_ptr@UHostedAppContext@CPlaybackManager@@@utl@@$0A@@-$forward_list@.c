/*
 * XREFs of ??$emplace_after@AEBV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$0A@@?$forward_list@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@V?$allocator@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@2@@utl@@QEAA?AV?$_SlistIt@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@2@@1@V?$_SlistConstIt@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@2@@1@AEBV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@1@@Z @ 0x1800B1914
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18005DF58 (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 * Callees:
 *     ??$_NewNodeCommit@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@@?$_ContainerBase@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@V?$allocator@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@2@@utl@@IEAAPEAU?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@1@AEAU?$_UninitializedAllocation@V?$allocator@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@@utl@@@1@_N@Z @ 0x1800B19C0 (--$_NewNodeCommit@U-$_SlistNode@V-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@@-.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180106438 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall utl::forward_list<utl::shared_ptr<CPlaybackManager::HostedAppContext>,utl::allocator<utl::shared_ptr<CPlaybackManager::HostedAppContext>>>::emplace_after<utl::shared_ptr<CPlaybackManager::HostedAppContext> const &,0>(
        void *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 *a4)
{
  _QWORD *v7; // rax
  __int64 v8; // rcx
  __int64 v9; // r8
  _QWORD *v10; // rax
  void *v12; // [rsp+30h] [rbp+8h] BYREF

  v12 = a1;
  v7 = operator new(0x18uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v7;
  if ( v7 )
  {
    v9 = a4[1];
    v8 = *a4;
    v7[1] = *a4;
    v7[2] = v9;
    if ( v9 )
      _InterlockedIncrement((volatile signed __int32 *)(v9 + 8));
    LOBYTE(v9) = 1;
  }
  else
  {
    LOBYTE(v9) = 0;
  }
  v10 = (_QWORD *)utl::_ContainerBase<utl::shared_ptr<CPlaybackManager::HostedAppContext>,utl::allocator<utl::shared_ptr<CPlaybackManager::HostedAppContext>>>::_NewNodeCommit<utl::_SlistNode<utl::shared_ptr<CPlaybackManager::HostedAppContext>>>(
                    v8,
                    &v12,
                    v9);
  *a2 = 0LL;
  if ( v10 )
  {
    *v10 = *a3;
    *a3 = v10;
    *a2 = v10;
  }
  if ( v12 )
    operator delete(v12, (const struct std::nothrow_t *)&std::nothrow);
  return a2;
}
