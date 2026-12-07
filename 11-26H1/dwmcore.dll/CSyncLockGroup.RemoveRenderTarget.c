/*
 * XREFs of ?RemoveRenderTarget@CSyncLockGroup@@QEAAXPEAVIMonitorTarget@@@Z
 * Callers:
 *     ?CheckForceParallelMode@CLegacyRenderTarget@@AEAAXXZ
 *     ?ProcessUpdateRefreshRate@CLegacyRenderTarget@@UEAAJPEAVCResourceTable@@PEBUtagMILCMD_RENDERTARGET_UPDATEREFRESHRATE@@@Z
 *     ?ReleaseSwapChain@CLegacyRenderTarget@@UEAAXXZ
 *     ?ResetSyncLockGroup@CDDisplayRenderTarget@@IEAAXXZ
 * Callees:
 *     ??$?4U?$default_delete@VCSyncLockGroup@@@std@@$0A@@?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@QEAAAEAV01@$$QEAV01@@Z
 *     ??1?$unique_ptr@VCSyncLockGroup@@U?$default_delete@VCSyncLockGroup@@@std@@@std@@QEAA@XZ
 *     ?clear_region@?$vector_facade@PEAVIMonitorTarget@@V?$buffer_impl@PEAVIMonitorTarget@@$01$00Vliberal_expansion_policy@detail@@@detail@@@detail@@IEAAX_K0@Z
 */

void __fastcall CSyncLockGroup::RemoveRenderTarget(CSyncLockGroup *this, struct IMonitorTarget *a2)
{
  __int64 *v2; // rbx
  struct IMonitorTarget **v4; // rax
  struct IMonitorTarget **v5; // rcx
  struct IMonitorTarget **v6; // rdx
  __int64 **v7; // rdi
  __int64 **i; // rbx
  __int64 **v9; // rsi
  __int64 **v10; // rbx

  v2 = (__int64 *)((char *)this + 16);
  v4 = (struct IMonitorTarget **)*((_QWORD *)this + 2);
  v5 = (struct IMonitorTarget **)*((_QWORD *)this + 3);
  while ( v4 != v5 && *v4 != a2 )
  {
    ++v4;
  }
  v6 = v4;
  if ( v4 != v5 )
  {
    while ( ++v4 != v5 )
    {
      if ( *v4 != a2 )
      {
        *v6++ = *v4;
      }
    }
  }
  detail::vector_facade<IMonitorTarget *,detail::buffer_impl<IMonitorTarget *,2,1,detail::liberal_expansion_policy>>::clear_region(
    v2,
    ((__int64)v6 - *v2) >> 3,
    1LL);
  if ( v2[1] == *v2 )
  {
    v7 = (__int64 **)xmmword_1803FDAB8;
    for ( i = (__int64 **)CSyncLockGroup::g_syncLockGroups; i != (__int64 **)xmmword_1803FDAB8 && (*i)[3] != (*i)[2]; ++i )
    {
      ;
    }
    if ( i != (__int64 **)xmmword_1803FDAB8 )
    {
      v9 = i + 1;
      if ( i + 1 != (__int64 **)xmmword_1803FDAB8 )
      {
        do
        {
          if ( (*v9)[3] != (*v9)[2] )
          {
            std::unique_ptr<CSyncLockGroup>::operator=<std::default_delete<CSyncLockGroup>,0>(i++, v9);
          }
          ++v9;
        }
        while ( v9 != v7 );
        v7 = (__int64 **)xmmword_1803FDAB8;
      }
    }
    v10 = i + 1;
    if ( v10 != v7 )
    {
      do
      {
        std::unique_ptr<CSyncLockGroup>::operator=<std::default_delete<CSyncLockGroup>,0>(v10 - 1, v10);
        ++v10;
      }
      while ( v10 != v7 );
      v7 = (__int64 **)xmmword_1803FDAB8;
    }
    std::unique_ptr<CSyncLockGroup>::~unique_ptr<CSyncLockGroup>(v7 - 1);
    *(_QWORD *)&xmmword_1803FDAB8 = xmmword_1803FDAB8 - 8;
  }
}
