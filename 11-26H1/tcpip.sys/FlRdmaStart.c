/*
 * XREFs of FlRdmaStart
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 *     FlpInitializeProviderState
 *     FlRdmapReloadRegistryConfig
 */

int FlRdmaStart()
{
  int result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState((__int64)&FlRdmapProviderState);
  if ( result >= 0 )
  {
    FlRdmapFlConfiguredNdkpiVersion = 65538;
    FlRdmapReloadRegistryConfig();
    result = NmrRegisterProvider(&stru_14022C1E8, &stru_14022C1E8, &qword_14022C230);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      v1 = NmrRegisterProvider(&stru_14022BFE8, &stru_14022BFE8, &qword_14022C030);
      if ( v1 >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 0x100uLL;
        return 0;
      }
      else
      {
        NmrDeregisterProvider(qword_14022C230);
        NmrWaitForProviderDeregisterComplete(qword_14022C230);
        FlpDereferenceDriver();
        result = v1;
        qword_14022C230 = 0LL;
      }
    }
  }
  return result;
}
