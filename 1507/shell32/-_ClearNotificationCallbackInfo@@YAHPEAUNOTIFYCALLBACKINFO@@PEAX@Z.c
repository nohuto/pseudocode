/*
 * XREFs of ?_ClearNotificationCallbackInfo@@YAHPEAUNOTIFYCALLBACKINFO@@PEAX@Z @ 0x180252850
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800CDB70 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?_FlushDelayNotifications@CChangeNotify@@AEAAXXZ @ 0x18025295C (-_FlushDelayNotifications@CChangeNotify@@AEAAXXZ.c)
 * Callees:
 *     memset_0 @ 0x180165936 (memset_0.c)
 */

__int64 __fastcall _ClearNotificationCallbackInfo(LPVOID *p, void *pData)
{
  if ( p )
  {
    CoTaskMemFree(p[1]);
    CoTaskMemFree(p[2]);
    memset_0(p, 0, 0x20uLL);
  }
  return 1LL;
}
