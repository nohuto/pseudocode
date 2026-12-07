/*
 * XREFs of UpdateKeyLights
 * Callers:
 *     xxxChangeForegroundKeyboardTable
 *     xxxUpdateGlobalsAndSendKeyEvent
 * Callees:
 *     UpdateToggleKeyAndLights
 */

void __fastcall UpdateKeyLights(int a1, __int64 a2, __int64 a3)
{
  UpdateToggleKeyAndLights(a1 != 0, a2, a3);
}
