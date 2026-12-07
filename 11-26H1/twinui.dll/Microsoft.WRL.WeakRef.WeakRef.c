/*
 * XREFs of ??0WeakRef@WRL@Microsoft@@QEAA@XZ
 * Callers:
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z
 *     ??0CInputDialExperienceManager@@QEAA@XZ
 *     ??0CLockScreenCallBroker@@QEAA@XZ
 *     ??0PublicShellFeedbackBroker@@QEAA@XZ
 *     ??0SchemaDef@bond@@QEAA@XZ
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z
 * Callees:
 *     <none>
 */

Microsoft::WRL::WeakRef *__fastcall Microsoft::WRL::WeakRef::WeakRef(Microsoft::WRL::WeakRef *this)
{
  *(_QWORD *)this = 0LL;
  return this;
}
