/*
 * XREFs of Fl68Start @ 0x1C009EA50
 * Callers:
 *     <none>
 * Callees:
 *     FlpPCFCheckPersistentConfig @ 0x1C009EB68 (FlpPCFCheckPersistentConfig.c)
 *     FlpInitializeProviderState @ 0x1C009ED70 (FlpInitializeProviderState.c)
 *     FlpDereferenceDriver @ 0x1C017F1F8 (FlpDereferenceDriver.c)
 */

NTSTATUS Fl68Start()
{
  NTSTATUS result; // eax
  NTSTATUS v1; // edi

  result = FlpInitializeProviderState(&Fl68pProviderState);
  if ( result >= 0 )
  {
    qword_1C01B9260 = (__int64)&Fl68pProviderState;
    result = NmrRegisterProvider(&stru_1C01BE7F0, &stru_1C01BE7F0, &qword_1C01BE838);
    if ( result >= 0 )
    {
      _InterlockedAdd(&FlpReferenceCount, 1u);
      FlpPCFCheckPersistentConfig(&Fl68pProviderState);
      v1 = NmrRegisterProvider(&stru_1C01BE588, &stru_1C01BE588, &qword_1C01BE5D0);
      if ( v1 < 0 )
      {
        NmrDeregisterProvider(qword_1C01BE838);
        NmrWaitForProviderDeregisterComplete(qword_1C01BE838);
        FlpDereferenceDriver();
        qword_1C01BE838 = 0LL;
        return v1;
      }
      else
      {
        _InterlockedAdd(&FlpReferenceCount, 1u);
        _InterlockedExchangeAdd(&FlStartedModules, 1u);
        return 0;
      }
    }
  }
  return result;
}
