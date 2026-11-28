/*
 * XREFs of ??$_NewNodeCommit@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@@?$_ContainerBase@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@V?$allocator@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@2@@utl@@IEAAPEAU?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@1@AEAU?$_UninitializedAllocation@V?$allocator@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@@utl@@@1@_N@Z @ 0x1800B19C0
 * Callers:
 *     ??$emplace_after@AEBV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$0A@@?$forward_list@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@V?$allocator@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@2@@utl@@QEAA?AV?$_SlistIt@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@2@@1@V?$_SlistConstIt@U?$_SlistNode@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@@utl@@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@2@@1@AEBV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@1@@Z @ 0x1800B1914 (--$emplace_after@AEBV-$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$0A@@-$forward_list@.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall utl::_ContainerBase<utl::shared_ptr<CPlaybackManager::HostedAppContext>,utl::allocator<utl::shared_ptr<CPlaybackManager::HostedAppContext>>>::_NewNodeCommit<utl::_SlistNode<utl::shared_ptr<CPlaybackManager::HostedAppContext>>>(
        __int64 a1,
        __int64 *a2,
        char a3)
{
  __int64 result; // rax
  volatile signed __int32 *v4; // rbx

  result = *a2;
  if ( a3 )
  {
    *a2 = 0LL;
    return result;
  }
  if ( result )
  {
    v4 = *(volatile signed __int32 **)(result + 16);
    if ( v4 )
    {
      if ( *((_QWORD *)v4 + 1) == 0x100000001LL )
      {
        (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
      }
      else
      {
        if ( _InterlockedExchangeAdd(v4 + 2, 0xFFFFFFFF) != 1 )
          return 0LL;
        (**(void (__fastcall ***)(volatile signed __int32 *))v4)(v4);
        if ( *((_DWORD *)v4 + 3) != 1 && _InterlockedExchangeAdd(v4 + 3, 0xFFFFFFFF) != 1 )
          return 0LL;
      }
      (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v4 + 8LL))(v4);
    }
    return 0LL;
  }
  return result;
}
