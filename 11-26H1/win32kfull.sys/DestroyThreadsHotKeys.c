/*
 * XREFs of DestroyThreadsHotKeys
 * Callers:
 *     <none>
 * Callees:
 *     ?HKRemoveMatchingHotkeys@@YA_NPEAUtagTHREADINFO@@PEAUtagWND@@HW4HotkeyQueryType@@@Z
 *     ?PtiCurrent@@YAPEAUtagTHREADINFO@@XZ
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

void DestroyThreadsHotKeys()
{
  struct tagTHREADINFO *v0; // rax
  struct tagTHREADINFO *v1; // rbx

  v0 = PtiCurrent();
  v1 = v0;
  if ( *((_DWORD *)v0 + 236) )
  {
    HKRemoveMatchingHotkeys((__int64)v0, 0LL, 0LL, 0LL);
    if ( *((_DWORD *)v1 + 236) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 873);
    }
  }
}
