/*
 * XREFs of Fl4lStart
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeInterfaceSet
 */

NTSTATUS Fl4lStart()
{
  NTSTATUS result; // eax

  FlpInitializeInterfaceSet((__int64)&unk_14022BB38);
  Fl4lpProviderState = 1;
  result = NmrRegisterProvider(&stru_14022B988, &stru_14022B988, &qword_14022B9D0);
  if ( result >= 0 )
  {
    _InterlockedIncrement(&FlpReferenceCount);
    FlStartedModules |= 0x20uLL;
    return 0;
  }
  return result;
}
