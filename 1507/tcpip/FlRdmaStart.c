/*
 * XREFs of FlRdmaStart @ 0x1C009E660
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x1C009ED70 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C017F1F8 (FlpDereferenceDriver.c)
 */

NTSTATUS FlRdmaStart()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  if ( !MmIsThisAnNtAsSystem() )
    return 0;
  result = FlpInitializeProviderState(&FlRdmapProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&ProviderCharacteristics, &ProviderCharacteristics, &NmrProviderHandle);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_1C01BF7A8, &stru_1C01BF7A8, &qword_1C01BF7F0);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(NmrProviderHandle);
        NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
        FlpDereferenceDriver();
        NmrProviderHandle = 0LL;
        return v1;
      }
      _InterlockedIncrement(&FlpReferenceCount);
      _InterlockedExchangeAdd(&FlStartedModules, 0x100u);
      return 0;
    }
  }
  return result;
}
