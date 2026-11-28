/*
 * XREFs of ?_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z @ 0x18013A050
 * Callers:
 *     ?s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z @ 0x1800C6880 (-s_WndProc@CAppResolverNotifyWnd@@CA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     ?AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z @ 0x1801385A8 (-AcquireExistingAppResolverCache@@YAJPEAPEAVCAppResolverCacheManager@@@Z.c)
 *     ??1?$CComPtr@VCAppResolverCacheManager@@@ATL@@QEAA@XZ @ 0x180138624 (--1-$CComPtr@VCAppResolverCacheManager@@@ATL@@QEAA@XZ.c)
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180138F48 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 */

void __fastcall CAppResolverNotifyWnd::_HandleTimer(CAppResolverNotifyWnd *this, __int64 a2)
{
  volatile int *v4; // rdx
  unsigned int v5; // edx
  struct CAppResolverCacheManager *v6; // [rsp+40h] [rbp+18h] BYREF

  v6 = 0LL;
  if ( (int)AcquireExistingAppResolverCache(&v6) >= 0 )
  {
    if ( a2 == 1 )
    {
      v5 = *((_DWORD *)this + 5);
    }
    else
    {
      if ( a2 != 2 )
        goto LABEL_5;
      v5 = *((_DWORD *)this + 4);
    }
    CAppResolverCacheManager::RefreshCache(*((_QWORD *)this + 1), v5);
  }
LABEL_5:
  ATL::CComPtr<CAppResolverCacheManager>::~CComPtr<CAppResolverCacheManager>(&v6, v4);
}
