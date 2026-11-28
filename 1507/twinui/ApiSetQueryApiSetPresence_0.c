/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x1801466B0
 * Callers:
 *     IsWinStationConnectAndLockDesktopPresent @ 0x18013DC64 (IsWinStationConnectAndLockDesktopPresent.c)
 *     IsComCtl32Present @ 0x180145DF0 (IsComCtl32Present.c)
 *     IsOleInitializePresent @ 0x180146874 (IsOleInitializePresent.c)
 *     IsPolicyManager_GetPolicyStringPresent @ 0x180146BA4 (IsPolicyManager_GetPolicyStringPresent.c)
 *     IsSHRestrictedPresent @ 0x180147EDC (IsSHRestrictedPresent.c)
 *     IsGetThreadDesktopPresent @ 0x180147F30 (IsGetThreadDesktopPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x180148340 (IsWPDeveloperAppAllowedPresent.c)
 *     IsWTSRegisterSessionNotificationPresent @ 0x1801483F4 (IsWTSRegisterSessionNotificationPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
