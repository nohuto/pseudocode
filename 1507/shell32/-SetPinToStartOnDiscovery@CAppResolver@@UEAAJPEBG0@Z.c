/*
 * XREFs of ?SetPinToStartOnDiscovery@CAppResolver@@UEAAJPEBG0@Z @ 0x180597FB0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800452AC (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x1800F9C78 (-GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800F9CC8 (-GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_EnsurePinnedToStart@CAppResolver@@AEAAJPEBG@Z @ 0x180598810 (-_EnsurePinnedToStart@CAppResolver@@AEAAJPEBG@Z.c)
 *     ?SetPinToStartOnDiscovery@CAppResolverCacheManager@@QEAAJPEBG0@Z @ 0x1805A20FC (-SetPinToStartOnDiscovery@CAppResolverCacheManager@@QEAAJPEBG0@Z.c)
 */

__int64 __fastcall CAppResolver::SetPinToStartOnDiscovery(
        CAppResolverCacheManager **this,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3)
{
  const unsigned __int16 *v3; // rbp
  struct CCacheInstance *CacheInstance; // rax
  CCacheInstance *v7; // rsi
  __int64 v8; // r15
  int v9; // ebx
  int v10; // edi
  unsigned int LauncherShortcutCount; // r12d
  const struct CCacheShortcut *LauncherShortcutByIndex; // rax
  const struct CCacheShortcut *v13; // rbp
  const WCHAR *v14; // r8
  const WCHAR *v15; // r8
  bool v16; // zf
  const unsigned __int16 *v17; // rdx
  void *v20[10]; // [rsp+40h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v3 = a2;
  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v20, "AppResolver_SetPinToStartOnDiscovery");
  CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[8]);
  v7 = CacheInstance;
  if ( !CacheInstance )
  {
    v9 = -2147467259;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      1740LL,
      (__int64)"shell\\shell32\\appresolver.cpp",
      (const char *)0x80004005LL);
    goto LABEL_24;
  }
  v8 = *((_QWORD *)CacheInstance + 2);
  v9 = 0;
  v10 = 0;
  LauncherShortcutCount = CCacheInstance::GetLauncherShortcutCount(CacheInstance);
  if ( !LauncherShortcutCount )
    goto LABEL_21;
  while ( 1 )
  {
    LauncherShortcutByIndex = CCacheInstance::GetLauncherShortcutByIndex(v7, v10);
    v13 = LauncherShortcutByIndex;
    if ( *((_DWORD *)LauncherShortcutByIndex + 13) == -1 )
      v14 = 0LL;
    else
      v14 = (const WCHAR *)(v8 + *((unsigned int *)LauncherShortcutByIndex + 13));
    if ( CompareStringOrdinal(a2, -1, v14, -1, 1) != 2 )
      goto LABEL_15;
    if ( *((_DWORD *)v13 + 14) == -1 )
      v15 = 0LL;
    else
      v15 = (const WCHAR *)(v8 + *((unsigned int *)v13 + 14));
    if ( !a3 )
    {
      v16 = v15 == 0LL;
      goto LABEL_14;
    }
    if ( v15 )
      break;
LABEL_15:
    if ( ++v10 >= LauncherShortcutCount )
      goto LABEL_20;
  }
  v16 = CompareStringOrdinal(a3, -1, v15, -1, 1) == 2;
LABEL_14:
  if ( !v16 )
    goto LABEL_15;
  if ( *((_DWORD *)v13 + 11) != -1 )
  {
    v17 = (const unsigned __int16 *)(v8 + *((unsigned int *)v13 + 11));
    if ( v17 )
      v9 = CAppResolver::_EnsurePinnedToStart((CAppResolver *)(this - 5), v17);
  }
LABEL_20:
  v3 = a2;
LABEL_21:
  if ( v9 >= 0 )
    v9 = CAppResolverCacheManager::SetPinToStartOnDiscovery(this[8], v3, a3);
LABEL_24:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v20);
  return (unsigned int)v9;
}
