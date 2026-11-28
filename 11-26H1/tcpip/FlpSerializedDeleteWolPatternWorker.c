/*
 * XREFs of FlpSerializedDeleteWolPatternWorker @ 0x140108050
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceWolProviderInterface @ 0x1401069B0 (FlpDereferenceWolProviderInterface.c)
 *     FlpRemoveWolPattern @ 0x140108094 (FlpRemoveWolPattern.c)
 */

LONG __fastcall FlpSerializedDeleteWolPatternWorker(__int64 a1, __int64 a2)
{
  void *v2; // rbx

  v2 = *(void **)(a2 + 40);
  FlpRemoveWolPattern(a1, v2);
  ExFreePoolWithTag(v2, 0);
  return FlpDereferenceWolProviderInterface(a1);
}
