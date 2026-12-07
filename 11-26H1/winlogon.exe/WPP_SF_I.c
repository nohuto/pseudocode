/*
 * XREFs of WPP_SF_I
 * Callers:
 *     ?GetUserPresenceMonitorConfiguration@CUser@@AEAAXPEA_KPEAH@Z
 *     ?IsUserStillActive@@YAH_K@Z
 *     ?StartUserPresencePollingUnderLock@CUser@@AEAAXXZ
 *     ?UserPresenceCallback@CUser@@CAXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU_TP_TIMER@@@Z
 * Callees:
 *     <none>
 */

__int64 WPP_SF_I(__int64 a1, unsigned __int16 a2, __int64 a3, ...)
{
  va_list va; // [rsp+68h] [rbp+20h] BYREF

  va_start(va, a3);
  return EtwTraceMessage(a1, 43LL, (__int64)&WPP_b6df8d0552013343f960c47a91758575_Traceguids, a2, (__int64)va, 8LL, 0LL);
}
