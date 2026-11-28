/*
 * XREFs of ?UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x180478A1C
 * Callers:
 *     ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x180476808 (-CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXX.c)
 * Callees:
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 */

void __fastcall DevicesCharmProjectionManager::UnregisterForWnfNotificationsUnderLock(
        DevicesCharmProjectionManager *this)
{
  if ( *((_QWORD *)this + 10) )
  {
    if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Cu, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
    }
    RtlUnsubscribeWnfNotificationWithCompletionCallback(
      *((_QWORD *)this + 10),
      DevicesCharmProjectionManager::WnfUnregisterCompleteCallback,
      this);
    *((_QWORD *)this + 10) = 0LL;
  }
}
