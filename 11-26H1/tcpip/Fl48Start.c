/*
 * XREFs of Fl48Start @ 0x140138AF0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x140156488 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1401AA480 (FlpDereferenceDriver.c)
 *     FlpPCFCheckPersistentConfig @ 0x1401AA560 (FlpPCFCheckPersistentConfig.c)
 *     FlpStartFlsProvider @ 0x1401B20B0 (FlpStartFlsProvider.c)
 *     FlpStopFlsProvider @ 0x1401B20F8 (FlpStopFlsProvider.c)
 *     FlpWaitFlsProvider @ 0x1401B2190 (FlpWaitFlsProvider.c)
 */

__int64 Fl48Start()
{
  NTSTATUS started; // ebx

  started = FlpInitializeProviderState(&Fl48pProviderState);
  if ( started >= 0 )
  {
    qword_14022CD88 = (__int64)&Fl48pProviderState;
    started = FlpStartFlsProvider(&unk_14022B2B8);
    if ( started >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      started = NmrRegisterProvider(&ProviderCharacteristics, &ProviderCharacteristics, &NmrProviderHandle);
      if ( started >= 0 )
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlpPCFCheckPersistentConfig(&Fl48pProviderState);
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
      FlpStopFlsProvider(&unk_14022B2B8);
      FlpWaitFlsProvider(&unk_14022B2B8);
      qword_14022B300 = 0LL;
      FlpDereferenceDriver();
    }
  }
  return (unsigned int)started;
}
