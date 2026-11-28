/*
 * XREFs of FlpIsServiceChainDeleted @ 0x1401B1A68
 * Callers:
 *     FlFlsProviderDetachFromInterface @ 0x1401B05C0 (FlFlsProviderDetachFromInterface.c)
 *     FlpCreateServiceChainNode @ 0x1401B14B8 (FlpCreateServiceChainNode.c)
 * Callees:
 *     <none>
 */

char __fastcall FlpIsServiceChainDeleted(__int64 a1)
{
  char result; // al

  result = 0;
  if ( !a1 || *(_BYTE *)(a1 + 25) )
    return 1;
  return result;
}
