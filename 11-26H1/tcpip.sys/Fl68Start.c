/*
 * XREFs of Fl68Start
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

int Fl68Start()
{
  int result; // eax
  int started; // ebx

  result = FlpInitializeProviderState((__int64)&Fl68pProviderState);
  if ( result >= 0 )
  {
    qword_14022CD90 = (__int64)&Fl68pProviderState;
    started = FlpStartFlsProvider(byte_14022AF98);
    if ( started >= 0 )
    {
      _InterlockedIncrement(&FlpReferenceCount);
      result = NmrRegisterProvider(&stru_14022AF08, &stru_14022AF08, &qword_14022AF50);
      if ( result < 0 )
      {
        return result;
      }
      _InterlockedIncrement(&FlpReferenceCount);
      FlpPCFCheckPersistentConfig((__int64)&Fl68pProviderState);
      started = NmrRegisterProvider(&stru_14022AD08, &stru_14022AD08, &qword_14022AD50);
      if ( started < 0 )
      {
        NmrDeregisterProvider(qword_14022AF50);
        NmrWaitForProviderDeregisterComplete(qword_14022AF50);
        FlpDereferenceDriver();
        qword_14022AF50 = 0LL;
        FlpStopFlsProvider((__int64)byte_14022AF98);
        FlpWaitFlsProvider((__int64)byte_14022AF98);
        qword_14022AFE0 = 0LL;
        FlpDereferenceDriver();
      }
      else
      {
        _InterlockedIncrement(&FlpReferenceCount);
        FlStartedModules |= 1uLL;
        return 0;
      }
    }
    return started;
  }
  return result;
}
