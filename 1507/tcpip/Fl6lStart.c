/*
 * XREFs of Fl6lStart @ 0x1C009ED20
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1C009EE18 (FlpInitializeInterfaceSet.c)
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet(&unk_1C01BF6B0);
  Fl6lpProviderState = 1;
  result = NmrRegisterProvider(&stru_1C01BF498, &stru_1C01BF498, &qword_1C01BF4E0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    _InterlockedExchangeAdd(&FlStartedModules, 2u);
    return 0;
  }
  return result;
}
