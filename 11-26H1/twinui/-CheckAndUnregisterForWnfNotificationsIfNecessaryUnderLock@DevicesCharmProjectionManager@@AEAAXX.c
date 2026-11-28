/*
 * XREFs of ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x1802FD534
 * Callers:
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x1802FDD20 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 *     ?Shutdown@DevicesCharmProjectionManager@@UEAAXXZ @ 0x1802FEAE0 (-Shutdown@DevicesCharmProjectionManager@@UEAAXXZ.c)
 * Callees:
 *     WPP_SF_ @ 0x180165328 (WPP_SF_.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock(
        DevicesCharmProjectionManager *this)
{
  PVOID *v2; // rcx
  __int64 v3; // rdx

  v2 = (PVOID *)WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Au, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
    v2 = (PVOID *)WPP_GLOBAL_Control;
  }
  if ( !*((_DWORD *)this + 12) )
  {
    v3 = *((_QWORD *)this + 13);
    if ( v3 )
    {
      if ( !(*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v3 + 56LL))(*((_QWORD *)this + 13)) )
        return;
      v2 = (PVOID *)WPP_GLOBAL_Control;
    }
    if ( *((_QWORD *)this + 11) )
    {
      if ( v2 != &WPP_GLOBAL_Control && (*((_BYTE *)v2 + 108) & 1) != 0 && *((_BYTE *)v2 + 105) >= 4u )
        WPP_SF_((__int64)v2[12], 0x3Cu, (__int64)&WPP_239ccf8195023ab7a93406cf44abe986_Traceguids);
      RtlUnsubscribeWnfNotificationWithCompletionCallback(
        *((_QWORD *)this + 11),
        DevicesCharmProjectionManager::WnfUnregisterCompleteCallback,
        this);
      *((_QWORD *)this + 11) = 0LL;
    }
  }
}
