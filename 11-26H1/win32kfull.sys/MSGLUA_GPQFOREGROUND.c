/*
 * XREFs of ?MSGLUA_GPQFOREGROUND@@YAXXZ
 * Callers:
 *     ?xxxSendInput@@YAIIPEAUtagINPUT@@@Z
 *     EditionChangeForegroundQueueForMouseInput
 *     EditionChangeForegroundQueueForMouseInputWithSourceIdentity
 *     EditionEnforceMouseProducerForegroundAccess
 *     EditionForegroundQAccessibleToMouseProducer
 *     EditionLLMouseButtonHook
 *     EditionLLMouseButtonHookWithSourceIdentity
 *     EditionLLMouseWheelHook
 *     EditionLLMouseWheelHookWithSourceIdentity
 *     EditionxxxReportMouseBreakToAccessibility
 *     EditionxxxReportMouseBreakToAccessibilityWithSourceIdentity
 * Callees:
 *     ?MSGLUA_GPQFOREGROUNDPTI@@YAXPEAUtagTHREADINFO@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 */

void MSGLUA_GPQFOREGROUND(void)
{
  struct tagTHREADINFO *v0; // rax
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9

  v0 = PtiCurrent();
  MSGLUA_GPQFOREGROUNDPTI(v0, v1, v2, v3);
}
