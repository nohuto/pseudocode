/*
 * XREFs of HvlpGetPageListIterator
 * Callers:
 *     HvlAddPagesCallbackRoutine
 *     HvlMarkHiberPhase
 *     HvlpEndSecurePageListIteration
 *     HvlpGetEncryptedDataFromHypervisor
 *     HvlpGetPageList
 *     HvlpSetupPageListIteration
 *     HvlpStartSecurePageListIteration
 * Callees:
 *     <none>
 */

void *__fastcall HvlpGetPageListIterator(int a1)
{
  void *result; // rax

  result = &HvlpIteratorCrashdump;
  if ( !a1 )
  {
    return &HvlpIteratorHibernate;
  }
  return result;
}
