/*
 * XREFs of Fl6lStart
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet
 */

NTSTATUS Fl6lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet((__int64)&unk_14022BE68);
  Fl6lpProviderState = 1;
  result = NmrRegisterProvider(&stru_14022BCB8, &stru_14022BCB8, &qword_14022BD00);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 2uLL;
    return 0;
  }
  return result;
}
