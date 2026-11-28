/*
 * XREFs of ?_CleanupProcessAttachStuff@@YAHXZ @ 0x1800A75C4
 * Callers:
 *     ?_ProcessDetach@@YAXH@Z @ 0x1800A73BC (-_ProcessDetach@@YAXH@Z.c)
 * Callees:
 *     DSA_Destroy @ 0x180039180 (DSA_Destroy.c)
 *     ?Release@CUADBLog@@QEAAKXZ @ 0x18007B234 (-Release@CUADBLog@@QEAAKXZ.c)
 *     ?Release@CUserAssist@@UEAAKXZ @ 0x18007B620 (-Release@CUserAssist@@UEAAKXZ.c)
 *     McGenEventUnregister @ 0x1800A7D84 (McGenEventUnregister.c)
 *     DestroyHashItemTableCallback @ 0x1800B8C2C (DestroyHashItemTableCallback.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?Release@CIconCache@@UEAAKXZ @ 0x1801E7080 (-Release@CIconCache@@UEAAKXZ.c)
 *     ?Detach@CIconCache@@QEAAXXZ @ 0x180244974 (-Detach@CIconCache@@QEAAXXZ.c)
 */

__int64 _CleanupProcessAttachStuff(void)
{
  __int64 v0; // rcx
  __int64 result; // rax
  __int64 v2; // rdi
  volatile __int64 *v3; // rcx
  __int64 v4; // rdx
  volatile __int64 *v5; // rbx
  CUADBLog *v6; // rcx
  CUserAssist *v7; // rcx
  CIconCache *v8; // rbx
  BOOL v9; // [rsp+20h] [rbp-38h] BYREF
  BOOL fPending; // [rsp+24h] [rbp-34h] BYREF
  BOOL v11; // [rsp+28h] [rbp-30h] BYREF
  BOOL v12; // [rsp+2Ch] [rbp-2Ch] BYREF
  BOOL v13; // [rsp+30h] [rbp-28h] BYREF
  BOOL v14; // [rsp+34h] [rbp-24h] BYREF
  BOOL v15; // [rsp+38h] [rbp-20h] BYREF

  if ( g_tlsUndoManager != -1 )
  {
    TlsFree(g_tlsUndoManager);
    g_tlsUndoManager = -1;
  }
  if ( g_tlsRecycleBin != -1 )
  {
    TlsFree(g_tlsRecycleBin);
    g_tlsRecycleBin = -1;
  }
  if ( g_tlsMessageFilter != -1 )
  {
    TlsFree(g_tlsMessageFilter);
    g_tlsMessageFilter = -1;
  }
  if ( g_tlsDUIDeferUninitialization != -1 )
  {
    TlsFree(g_tlsDUIDeferUninitialization);
    g_tlsDUIDeferUninitialization = -1;
  }
  if ( g_tlsManageLibraryDialog != -1 )
  {
    TlsFree(g_tlsManageLibraryDialog);
    g_tlsManageLibraryDialog = -1;
  }
  if ( g_tlsThumbnailAdornerFactory != -1 )
  {
    TlsFree(g_tlsThumbnailAdornerFactory);
    g_tlsThumbnailAdornerFactory = -1;
  }
  if ( g_tlsNotificationDispatcher != -1 )
  {
    TlsFree(g_tlsNotificationDispatcher);
    g_tlsNotificationDispatcher = -1;
  }
  if ( g_tlsWBCache != -1 )
  {
    TlsFree(g_tlsWBCache);
    g_tlsWBCache = -1;
  }
  if ( g_tlsThumbnailCache != -1 )
  {
    TlsFree(g_tlsThumbnailCache);
    g_tlsThumbnailCache = -1;
  }
  if ( g_tlsUIThumbnailCache != -1 )
  {
    TlsFree(g_tlsUIThumbnailCache);
    g_tlsUIThumbnailCache = -1;
  }
  if ( hdsa )
  {
    DSA_Destroy(hdsa);
    hdsa = 0LL;
  }
  if ( !g_bProcessShutdown )
  {
    v8 = g_pIconCache;
    if ( g_pIconCache )
    {
      CIconCache::Detach(g_pIconCache);
      CIconCache::Release(v8);
    }
    g_pIconCache = 0LL;
    g_fDirtyIcons = 1;
  }
  if ( g_hEventInitCplModule )
  {
    CloseHandle(g_hEventInitCplModule);
    g_hEventInitCplModule = 0LL;
  }
  if ( InitOnceBeginInitialize(&stru_180716F58, 1u, &fPending, 0LL) )
    DeleteCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  byte_180716F60 = 1;
  if ( !g_bProcessShutdown )
  {
    v2 = 9LL;
    v3 = (volatile __int64 *)&g_uempDbLog;
    v4 = 9LL;
    do
    {
      _InterlockedExchange64(v3++, -1LL);
      --v4;
    }
    while ( v4 );
    v5 = g_uempDbSvr;
    do
    {
      v6 = (CUADBLog *)_InterlockedExchange64(v5, -1LL);
      if ( v6 )
        CUADBLog::Release(v6);
      ++v5;
      --v2;
    }
    while ( v2 );
    v7 = (CUserAssist *)_InterlockedExchange64((volatile __int64 *)&g_uempUaSingleton, 0LL);
    if ( v7 )
      CUserAssist::Release(v7);
    if ( !g_bProcessShutdown )
      DestroyHashItemTableCallback(0LL);
  }
  DeleteCriticalSection(&g_csHashTable);
  if ( InitOnceBeginInitialize(&stru_180717040, 1u, &v14, 0LL) )
    DeleteCriticalSection(&CEfsUtil::_csPromptUI);
  byte_180717048 = 1;
  McGenEventUnregister(&Microsoft_Windows_Shell_CoreHandle);
  if ( InitOnceBeginInitialize(&stru_180716EB0, 1u, &v12, 0LL) )
    DeleteCriticalSection(&g_csGetClipboard);
  byte_180716EB8 = 1;
  if ( InitOnceBeginInitialize(&stru_180717008, 1u, &v9, 0LL) )
    DeleteCriticalSection(&g_csCPLLoadedLock);
  byte_180717010 = 1;
  if ( InitOnceBeginInitialize(&stru_1807170C8, 1u, &v11, 0LL) )
    DeleteCriticalSection(&g_csAutoplayDeviceDataManager);
  byte_1807170D0 = 1;
  if ( InitOnceBeginInitialize(&stru_180716F20, 1u, &v13, 0LL) )
    DeleteCriticalSection(&g_csAutoPlayForegroundControl);
  byte_180716F28 = 1;
  if ( InitOnceBeginInitialize(&stru_180716EE8, 1u, &v15, 0LL) )
    DeleteCriticalSection(&g_csArePasteEffectsAvailable);
  byte_180716EF0 = 1;
  if ( g_hActCtx != (HANDLE)-1LL )
  {
    ReleaseActCtx(g_hActCtx);
    g_hActCtx = (HANDLE)-1LL;
  }
  v0 = (__int64)hModule;
  result = 1LL;
  if ( hModule )
    v0 = -1LL;
  hModule = (HMODULE)v0;
  return result;
}
