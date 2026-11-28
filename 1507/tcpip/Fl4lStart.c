/*
 * XREFs of Fl4lStart @ 0x1C009ECD0
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C009EE18 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl4lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C01BF3A0);
  Fl4lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C01BF188, &stru_1C01BF188, &qword_1C01BF1D0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    _InterlockedExchangeAdd(&FlStartedModules, 0x20u);
    return 0;
  }
  return result;
}
