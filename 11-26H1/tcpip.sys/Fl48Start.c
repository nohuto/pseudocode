/*
 * XREFs of Fl48Start
 * Callers:
 *     <none>
 * Callees:
 *     FlpDereferenceDriver
 *     FlpInitializeProviderState
 *     FlpPCFCheckPersistentConfig
 *     FlpStartFlsProvider
 *     FlpStopFlsProvider
 *     FlpWaitFlsProvider
 */

__int64 Fl48Start()
{
  int started; // ebx

  started = FlpInitializeProviderState((__int64)&Fl48pProviderState);
  if ( started >= 0 )
  {
    qword_14022CD88 = (__int64)&Fl48pProviderState;
    started = FlpStartFlsProvider(byte_14022B2B8);
    if ( started >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      started = NmrRegisterProvider(&ProviderCharacteristics, &ProviderCharacteristics, &NmrProviderHandle);
      if ( started >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlpPCFCheckPersistentConfig((__int64)&Fl48pProviderState);
        started = NmrRegisterProvider(&stru_14022B028, &stru_14022B028, &qword_14022B070);
        if ( started >= 0 )
        {
          _InterlockedIncrement(&FlpReferenceCount);
          FlStartedModules |= 0x10uLL;
          return 0;
        }
        NmrDeregisterProvider(NmrProviderHandle);
        NmrWaitForProviderDeregisterComplete(NmrProviderHandle);
        FlpDereferenceDriver();
        NmrProviderHandle = 0LL;
      }
      FlpStopFlsProvider((__int64)byte_14022B2B8);
      FlpWaitFlsProvider((__int64)byte_14022B2B8);
      qword_14022B300 = 0LL;
      FlpDereferenceDriver();
    }
  }
  return (unsigned int)started;
}
