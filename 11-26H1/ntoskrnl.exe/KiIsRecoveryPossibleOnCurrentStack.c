/*
 * XREFs of KiIsRecoveryPossibleOnCurrentStack
 * Callers:
 *     KiAttemptBugcheckRecovery
 * Callees:
 *     <none>
 */

bool KiIsRecoveryPossibleOnCurrentStack()
{
  struct _KPRCB *CurrentPrcb; // rcx
  unsigned __int8 NestingLevel; // al
  bool result; // al

  result = !KeGetPcr()->Prcb.CombinedNmiMceActive
        && (CurrentPrcb = KeGetCurrentPrcb(), NestingLevel = CurrentPrcb->NestingLevel, NestingLevel < 2u)
        && (NestingLevel != 1 || CurrentPrcb->DpcRoutineActive)
        && LODWORD(KiBugCheckData[0]) != 127
        && LODWORD(KiBugCheckData[0]) != 226
        && LODWORD(KiBugCheckData[0]) != 251
        && LODWORD(KiBugCheckData[0]) != 265
        && LODWORD(KiBugCheckData[0]) != 273
        && LODWORD(KiBugCheckData[0]) != 313
        && LODWORD(KiBugCheckData[0]) != 395
        && LODWORD(KiBugCheckData[0]) != 456
        && LODWORD(KiBugCheckData[0]) != 131073;
  return result;
}
