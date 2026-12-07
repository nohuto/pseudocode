/*
 * XREFs of ?RetrieveIntegratedPanelNativeOverride@MonitorModes@DxgMonitor@@QEAAJXZ
 * Callers:
 *     ?OnDescriptorUpdated@DXGMONITOR@@QEAAJAEAVIMonitorDeferredEventSource@DxgMonitor@@_N@Z
 * Callees:
 *     ??2@YAPEAX_KIW4DXGK_POOL_FLAGS@@@Z
 *     ?AcquireExclusive@MonitorResourceLock@@QEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall
 */

__int64 __fastcall DxgMonitor::MonitorModes::RetrieveIntegratedPanelNativeOverride(PERESOURCE Resource)
{
  __int64 v2; // rcx
  __int64 v3; // rax
  int v4; // edi
  char *v5; // rdx
  int OwnerTable_high; // ecx
  SHORT *p_ActiveCount; // r8
  PERESOURCE *SharedWaiters; // rcx
  SHORT *i; // rdx
  SHORT *v10; // rcx
  __int128 v12; // [rsp+20h] [rbp-48h] BYREF
  __int128 v13; // [rsp+30h] [rbp-38h]
  __int128 v14; // [rsp+40h] [rbp-28h]
  __int64 v15; // [rsp+50h] [rbp-18h]

  if ( Resource )
  {
    MonitorResourceLock::AcquireExclusive(Resource);
  }
  v2 = *(_QWORD *)&Resource[2].ActiveCount;
  v15 = 0LL;
  v12 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 24LL))(v2);
  v4 = (*(__int64 (__fastcall **)(__int64, __int128 *))(*(_QWORD *)v3 + 40LL))(v3, &v12);
  if ( v4 >= 0 )
  {
    v5 = (char *)operator new(0x78uLL, 0x4D677844u, POOL_FLAG_PAGED);
    if ( v5 )
    {
      OwnerTable_high = HIDWORD(Resource[1].OwnerTable);
      p_ActiveCount = &Resource[1].ActiveCount;
      HIDWORD(Resource[1].OwnerTable) = OwnerTable_high + 1;
      *(_DWORD *)v5 = OwnerTable_high;
      *(_OWORD *)(v5 + 8) = v12;
      *(_OWORD *)(v5 + 24) = v13;
      *(_OWORD *)(v5 + 40) = v14;
      *((_QWORD *)v5 + 7) = v15;
      *((_DWORD *)v5 + 16) = 2;
      *((_DWORD *)v5 + 17) = 8;
      *((_DWORD *)v5 + 18) = 8;
      *(_QWORD *)(v5 + 76) = 8LL;
      *((_DWORD *)v5 + 21) = 5;
      *((_DWORD *)v5 + 22) = 1;
      SharedWaiters = (PERESOURCE *)Resource[1].SharedWaiters;
      if ( *SharedWaiters != (PERESOURCE)&Resource[1].ActiveCount )
      {
        __fastfail(3u);
      }
      *((_QWORD *)v5 + 13) = SharedWaiters;
      *((_QWORD *)v5 + 12) = p_ActiveCount;
      *SharedWaiters = (PERESOURCE)(v5 + 96);
      Resource[1].SharedWaiters = v5 + 96;
      ++LODWORD(Resource[1].OwnerTable);
      Resource[1].ExclusiveWaiters = v5;
      for ( i = *(SHORT **)p_ActiveCount; ; i = (SHORT *)*((_QWORD *)v10 + 12) )
      {
        if ( i == p_ActiveCount )
        {
          v10 = 0LL;
        }
        else
        {
          v10 = i - 48;
          if ( !i )
          {
            v10 = 0LL;
          }
        }
        if ( !v10 )
        {
          break;
        }
        if ( *((_DWORD *)v10 + 21) == 2 && *((_DWORD *)v10 + 22) == 1 )
        {
          *((_DWORD *)v10 + 22) = 2;
          break;
        }
      }
    }
    else
    {
      WdLogSingleEntry0(6LL);
      WdLogGlobalForLineNumber = 2037;
      v4 = -1073741801;
    }
  }
  ExReleaseResourceLite(Resource);
  KeLeaveCriticalRegion();
  return (unsigned int)v4;
}
