/*
 * XREFs of SshpUninitialize
 * Callers:
 *     SshInitialize
 * Callees:
 *     EtwUnregister
 *     SleepstudyHelperDestroyLibrary
 *     SSHSupportUnregisterPowerSettingCallback
 */

PVOID *SshpUninitialize()
{
  REGHANDLE v0; // rcx
  PVOID *result; // rax

  if ( SshpPowerSettingHandleInitialized )
  {
    SSHSupportUnregisterPowerSettingCallback();
    SshpPowerSettingHandleInitialized = 0;
  }
  if ( _InterlockedExchange(&SshpTelemetryHandleRegistered, 0) )
  {
    v0 = qword_140E084B0;
    qword_140E084B0 = 0LL;
    dword_140E08490 = 0;
    EtwUnregister(v0);
  }
  if ( _InterlockedExchange(&SshpTraceHandleRegistered, 0) )
  {
    EtwUnregister(SshpTraceHandle);
  }
  while ( 1 )
  {
    result = &SshpLibraryList;
    if ( SshpLibraryList == &SshpLibraryList )
    {
      break;
    }
    SleepstudyHelperDestroyLibrary((PVOID **)SshpLibraryList);
  }
  SshpInitialized = 0;
  return result;
}
