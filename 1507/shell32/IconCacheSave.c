/*
 * XREFs of IconCacheSave @ 0x180151C20
 * Callers:
 *     SHDesktopMessageLoop @ 0x180132B80 (SHDesktopMessageLoop.c)
 * Callees:
 *     ??$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z @ 0x180031318 (--$SafeRelease@UIShellItemArray@@@@YAXPEAPEAUIShellItemArray@@@Z.c)
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?EnsureWatchingCurrentThread@?$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ @ 0x180042C08 (-EnsureWatchingCurrentThread@-$ActivityBase@$0A@$0A@$04@wil@@IEAAXXZ.c)
 *     ?zInternalStart@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ @ 0x180042CB4 (-zInternalStart@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180042ED4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Instance@IconCacheTelemetry@@KAPEAV1@XZ @ 0x180043208 (-Instance@IconCacheTelemetry@@KAPEAV1@XZ.c)
 *     _TlgWrite @ 0x180043DFC (_TlgWrite.c)
 *     ?IconCacheReady@@YAHXZ @ 0x180044AA8 (-IconCacheReady@@YAHXZ.c)
 *     _TlgKeywordOn @ 0x180044B90 (_TlgKeywordOn.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x18008CD8C (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     IsDesktopExplorerProcess @ 0x1800B0240 (IsDesktopExplorerProcess.c)
 *     IsBiDiLocalizedSystemEx @ 0x1800B8AFC (IsBiDiLocalizedSystemEx.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x1800C292C (-QueryNewMaxIcons@@YAHXZ.c)
 *     ?SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z @ 0x18010AAD0 (-SetProgressForApp@CStateChangeRegistryPackageChangeListener@@MEAAXPEBGI@Z.c)
 *     ?zInternalRelatedId@?$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ @ 0x180156904 (-zInternalRelatedId@-$ActivityBase@$0A@$0A@$04@wil@@QEBAPEBU_GUID@@XZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     memset_0 @ 0x180165936 (memset_0.c)
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x180244F00 (-WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 */

__int64 IconCacheSave()
{
  unsigned int v0; // r14d
  HRESULT IconCachePath; // ebx
  struct IconCacheTelemetry *v2; // rax
  __int64 v3; // r13
  const struct _TlgProvider_t *v4; // rdi
  __int64 v5; // rdx
  __int64 v6; // rcx
  const GUID *v8; // rax
  _RTL_CRITICAL_SECTION *v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  int v12; // ebx
  _DWORD *v13; // rax
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r12
  _QWORD *v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rax
  CIconCache *v20; // rcx
  int v21; // eax
  _RTL_CRITICAL_SECTION *v22; // rax
  IStream *ppstm; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v24; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v25; // [rsp+48h] [rbp-C0h] BYREF
  int pv; // [rsp+58h] [rbp-B0h] BYREF
  _DWORD v27[5]; // [rsp+5Ch] [rbp-ACh] BYREF
  _QWORD v28[5]; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v29[6]; // [rsp+98h] [rbp-70h] BYREF
  __int64 v30; // [rsp+C8h] [rbp-40h]
  WCHAR FileName[264]; // [rsp+1D8h] [rbp+D0h] BYREF

  v0 = 0;
  IconCachePath = 0;
  v2 = IconCacheTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v29,
    *((_QWORD *)v2 + 1),
    (__int64)"SaveCache");
  v29[0] = &IconCacheTelemetry::SaveCache::`vftable';
  wil::ActivityBase<1,35184372088832,5>::zInternalStart((__int64)v29);
  v3 = 5LL;
  v4 = *(const struct _TlgProvider_t **)(v30 + 40);
  if ( *(_DWORD *)v4 > 5u && TlgKeywordOn(*(TraceLoggingHProvider *)(v30 + 40), 0x200000000000uLL) )
  {
    LODWORD(v24) = GetCurrentThreadId();
    v28[1] = &v24;
    v28[2] = 4LL;
    v8 = (const GUID *)wil::ActivityBase<0,0,5>::zInternalRelatedId(v29);
    TlgWrite(v4, &unk_180651435, (LPCGUID)(v30 + 8), v8, 3u, (EVENT_DATA_DESCRIPTOR *)&pv);
  }
  wil::ActivityBase<0,0,5>::EnsureWatchingCurrentThread((__int64)v29);
  if ( IsDesktopExplorerProcess() && g_fDirtyIcons )
  {
    v9 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v6, v5);
    EnterCriticalSection(v9);
    QueryNewMaxIcons();
    if ( (unsigned int)IconCacheReady() )
    {
      Global_WindowsStorage_MaxIcons(v11);
      IconCachePath = GetIconCachePath(FileName);
      if ( IconCachePath >= 0 )
      {
        if ( GetSystemMetrics(67) )
        {
          DeleteFileW(FileName);
        }
        else
        {
          IconCachePath = SHCreateStreamOnFileEx(FileName, 0x1021u, 2u, 1, 0LL, &ppstm);
          if ( IconCachePath >= 0 )
          {
            v24 = 6291456LL;
            IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->SetSize)(ppstm, 6291456LL);
            if ( IconCachePath >= 0 )
            {
              pv = 0;
              memset_0(v27, 0, 0x3CuLL);
              v27[0] = 879651159;
              v27[1] = 1286;
              v27[2] = 167782171;
              v27[3] = SHGetCurColorRes();
              v12 = (unsigned int)IsBiDiLocalizedSystemEx() != 0 ? 0x2000 : 0;
              v13 = (_DWORD *)Global_WindowsStorage_ccIcon();
              v16 = 0LL;
              v17 = v28;
              v18 = (unsigned int)v12 | *v13;
              v27[4] = v12 | *v13;
              do
              {
                v19 = Global_WindowsStorage_Untyped_rgshil(v18, v14, v15);
                (*(void (__fastcall **)(_QWORD, _QWORD *, __int64))(**(_QWORD **)(v16 + v19) + 128LL))(
                  *(_QWORD *)(v16 + v19),
                  v17,
                  (__int64)v17 + 4);
                ++v17;
                v16 += 8LL;
                --v3;
              }
              while ( v3 );
              IconCachePath = IStream_Write(ppstm, &pv, 0x40u);
              if ( IconCachePath >= 0 )
              {
                IconCachePath = CIconCache::WriteLocations(v20, ppstm);
                if ( IconCachePath >= 0 )
                {
                  IconCachePath = ((__int64 (__fastcall *)(IStream *, _QWORD))ppstm->lpVtbl->Commit)(ppstm, 0LL);
                  if ( IconCachePath >= 0 )
                  {
                    if ( ((int (__fastcall *)(IStream *, __int64, __int64, __int64 *))ppstm->lpVtbl->Seek)(
                           ppstm,
                           _pfnDefaultDliFailureHook2,
                           1LL,
                           &v25) >= 0 )
                      ((void (__fastcall *)(IStream *, __int64))ppstm->lpVtbl->SetSize)(ppstm, v25);
                    IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))ppstm->lpVtbl->Seek)(
                                      ppstm,
                                      _pfnDefaultDliFailureHook2,
                                      0LL,
                                      0LL);
                    if ( IconCachePath >= 0 )
                    {
                      LODWORD(v24) = 64;
                      IconCachePath = IStream_Write(ppstm, &v24, 4u);
                      v21 = g_fDirtyIcons;
                      if ( IconCachePath >= 0 )
                        v21 = 0;
                      g_fDirtyIcons = v21;
                    }
                  }
                }
              }
            }
          }
          SafeRelease<IShellItemArray>((__int64 *)&ppstm);
        }
        if ( IconCachePath < 0 )
          DeleteFileW(FileName);
      }
    }
    v22 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v11, v10);
    LeaveCriticalSection(v22);
  }
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v29, 0);
  v29[0] = &IconCacheTelemetry::SaveCache::`vftable';
  LOBYTE(v0) = IconCachePath >= 0;
  wil::ActivityBase<1,35184372088832,5>::Destroy(v29);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v29);
  return v0;
}
