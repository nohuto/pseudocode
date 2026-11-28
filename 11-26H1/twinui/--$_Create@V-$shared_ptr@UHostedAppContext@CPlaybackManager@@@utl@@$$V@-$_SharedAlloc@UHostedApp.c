/*
 * XREFs of ??$_Create@V?$shared_ptr@UHostedAppContext@CPlaybackManager@@@utl@@$$V@?$_SharedAlloc@UHostedAppContext@CPlaybackManager@@V?$allocator@H@utl@@$0A@@utl@@QEAA?AV?$shared_ptr@UHostedAppContext@CPlaybackManager@@@1@XZ @ 0x18005EBF4
 * Callers:
 *     ?ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CHANGED@@PEAW43@PEA_N@Z @ 0x18005DF58 (-ComputeAggregateHostedApplicationState@CPlaybackManager@@AEAAJPEBG_KQEAUHWND__@@W4HOSTED_APP_CH.c)
 * Callees:
 *     ??0HostedAppContext@CPlaybackManager@@QEAA@XZ @ 0x18005F0B4 (--0HostedAppContext@CPlaybackManager@@QEAA@XZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180105F74 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memset_0 @ 0x18010705C (memset_0.c)
 */

_QWORD *__fastcall utl::_SharedAlloc<CPlaybackManager::HostedAppContext,utl::allocator<int>,0>::_Create<utl::shared_ptr<CPlaybackManager::HostedAppContext>,>(
        __int64 *a1,
        _QWORD *a2)
{
  _DWORD *v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r8

  *a2 = 0LL;
  a2[1] = 0LL;
  v4 = operator new(0x78uLL, (const struct std::nothrow_t *)&std::nothrow);
  *a1 = (__int64)v4;
  if ( v4 )
  {
    v4[2] = 1;
    v4[3] = 1;
    *(_QWORD *)v4 = &utl::_RefCountVtable<utl::_RefCountStored<CPlaybackManager::HostedAppContext,utl::allocator<int>,0>,0>::`vftable';
  }
  v5 = *a1;
  if ( *a1 )
  {
    memset_0((void *)(v5 + 16), 0, 0x68uLL);
    CPlaybackManager::HostedAppContext::HostedAppContext((CPlaybackManager::HostedAppContext *)(v5 + 16));
    v6 = *a1;
    a2[1] = *a1;
    *a2 = v6 + 16;
    *a1 = 0LL;
  }
  return a2;
}
