/*
 * XREFs of PopBSDiagInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     ExSubscribeWnfStateChange
 *     KeRegisterBugCheckReasonCallback
 *     PopBSDiagSetTriageData
 */

__int64 PopBSDiagInitialize()
{
  *(_OWORD *)xmmword_140F0D118 = 0LL;
  xmmword_140F0D118[0] = 0LL;
  PopBSDiagSetTriageData(3, (__int64)&PopAction, 480);
  PopBSDiagSetTriageData(0, (__int64)&unk_140F0D200, 12);
  PopBSDiagSetTriageData(10, (__int64)qword_140F0D1E0, 32);
  PopBlackScreenDiagContext.State = 0;
  KeRegisterBugCheckReasonCallback(
    &PopBlackScreenDiagContext,
    (PKBUGCHECK_REASON_CALLBACK_ROUTINE)PopBSDiagBugcheckCallback,
    KbCallbackTriageDumpData,
    (PUCHAR)"POP_BLACK_SCREEN_DIAGNOSTICS");
  return ExSubscribeWnfStateChange(
           &qword_140F0D110,
           (volatile void *)&WNF_PO_POWER_BUTTON_STATE,
           1,
           0,
           (__int64)PopBSDiagButtonWnfCallback,
           (__int64)&PopBlackScreenDiagContext);
}
