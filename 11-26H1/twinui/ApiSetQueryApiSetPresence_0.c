/*
 * XREFs of ApiSetQueryApiSetPresence_0 @ 0x18010FEB7
 * Callers:
 *     IsQueryWin32SubsystemHostPresent @ 0x180109280 (IsQueryWin32SubsystemHostPresent.c)
 *     IsWTSRegisterSessionNotificationPresent @ 0x180109EE0 (IsWTSRegisterSessionNotificationPresent.c)
 *     IsUMgrOpenProcessTokenForQueryPresent @ 0x18010A080 (IsUMgrOpenProcessTokenForQueryPresent.c)
 *     IsComCtl32Present @ 0x18010D014 (IsComCtl32Present.c)
 *     IsGetColorFromPreferencePresent @ 0x18010D294 (IsGetColorFromPreferencePresent.c)
 *     IsGetThreadDesktopPresent @ 0x18010D388 (IsGetThreadDesktopPresent.c)
 *     IsCflGetScenarioDataPresent @ 0x18010D590 (IsCflGetScenarioDataPresent.c)
 *     IsGetSysColorPresent @ 0x180110514 (IsGetSysColorPresent.c)
 *     IsActivateHostPresent @ 0x180110568 (IsActivateHostPresent.c)
 *     IsWPDeveloperAppAllowedPresent @ 0x18011066C (IsWPDeveloperAppAllowedPresent.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall ApiSetQueryApiSetPresence_0(__int64 a1, __int64 a2)
{
  return ApiSetQueryApiSetPresence(a1, a2);
}
