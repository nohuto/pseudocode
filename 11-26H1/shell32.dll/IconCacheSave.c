/*
 * XREFs of IconCacheSave
 * Callers:
 *     SHDesktopMessageLoop
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z
 *     ??1SaveCache@IconCacheTelemetry@@QEAA@XZ
 *     ?GetIconCachePath@@YAJPEAGI@Z
 *     ?IconCacheReady@@YAHXZ
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z
 *     ?Save@?$CLookupTable@VCNonFileTable@@ULOOKUP_ENTRY@@@@QEAAJPEAUIStream@@@Z
 *     ?Save@?$CLookupTable@VCRecoveryTable@@URECOVERY_ENTRY@@@@QEAAJPEAUIStream@@@Z
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     memset_0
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
  __int64 v8; // rcx
  __int64 i; // rbx
  __int64 v10; // rax
  CIconCache *v11; // rsi
  IStream *v12; // rdi
  _RTL_CRITICAL_SECTION *v13; // rax
  IStream *pstm; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE pv[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v19; // [rsp+54h] [rbp-ACh]
  int v20; // [rsp+58h] [rbp-A8h]
  int v21; // [rsp+5Ch] [rbp-A4h]
  int v22; // [rsp+60h] [rbp-A0h]
  int v23; // [rsp+64h] [rbp-9Ch]
  _BYTE v24[56]; // [rsp+68h] [rbp-98h] BYREF
  _QWORD v25[42]; // [rsp+A0h] [rbp-60h] BYREF
  WCHAR pszFile[264]; // [rsp+1F0h] [rbp+F0h] BYREF

  IconCachePath = 0;
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)v25,
    (__int64)"SaveCache");
  v25[0] = &IconCacheTelemetry::SaveCache::`vftable';
  IconCacheTelemetry::SaveCache::StartActivity((IconCacheTelemetry::SaveCache *)v25);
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
        {
          goto LABEL_22;
        }
        pstm = 0LL;
        IconCachePath = SHCreateStreamOnFileEx(pszFile, 0x1021u, 2u, 1, 0LL, &pstm);
        if ( IconCachePath >= 0 )
        {
          v16 = 6291456LL;
          IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, 6291456LL);
          if ( IconCachePath >= 0 )
          {
            memset_0(pv, 0, 0x48uLL);
            v19 = 879651159;
            v20 = 1287;
            v21 = 10586;
            v22 = SHGetCurColorRes(v5, v4);
            SystemImageListBitDepth = GetSystemImageListBitDepth();
            v8 = IsBiDiLocalizedSystemEx(v7) ? 0x2000 : 0;
            v23 = v8 | SystemImageListBitDepth;
            for ( i = 0LL; i != 6; ++i )
            {
              v10 = Global_WindowsStorage_Untyped_rgshil(v8);
              (*(void (__fastcall **)(_QWORD, _BYTE *, _BYTE *))(**(_QWORD **)(v10 + 8 * i) + 128LL))(
                *(_QWORD *)(v10 + 8 * i),
                &v24[8 * i],
                &v24[8 * i + 4]);
            }
            IconCachePath = IStream_Write(pstm, pv, 0x48u);
            if ( IconCachePath >= 0 )
            {
              v11 = g_pIconCache;
              v12 = pstm;
              IconCachePath = CLookupTable<CRecoveryTable,RECOVERY_ENTRY>::Save((HDSA *)g_pIconCache + 5, pstm);
              if ( IconCachePath >= 0 )
              {
                IconCachePath = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save((HDSA *)v11 + 1, v12);
                if ( IconCachePath >= 0 )
                {
                  IconCachePath = CLookupTable<CNonFileTable,LOOKUP_ENTRY>::Save((HDSA *)v11 + 3, v12);
                }
              }
              if ( IconCachePath >= 0 )
              {
                IconCachePath = ((__int64 (__fastcall *)(IStream *, _QWORD))pstm->lpVtbl->Commit)(pstm, 0LL);
                if ( IconCachePath >= 0 )
                {
                  v17 = 0LL;
                  if ( ((int (__fastcall *)(IStream *, __int64, __int64, __int64 *))pstm->lpVtbl->Seek)(
                         pstm,
                         g_li0,
                         1LL,
                         &v17) >= 0 )
                  {
                    ((void (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, v17);
                  }
                  IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))pstm->lpVtbl->Seek)(
                                    pstm,
                                    g_li0,
                                    0LL,
                                    0LL);
                  if ( IconCachePath >= 0 )
                  {
                    LODWORD(v16) = 72;
                    IconCachePath = IStream_Write(pstm, &v16, 4u);
                    if ( IconCachePath >= 0 )
                    {
                      g_fDirtyIcons = 0;
                    }
                  }
                }
              }
            }
          }
        }
        SafeRelease<IUpdatableItemSet>((IUnknown *)&pstm);
        if ( IconCachePath < 0 )
        {
LABEL_22:
          DeleteFileW(pszFile);
        }
      }
    }
    v13 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache(v3);
    LeaveCriticalSection(v13);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(v25, 0);
  IconCacheTelemetry::SaveCache::~SaveCache((IconCacheTelemetry::SaveCache *)v25);
  return IconCachePath >= 0;
}
