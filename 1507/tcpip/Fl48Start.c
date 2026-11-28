/*
 * XREFs of Fl48Start @ 0x1C009EAE0
 * Callers:
 *     <none>
 * Callees:
 *     FlpPCFCheckPersistentConfig @ 0x1C009EB68 (FlpPCFCheckPersistentConfig.c)
 *     FlpInitializeProviderState @ 0x1C009ED70 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C017F1F8 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl48Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // ebx

  result = FlpInitializeProviderState(&Fl48pProviderState);
  if ( result >= 0 )
  {
    qword_1C01B9258 = (__int64)&Fl48pProviderState;
    result = NmrRegisterProvider(&stru_1C01BEAF0, &stru_1C01BEAF0, &qword_1C01BEB38);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig(&Fl48pProviderState);
      v1 = NmrRegisterProvider(&stru_1C01BE888, &stru_1C01BE888, &qword_1C01BE8D0);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C01BEB38);
        NmrWaitForProviderDeregisterComplete(qword_1C01BEB38);
        FlpDereferenceDriver();
        qword_1C01BEB38 = 0LL;
        return v1;
      }
      else
      {
        _InterlockedIncrement(&FlpReferenceCount);
        _InterlockedExchangeAdd(&FlStartedModules, 0x10u);
        return 0;
      }
    }
  }
  return result;
}
