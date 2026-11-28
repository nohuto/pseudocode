/*
 * XREFs of ?_CreateAppResolverCacheObject@CAppResolver@@AEAAJHPEAPEAVCAppResolverCacheManager@@@Z @ 0x1800D6370
 * Callers:
 *     ?_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ @ 0x1800D6460 (-_GetAppResolverCacheObject@CAppResolver@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ @ 0x18001E934 (-InternalRelease@-$ComPtr@UIObjectWithStorageProviderInfo@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Initialize@CAppResolverCacheManager@@QEAAJXZ @ 0x1800C7664 (-Initialize@CAppResolverCacheManager@@QEAAJXZ.c)
 *     ??0CAppResolverCacheManager@@QEAA@XZ @ 0x1800C7920 (--0CAppResolverCacheManager@@QEAA@XZ.c)
 *     ?_WriteStateStoreAccessKey@@YAJXZ @ 0x18014DCC4 (-_WriteStateStoreAccessKey@@YAJXZ.c)
 *     SHReValidateDarwinCache @ 0x18014F970 (SHReValidateDarwinCache.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1805991E4 (-_Log_NullAlloc@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 */

__int64 __fastcall CAppResolver::_CreateAppResolverCacheObject(
        CAppResolver *this,
        __int64 a2,
        struct CAppResolverCacheManager **a3)
{
  int v3; // ebp
  int v5; // ebx
  CAppResolverCacheManager *v6; // rax
  void *v7; // rdx
  unsigned int v8; // r8d
  const char *v9; // r9
  __int64 v10; // rcx
  struct CAppResolverCacheManager *v11; // rdi
  int v12; // eax
  int v14[2]; // [rsp+20h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v3 = CAppResolver::s_fIsExplorerProcess;
  *a3 = 0LL;
  *(_QWORD *)v14 = 0LL;
  v5 = -2147024882;
  v6 = (CAppResolverCacheManager *)operator new(0x370uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6
    && (*(_QWORD *)v14 = CAppResolverCacheManager::CAppResolverCacheManager(v6),
        (v11 = *(struct CAppResolverCacheManager **)v14) != 0LL) )
  {
    if ( v3 )
    {
      SHReValidateDarwinCache(v10);
      _WriteStateStoreAccessKey();
    }
    v12 = CAppResolverCacheManager::Initialize(*(CAppResolverCacheManager **)v14);
    v5 = v12;
    if ( v12 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x88C,
        (unsigned int)"shell\\shell32\\appresolver.cpp",
        (const char *)(unsigned int)v12,
        v14[0]);
    if ( v5 >= 0 )
    {
      *(_QWORD *)v14 = 0LL;
      *a3 = v11;
    }
  }
  else
  {
    wil::details::in1diag3::_Log_NullAlloc(retaddr, v7, v8, v9);
  }
  Microsoft::WRL::ComPtr<IObjectWithStorageProviderInfo>::InternalRelease((__int64 *)v14);
  return (unsigned int)v5;
}
