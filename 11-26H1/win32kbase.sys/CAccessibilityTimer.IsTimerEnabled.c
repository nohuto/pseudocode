/*
 * XREFs of ?IsTimerEnabled@CAccessibilityTimer@@CA_NW4_ACCESSIBILITY_TIMERS@@@Z
 * Callers:
 *     ?ExecuteTimer@CAccessibilityTimer@@SAXW4_ACCESSIBILITY_TIMERS@@@Z
 *     ?KillTimer@CAccessibilityTimer@@SA_NW4_ACCESSIBILITY_TIMERS@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall CAccessibilityTimer::IsTimerEnabled(__int64 a1, __int64 a2)
{
  return ((unsigned __int16)(1 << a1) & *(_WORD *)(W32GetUserSessionState(a1, a2) + 23020)) != 0;
}
