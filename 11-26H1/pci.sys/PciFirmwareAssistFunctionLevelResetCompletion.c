/*
 * XREFs of PciFirmwareAssistFunctionLevelResetCompletion
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

LONG __fastcall PciFirmwareAssistFunctionLevelResetCompletion(int a1, _KEVENT *a2)
{
  a2[1].Header.LockNV = a1;
  return KeSetEvent(a2, 0, 0);
}
