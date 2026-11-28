/*
 * XREFs of ??0WeakRef@WRL@Microsoft@@QEAA@XZ @ 0x180017670
 * Callers:
 *     ??$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YAJPEAPEAVEventTargetArray@012@$$QEA_K@Z @ 0x180017418 (--$MakeAndInitialize@VEventTargetArray@Details@WRL@Microsoft@@V1234@_K@Details@WRL@Microsoft@@YA.c)
 *     ?RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z @ 0x180017574 (-RuntimeClassInitialize@EventTargetArray@Details@WRL@Microsoft@@QEAAJ_K@Z.c)
 *     ??0SchemaDef@bond@@QEAA@XZ @ 0x180081214 (--0SchemaDef@bond@@QEAA@XZ.c)
 *     ??0CLockScreenCallBroker@@QEAA@XZ @ 0x1800F62B0 (--0CLockScreenCallBroker@@QEAA@XZ.c)
 *     ??0PublicShellFeedbackBroker@@QEAA@XZ @ 0x180219C60 (--0PublicShellFeedbackBroker@@QEAA@XZ.c)
 *     ??0CInputDialExperienceManager@@QEAA@XZ @ 0x18022ADC8 (--0CInputDialExperienceManager@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

Microsoft::WRL::WeakRef *__fastcall Microsoft::WRL::WeakRef::WeakRef(Microsoft::WRL::WeakRef *this)
{
  *(_QWORD *)this = 0LL;
  return this;
}
