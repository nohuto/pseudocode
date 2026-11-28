/*
 * XREFs of ?_RefreshInternal@CQuietHoursManager@@AEAAX_N@Z @ 0x1800F82C0
 * Callers:
 *     ?OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z @ 0x1800770F0 (-OnMessage@CQuietHoursManager@@UEAAJI_K_J@Z.c)
 *     ?Refresh@CQuietHoursManager@@UEAAJXZ @ 0x1800F8380 (-Refresh@CQuietHoursManager@@UEAAJXZ.c)
 *     ?SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z @ 0x18012BF80 (-SetQuietHoursEnabled@CQuietHoursManager@@UEAAJH@Z.c)
 *     ?SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z @ 0x18044A9E0 (-SetCallsAllowed@CQuietHoursManager@@UEAAJH@Z.c)
 *     ?SetEntryTime@CQuietHoursManager@@UEAAJG@Z @ 0x18044AA50 (-SetEntryTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetExitTime@CQuietHoursManager@@UEAAJG@Z @ 0x18044AAC0 (-SetExitTime@CQuietHoursManager@@UEAAJG@Z.c)
 *     ?SetPreExitLeadTime@CQuietHoursManager@@UEAAJG@Z @ 0x18044AB30 (-SetPreExitLeadTime@CQuietHoursManager@@UEAAJG@Z.c)
 * Callees:
 *     ?_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ @ 0x1800B9AE0 (-_UpdateQuietHoursWindow@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z @ 0x1800B9B60 (-_UpdateTimers@CQuietHoursManager@@AEAAXW4QuietHoursTimerId@@@Z.c)
 *     ?_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ @ 0x1800F83C0 (-_ReadRegistryValues@CQuietHoursManager@@AEAAXXZ.c)
 *     ?_CancelTimers@CQuietHoursManager@@AEAAXXZ @ 0x18012BEC0 (-_CancelTimers@CQuietHoursManager@@AEAAXXZ.c)
 */

void __fastcall CQuietHoursManager::_RefreshInternal(CQuietHoursManager *this, char a2)
{
  CQuietHoursManager *v3; // rcx

  if ( a2 )
    CQuietHoursManager::_ReadRegistryValues(this);
  v3 = this;
  if ( !*((_BYTE *)this + 141)
    || (CQuietHoursManager::_UpdateQuietHoursWindow(this), v3 = this, *((_WORD *)this + 80) == *((_WORD *)this + 81)) )
  {
    CQuietHoursManager::_CancelTimers(v3);
  }
  else
  {
    CQuietHoursManager::_UpdateTimers((__int64)this, 4);
  }
  CQuietHoursManager::_EvaluatePolicy(this);
}
