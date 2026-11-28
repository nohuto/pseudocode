/*
 * XREFs of ?CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x180476808
 * Callers:
 *     ?HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConnectionState@@@Z @ 0x180476F30 (-HandleCurrentConnectionStateChangedUnderLock@DevicesCharmProjectionManager@@AEAAXW4MiracastConn.c)
 *     ?Shutdown@DevicesCharmProjectionManager@@UEAAXXZ @ 0x180477AD0 (-Shutdown@DevicesCharmProjectionManager@@UEAAXXZ.c)
 * Callees:
 *     ?SetControlAccessible@CTileHost@@UEAAXH@Z @ 0x18013B200 (-SetControlAccessible@CTileHost@@UEAAXH@Z.c)
 *     WPP_SF_ @ 0x1801F137C (WPP_SF_.c)
 *     ?UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ @ 0x180478A1C (-UnregisterForWnfNotificationsUnderLock@DevicesCharmProjectionManager@@AEAAXXZ.c)
 */

void __fastcall DevicesCharmProjectionManager::CheckAndUnregisterForWnfNotificationsIfNecessaryUnderLock(
        DevicesCharmProjectionManager *this)
{
  __int64 v2; // rsi

  if ( WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 108) & 2) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 105) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 12), 0x3Au, (__int64)&WPP_69c03e50fcb11148c530c9f4e5c53cac_Traceguids);
  }
  if ( !*((_DWORD *)this + 10) )
  {
    v2 = *((_QWORD *)this + 12);
    if ( !v2 || (*(unsigned __int8 (__fastcall **)(_QWORD))(*(_QWORD *)v2 + 56LL))(*((_QWORD *)this + 12)) )
      DevicesCharmProjectionManager::UnregisterForWnfNotificationsUnderLock(this);
  }
}
