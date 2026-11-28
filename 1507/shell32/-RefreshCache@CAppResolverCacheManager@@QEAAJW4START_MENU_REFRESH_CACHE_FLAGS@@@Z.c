/*
 * XREFs of ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180138F48
 * Callers:
 *     ?OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z @ 0x1800C7060 (-OnChangeNotify@CAppResolverCacheManager@@QEAAXIJPEBU_ITEMIDLIST_ABSOLUTE@@0@Z.c)
 *     ?RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180138CE0 (-RefreshCache@CAppResolver@@UEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z @ 0x18013A050 (-_HandleTimer@CAppResolverNotifyWnd@@AEAAX_K@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180042ED4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800C6A2C (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ?UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180139698 (-UpdateCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ @ 0x180139AC4 (-RegisterShortcutHotKeys@CAppResolverCacheManager@@QEAAXXZ.c)
 *     ?_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ @ 0x180139D10 (-_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ.c)
 *     ?ScheduleDelayedRefreshCache@CAppResolverNotifyWnd@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@K@Z @ 0x18013A340 (-ScheduleDelayedRefreshCache@CAppResolverNotifyWnd@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@K@Z.c)
 *     ?CancelDelayedRefreshCache@CAppResolverNotifyWnd@@QEAAXW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x18013A38C (-CancelDelayedRefreshCache@CAppResolverNotifyWnd@@QEAAXW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     ?StartActivity@ARCM_RefreshCache@AppResolverTelemetry@@QEAAXW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x18013A574 (-StartActivity@ARCM_RefreshCache@AppResolverTelemetry@@QEAAXW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$QueueTask@V_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@ComTaskPool@Internal@Windows@@SAJW4TaskApartment@12@AEBV_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@Z @ 0x1805A0470 (--$QueueTask@V_lambda_44f07c8b6faf9f043e539cfe6551a376_@@@ComTaskPool@Internal@Windows@@SAJW4Tas.c)
 */

__int64 __fastcall CAppResolverCacheManager::RefreshCache(__int64 a1, unsigned int a2)
{
  struct AppResolverTelemetry *v4; // rax
  int v5; // ebx
  int v6; // eax
  int updated; // eax
  __int64 v8; // rdx
  int v9; // eax
  __int64 v10; // rcx
  bool v11; // di
  int v13[4]; // [rsp+20h] [rbp-188h] BYREF
  _QWORD v14[40]; // [rsp+30h] [rbp-178h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+0h]

  AppResolverTraceInfo((wchar_t *)L"-ARC: RefreshCache: smrcf=0x%x");
  v4 = AppResolverTelemetry::Instance();
  wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
    (__int64)v14,
    *((_QWORD *)v4 + 1),
    (__int64)"ARCM_RefreshCache");
  v14[0] = &AppResolverTelemetry::ARCM_RefreshCache::`vftable';
  AppResolverTelemetry::ARCM_RefreshCache::StartActivity(v14, a2);
  v5 = 0;
  EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  if ( !*(_BYTE *)(a1 + 48) )
    v5 = (a2 & 4) == 0 ? 0x80070005 : 0;
  LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
  if ( v5 >= 0 )
  {
    if ( (a2 & 1) != 0 )
    {
      v6 = CAppResolverCacheManager::_EnsureRegisteredForDiskNotifications((CAppResolverCacheManager *)a1);
      if ( v6 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x3DD,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)v6,
          v13[0]);
      CAppResolverNotifyWnd::CancelDelayedRefreshCache(a1 + 632, a2);
      updated = CAppResolverCacheManager::UpdateCache(a1, a2);
      v5 = updated;
      if ( updated >= 0 )
        goto LABEL_25;
      v8 = 994LL;
      goto LABEL_24;
    }
    if ( (a2 & 0x100) != 0 )
    {
      updated = CAppResolverNotifyWnd::ScheduleDelayedRefreshCache(a1 + 632, a2 & 0xFFFFFEFF, 10000LL);
      v5 = updated;
      if ( updated < 0 )
      {
        v8 = 1001LL;
LABEL_24:
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)v8,
          (unsigned int)"shell\\shell32\\appresolvercache.cpp",
          (const char *)(unsigned int)updated,
          v13[0]);
      }
    }
    else if ( (a2 & 0x80u) == 0 )
    {
      if ( (a2 & 0x10) == 0 )
      {
        if ( (a2 & 0x800) != 0 )
          *(_BYTE *)(a1 + 50) = 1;
        v9 = CAppResolverCacheManager::_EnsureRegisteredForDiskNotifications((CAppResolverCacheManager *)a1);
        if ( v9 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x3FD,
            (unsigned int)"shell\\shell32\\appresolvercache.cpp",
            (const char *)(unsigned int)v9,
            v13[0]);
        CAppResolverNotifyWnd::CancelDelayedRefreshCache(a1 + 632, a2);
        v13[0] = a2;
        updated = Windows::Internal::ComTaskPool::QueueTask<_lambda_44f07c8b6faf9f043e539cfe6551a376_>(v10, v13);
        v5 = updated;
        if ( updated >= 0 )
          goto LABEL_25;
        v8 = 1038LL;
        goto LABEL_24;
      }
      updated = CAppResolverNotifyWnd::ScheduleDelayedRefreshCache(a1 + 632, a2 & 0xFFFFFFEF, 2000LL);
      v5 = updated;
      if ( updated < 0 )
      {
        v8 = 1011LL;
        goto LABEL_24;
      }
    }
    else
    {
      updated = CAppResolverNotifyWnd::ScheduleDelayedRefreshCache(a1 + 632, a2 & 0xFFFFFF7F, 500LL);
      v5 = updated;
      if ( updated < 0 )
      {
        v8 = 1006LL;
        goto LABEL_24;
      }
    }
LABEL_25:
    v11 = 0;
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    if ( !*(_BYTE *)(a1 + 48) )
    {
      v11 = *(_QWORD *)(a1 + 32) != 0LL;
      *(_BYTE *)(a1 + 48) = 1;
    }
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    if ( v11 )
      CAppResolverCacheManager::RegisterShortcutHotKeys((CAppResolverCacheManager *)a1);
  }
  wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v14, v5);
  v14[0] = &AppResolverTelemetry::ARCM_RefreshCache::`vftable';
  wil::ActivityBase<1,35184372088832,5>::Destroy(v14);
  wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v14);
  return (unsigned int)v5;
}
