/*
 * XREFs of FlRdmaStart @ 0x1401B4140
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x140156488 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1401AA480 (FlpDereferenceDriver.c)
 *     FlRdmapReloadRegistryConfig @ 0x1401B4B50 (FlRdmapReloadRegistryConfig.c)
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
