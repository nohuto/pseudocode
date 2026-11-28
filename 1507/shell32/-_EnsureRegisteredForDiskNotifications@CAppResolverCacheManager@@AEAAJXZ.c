/*
 * XREFs of ?_EnsureRegisteredForDiskNotifications@CAppResolverCacheManager@@AEAAJXZ @ 0x180139D10
 * Callers:
 *     ?RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z @ 0x180138F48 (-RefreshCache@CAppResolverCacheManager@@QEAAJW4START_MENU_REFRESH_CACHE_FLAGS@@@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ @ 0x180042BA0 (-Destroy@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@IEAAXXZ.c)
 *     ?Stop@?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z @ 0x180042D28 (-Stop@-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAAXJ@Z.c)
 *     ??0?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z @ 0x180042E30 (--0-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@PEBU_TlgProvider_t@@PEBD_N@Z.c)
 *     ??1?$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ @ 0x180042ED4 (--1-$ActivityBase@$00$0CAAAAAAAAAAA@$04@wil@@QEAA@XZ.c)
 *     ?Instance@AppResolverTelemetry@@KAPEAV1@XZ @ 0x1800452E4 (-Instance@AppResolverTelemetry@@KAPEAV1@XZ.c)
 *     ?AppResolverTraceInfo@@YAXPEBGZZ @ 0x1800C6A2C (-AppResolverTraceInfo@@YAXPEBGZZ.c)
 *     ??$RootSkipped@AEAHI@ARCManager_RegisterForDiskNotifications@AppResolverTelemetry@@QEAAXAEAH$$QEAI@Z @ 0x180138314 (--$RootSkipped@AEAHI@ARCManager_RegisterForDiskNotifications@AppResolverTelemetry@@QEAAXAEAH$$QE.c)
 *     ?StartActivity@ARCManager_RegisterForDiskNotifications@AppResolverTelemetry@@QEAAXXZ @ 0x1801383C4 (-StartActivity@ARCManager_RegisterForDiskNotifications@AppResolverTelemetry@@QEAAXXZ.c)
 *     ?RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJAEBU_GUID@@K_NPEAI@Z @ 0x18013A234 (-RegisterDiskEventNotification@CAppResolverNotifyWnd@@QEAAJAEBU_GUID@@K_NPEAI@Z.c)
 *     ?UnregisterForNotifications@CAppResolverCacheManager@@QEAAJXZ @ 0x180155930 (-UnregisterForNotifications@CAppResolverCacheManager@@QEAAJXZ.c)
 *     __security_check_cookie @ 0x180156EB0 (__security_check_cookie.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180285BC4 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$RootNotificationRegistrationFailed@AEAHAEAJ@ARCManager_RegisterForDiskNotifications@AppResolverTelemetry@@QEAAXAEAHAEAJ@Z @ 0x1805A059C (--$RootNotificationRegistrationFailed@AEAHAEAJ@ARCManager_RegisterForDiskNotifications@AppResolv.c)
 */

__int64 __fastcall CAppResolverCacheManager::_EnsureRegisteredForDiskNotifications(CAppResolverCacheManager *this)
{
  struct AppResolverTelemetry *v2; // rax
  int v3; // edx
  int v4; // edi
  int v5; // eax
  int v6; // r14d
  int v8; // [rsp+20h] [rbp-E0h]
  int v9; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v10[2]; // [rsp+34h] [rbp-CCh] BYREF
  int v11; // [rsp+3Ch] [rbp-C4h] BYREF
  _QWORD v12[40]; // [rsp+40h] [rbp-C0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1B8h] [rbp+B8h]

  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  v11 = 0;
  if ( *((_BYTE *)this + 50) )
  {
    CAppResolverCacheManager::UnregisterForNotifications(this);
    *((_BYTE *)this + 50) = 0;
  }
  if ( !*((_BYTE *)this + 49) )
  {
    v2 = AppResolverTelemetry::Instance();
    wil::ActivityBase<1,35184372088832,5>::ActivityBase<1,35184372088832,5>(
      (__int64)v12,
      *((_QWORD *)v2 + 1),
      (__int64)"ARCManager_RegisterForDiskNotifications");
    v12[0] = &AppResolverTelemetry::ARCManager_RegisterForDiskNotifications::`vftable';
    AppResolverTelemetry::ARCManager_RegisterForDiskNotifications::StartActivity((AppResolverTelemetry::ARCManager_RegisterForDiskNotifications *)v12);
    if ( !*((_DWORD *)this + 175) )
      SendNotifyMessageW(*((HWND *)this + 79), 0x8002u, 0LL, 0LL);
    v3 = v11;
    v4 = 0;
    v9 = 0;
    while ( 1 )
    {
      if ( v3 < 0 )
      {
LABEL_20:
        wil::ActivityBase<1,35184372088832,5>::Stop((__int64)v12, v3);
        v12[0] = &AppResolverTelemetry::ARCManager_RegisterForDiskNotifications::`vftable';
        wil::ActivityBase<1,35184372088832,5>::Destroy(v12);
        wil::ActivityBase<1,35184372088832,5>::~ActivityBase<1,35184372088832,5>((__int64)v12);
        break;
      }
      if ( *((_DWORD *)this + v4 + 74) == 3 || !*((_QWORD *)this + 3 * v4 + 49) )
      {
        v10[1] = *((_DWORD *)this + v4 + 74);
        AppResolverTelemetry::ARCManager_RegisterForDiskNotifications::RootSkipped<int &,unsigned int>((__int64)v12);
      }
      else
      {
        v5 = CAppResolverNotifyWnd::RegisterDiskEventNotification(
               (CAppResolverCacheManager *)((char *)this + 632),
               *((KNOWNFOLDERID **)&CAppResolverCacheManager::c_rgrfi + 2 * v4),
               *((_DWORD *)&CAppResolverCacheManager::c_rgrfi + 4 * v4 + 2),
               (bool)&CAppResolverCacheManager::c_rgrfi,
               v10);
        v6 = v5;
        if ( v5 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x2CB,
            (unsigned int)"shell\\shell32\\appresolvercache.cpp",
            (const char *)(unsigned int)v5,
            v8);
        v11 = v6;
        if ( v6 >= 0 )
        {
          *((_DWORD *)this + v4 + 84) = v10[0];
          AppResolverTraceInfo((wchar_t *)L"-ARC: Registered root#%d for change notification: id=%d", (unsigned int)v4);
          v3 = v11;
          if ( v11 >= 0 )
            goto LABEL_17;
        }
        AppResolverTelemetry::ARCManager_RegisterForDiskNotifications::RootNotificationRegistrationFailed<int &,long &>(
          v12,
          &v9,
          &v11);
      }
      v3 = v11;
LABEL_17:
      v9 = ++v4;
      if ( v4 >= 10 )
      {
        if ( v3 >= 0 )
          *((_BYTE *)this + 49) = 1;
        goto LABEL_20;
      }
    }
  }
  LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
  return (unsigned int)v11;
}
