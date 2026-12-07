/*
 * XREFs of KeReleaseMutant
 * Callers:
 *     DifKeReleaseMutantWrapper
 *     DifKeReleaseMutexWrapper
 *     EtwpEnableMetaProviderGuid
 *     EtwpFixBootLoggers
 *     LdrpGetAlternateResourceModuleHandleEx
 *     LdrpGetFromMUIMemCache
 *     LdrpSetAlternateResourceModuleHandle
 *     LdrUnloadAlternateResourceModuleEx
 *     WmipBuildTraceDeviceList
 *     WmipReceiveNotifications
 * Callees:
 *     KeReleaseMutantEx
 */

LONG __stdcall KeReleaseMutant(PRKMUTANT Mutant, KPRIORITY Increment, BOOLEAN Abandoned, BOOLEAN Wait)
{
  char v5; // r8
  LONG v7; // [rsp+40h] [rbp+18h] BYREF

  v7 = 0;
  v5 = (Abandoned != 0) + 4;
  if ( Wait )
  {
    v5 = (Abandoned != 0) + 6;
  }
  KeReleaseMutantEx((ULONG_PTR)Mutant, Increment, v5, &v7);
  return v7;
}
