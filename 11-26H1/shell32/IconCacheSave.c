/*
 * XREFs of IconCacheSave @ 0x180319CE0
 * Callers:
 *     SHDesktopMessageLoop @ 0x1804D8940 (SHDesktopMessageLoop.c)
 * Callees:
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180031E78 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180031F2C (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?IconCacheReady@@YAHXZ @ 0x180034180 (-IconCacheReady@@YAHXZ.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x18003DB28 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800B0410 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?Save@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x180196148 (-Save@-$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z.c)
 *     ?Save@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z @ 0x180196208 (-Save@-$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x1801B1030 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ @ 0x1801D9C20 (-StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ.c)
 *     ??1SaveCache@IconCacheTelemetry@@QEAA@XZ @ 0x18022FF48 (--1SaveCache@IconCacheTelemetry@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1802AA930 (__security_check_cookie.c)
 *     memset_0 @ 0x1802ABB5C (memset_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805DB010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_BOOL8 IconCacheSave()
{
  HRESULT IconCachePath; // ebx
  __int64 v1; // rcx
  _RTL_CRITICAL_SECTION *v2; // rax
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  int SystemImageListBitDepth; // ebx
  unsigned __int16 *v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 i; // rbx
  __int64 v11; // rax
  CIconCache *v12; // rsi
  IStream *v13; // rdi
  _RTL_CRITICAL_SECTION *v14; // rax
  IStream *pstm; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v17; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v18; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pv[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+54h] [rbp-ACh]
  int v21; // [rsp+58h] [rbp-A8h]
  int v22; // [rsp+5Ch] [rbp-A4h]
  int v23; // [rsp+60h] [rbp-A0h]
  int v24; // [rsp+64h] [rbp-9Ch]
  _BYTE v25[56]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v26[42]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszFile[264]; // [rsp+1F0h] [rbp+F0h] BYREF

  IconCachePath = 0;
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v26,
    (__int64)"SaveCache");
  v26[0] = &IconCacheTelemetry::SaveCache::`vftable';
  IconCacheTelemetry::SaveCache::StartActivity((IconCacheTelemetry::SaveCache *)v26);
  if ( (unsigned int)IsDesktopExplorerProcess() && g_fDirtyIcons )
  {
    v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v1);
    EnterCriticalSection(v2);
    QueryNewMaxIcons();
    if ( IconCacheReady() )
    {
      Global_WindowsStorage_MaxIcons();
      IconCachePath = GetIconCachePath(pszFile);
      if ( IconCachePath >= 0 )
      {
        if ( GetSystemMetrics(67) )
          goto LABEL_22;
        pstm = 0LL;
        IconCachePath = SHCreateStreamOnFileEx(pszFile, 0x1021u, 2u, 1, 0LL, &pstm);
        if ( IconCachePath >= 0 )
        {
          v17 = 6291456LL;
          IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, 6291456LL);
          if ( IconCachePath >= 0 )
          {
            memset_0(pv, 0, 0x48uLL);
            v20 = 879651159;
            v21 = 1287;
            v22 = 10586;
            v23 = SHGetCurColorRes(v5, v4);
            SystemImageListBitDepth = GetSystemImageListBitDepth();
            v9 = IsBiDiLocalizedSystemEx(v7) ? 0x2000 : 0;
            v24 = v9 | SystemImageListBitDepth;
            for ( i = 0LL; i != 6; ++i )
            {
              v11 = Global_WindowsStorage_Untyped_rgshil(v9, v8);
              (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**(_QWORD **)(v11 + 8 * i) + 128LL))(
                *(_QWORD *)(v11 + 8 * i),
                &v25[8 * i],
                &v25[8 * i + 4]);
            }
            IconCachePath = IStream_Write(pstm, pv, 0x48u);
            if ( IconCachePath >= 0 )
            {
              v12 = g_pIconCache;
              v13 = pstm;
              IconCachePath = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Save((HDSA *)g_pIconCache + 5, pstm);
              if ( IconCachePath >= 0 )
              {
                IconCachePath = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save((HDSA *)v12 + 1, v13);
                if ( IconCachePath >= 0 )
                  IconCachePath = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save((HDSA *)v12 + 3, v13);
              }
              if ( IconCachePath >= 0 )
              {
                IconCachePath = ((__int64 (__fastcall *)(IStream *, _QWORD))pstm->lpVtbl->Commit)(pstm, 0LL);
                if ( IconCachePath >= 0 )
                {
                  v18 = 0LL;
                  if ( ((int (__fastcall *)(IStream *, __int64, __int64, __int64 *))pstm->lpVtbl->Seek)(
                         pstm,
                         g_li0,
                         1LL,
                         &v18) >= 0 )
                    ((void (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, v18);
                  IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))pstm->lpVtbl->Seek)(
                                    pstm,
                                    g_li0,
                                    0LL,
                                    0LL);
                  if ( IconCachePath >= 0 )
                  {
                    LODWORD(v17) = 72;
                    IconCachePath = IStream_Write(pstm, &v17, 4u);
                    if ( IconCachePath >= 0 )
                      g_fDirtyIcons = 0;
                  }
                }
              }
            }
          }
        }
        SafeRelease<IUpdatableItemSet>((__int64 *)&pstm);
        if ( IconCachePath < 0 )
LABEL_22:
          DeleteFileW(pszFile);
      }
    }
    v14 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
    LeaveCriticalSection(v14);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop((__int64)v26, 0);
  IconCacheTelemetry::SaveCache::~SaveCache((IconCacheTelemetry::SaveCache *)v26);
  return IconCachePath >= 0;
}
