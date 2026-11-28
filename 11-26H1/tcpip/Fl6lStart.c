/*
 * XREFs of Fl6lStart @ 0x1401B3660
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet @ 0x1401AA524 (FlpInitializeInterfaceSet.c)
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
