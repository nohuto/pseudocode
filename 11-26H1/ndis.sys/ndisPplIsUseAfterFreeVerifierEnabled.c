/*
 * XREFs of ndisPplIsUseAfterFreeVerifierEnabled
 * Callers:
 *     ?ndisPplConfigureVerifier@@YAXPEAU_NDIS_POOL_HEADER@@PEAX_N@Z
 * Callees:
 *     ?ndisDriverVerifierNdisFlagEnabledForCaller@@YA_NPEAX@Z
 */

char __fastcall ndisPplIsUseAfterFreeVerifierEnabled(void *a1, char a2)
{
  bool v4; // al
  char v5; // cl

  if ( ndisDisableNblUseAfterFreeVerifier )
  {
    return 0;
  }
  if ( KeGetCurrentIrql() )
  {
    return a2;
  }
  v4 = ndisDriverVerifierNdisFlagEnabledForCaller(a1);
  v5 = a2;
  if ( v4 )
  {
    return 1;
  }
  return v5;
}
