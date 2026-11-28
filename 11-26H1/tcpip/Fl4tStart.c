/*
 * XREFs of Fl4tStart @ 0x1401B2C30
 * Callers:
 *     <none>
 * Callees:
 *     FlpInitializeProviderState @ 0x140156488 (FlpInitializeProviderState.c)
 */

int Fl4tStart()
{
  int result; // eax

  result = FlpInitializeProviderState((__int64)&Fl4tpProviderState);
  if ( result >= 0 )
  {
    result = NmrRegisterProvider(&stru_14022B348, &stru_14022B348, &qword_14022B390);
    if ( result >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      FlStartedModules |= 0x40uLL;
      return 0;
    }
  }
  return result;
}
