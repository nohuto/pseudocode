/*
 * XREFs of ?GetFullListOfAppIDs@CAppResolver@@UEAAJPEAIPEAPEAPEAG@Z @ 0x1800F8CA0
 * Callers:
 *     <none>
 * Callees:
 *     ??1ActivityThreadWatcher@wil@@QEAA@XZ @ 0x180045178 (--1ActivityThreadWatcher@wil@@QEAA@XZ.c)
 *     ?WatchCurrentThread@AppResolverTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x1800452AC (-WatchCurrentThread@AppResolverTelemetry@@SA-AVActivityThreadWatcher@wil@@PEBD@Z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18006BAF8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ @ 0x1800C6AF0 (-GetCacheInstance@CAppResolverCacheManager@@QEAAPEAVCCacheInstance@@XZ.c)
 *     ?GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z @ 0x1800F9C78 (-GetLauncherShortcutByIndex@CCacheInstance@@QEBAPEBVCCacheShortcut@@H@Z.c)
 *     ?GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ @ 0x1800F9CC8 (-GetLauncherShortcutCount@CCacheInstance@@QEBAHXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CAppResolver::GetFullListOfAppIDs(
        CAppResolverCacheManager **this,
        unsigned int *a2,
        unsigned __int16 ***a3)
{
  struct CCacheInstance *CacheInstance; // rax
  CCacheInstance *v7; // r14
  int v8; // ebx
  unsigned int LauncherShortcutCount; // eax
  void *v10; // rcx
  unsigned __int64 v11; // r15
  unsigned __int16 **v12; // rsi
  SIZE_T v13; // rax
  __int64 v14; // rbp
  int v15; // eax
  __int64 v16; // r12
  unsigned int v17; // edi
  const struct CCacheShortcut *LauncherShortcutByIndex; // rax
  const WCHAR *v19; // rcx
  HRESULT v20; // eax
  LPVOID *v21; // rdi
  LPVOID pv; // [rsp+20h] [rbp-B8h] BYREF
  __int64 v24; // [rsp+28h] [rbp-B0h]
  unsigned int *v25; // [rsp+30h] [rbp-A8h]
  void *v26[10]; // [rsp+40h] [rbp-98h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v25 = a2;
  AppResolverTelemetry::WatchCurrentThread((wil::ActivityThreadWatcher *)v26, "AppResolver_GetFullListOfAppIDs");
  *a2 = 0;
  *a3 = 0LL;
  CacheInstance = CAppResolverCacheManager::GetCacheInstance(this[7]);
  v7 = CacheInstance;
  if ( !CacheInstance )
  {
    v8 = -2147467259;
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x682,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)0x80004005LL,
      (int)pv);
    goto LABEL_25;
  }
  v24 = *((_QWORD *)CacheInstance + 2);
  v8 = 0;
  LauncherShortcutCount = CCacheInstance::GetLauncherShortcutCount(CacheInstance);
  v11 = LauncherShortcutCount;
  if ( LauncherShortcutCount )
  {
    v12 = 0LL;
    v13 = 8LL * LauncherShortcutCount;
    v14 = 0LL;
    pv = 0LL;
    if ( is_mul_ok(v11, 8uLL) )
    {
      v15 = CTCoAllocPolicy::Alloc(v10, 1, v13, &pv);
      v12 = (unsigned __int16 **)pv;
      v8 = v15;
      if ( v15 >= 0 )
        goto LABEL_7;
    }
    else
    {
      v8 = -2147024362;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x68D,
      (unsigned int)"shell\\shell32\\appresolver.cpp",
      (const char *)(unsigned int)v8,
      (int)pv);
LABEL_7:
    if ( v8 >= 0 )
    {
      v16 = v24;
      v17 = 0;
      do
      {
        if ( v17 >= (unsigned int)v11 )
          break;
        LauncherShortcutByIndex = CCacheInstance::GetLauncherShortcutByIndex(v7, v17);
        if ( (*((_DWORD *)LauncherShortcutByIndex + 19) & 0x20000) == 0 )
        {
          if ( *((_DWORD *)LauncherShortcutByIndex + 11) == -1 )
            v19 = 0LL;
          else
            v19 = (const WCHAR *)(v16 + *((unsigned int *)LauncherShortcutByIndex + 11));
          v20 = SHStrDupW(v19, &v12[v14]);
          v8 = v20;
          if ( v20 < 0 )
            wil::details::in1diag3::_Log_Hr(
              retaddr,
              (void *)0x695,
              (unsigned int)"shell\\shell32\\appresolver.cpp",
              (const char *)(unsigned int)v20,
              (int)pv);
          v14 = (unsigned int)(v14 + 1);
        }
        ++v17;
      }
      while ( v8 >= 0 );
      if ( v8 >= 0 )
      {
        *v25 = v14;
        *a3 = v12;
      }
      else
      {
        if ( (_DWORD)v14 )
        {
          v21 = (LPVOID *)v12;
          do
          {
            CoTaskMemFree(*v21++);
            --v14;
          }
          while ( v14 );
        }
        CoTaskMemFree(v12);
      }
    }
  }
LABEL_25:
  wil::ActivityThreadWatcher::~ActivityThreadWatcher(v26);
  return (unsigned int)v8;
}
