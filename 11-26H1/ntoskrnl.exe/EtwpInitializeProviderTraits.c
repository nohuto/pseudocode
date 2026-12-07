/*
 * XREFs of EtwpInitializeProviderTraits
 * Callers:
 *     EtwpInitialize
 * Callees:
 *     KeInitializeGuardedMutex
 */

void EtwpInitializeProviderTraits()
{
  KeInitializeGuardedMutex(&EtwpProviderTraitsKmMutex);
  EtwpProviderTraitsKmTree = 0LL;
  KeInitializeGuardedMutex(&EtwpProviderTraitsUmMutex);
  EtwpProviderTraitsUmTree = 0LL;
}
