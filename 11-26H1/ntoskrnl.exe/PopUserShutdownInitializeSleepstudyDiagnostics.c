/*
 * XREFs of PopUserShutdownInitializeSleepstudyDiagnostics
 * Callers:
 *     PopUserShutdownScenarioInitialize
 * Callees:
 *     RtlInitUnicodeString
 *     SleepstudyHelperBuildBlocker
 *     SleepstudyHelperCreateBlockerFromGuid
 *     SleepstudyHelperCreateLibrary
 *     SleepstudyHelperDestroyBlockerBuilder
 */

__int64 PopUserShutdownInitializeSleepstudyDiagnostics()
{
  __int64 result; // rax
  __int64 v1; // rdi
  __int64 *v2; // rbx
  __int128 v3; // [rsp+30h] [rbp-9h] BYREF
  _QWORD v4[2]; // [rsp+40h] [rbp+7h]
  UNICODE_STRING DestinationString; // [rsp+50h] [rbp+17h] BYREF
  UNICODE_STRING v6; // [rsp+60h] [rbp+27h] BYREF
  _OWORD v7[2]; // [rsp+70h] [rbp+37h] BYREF
  __int64 *v8; // [rsp+A0h] [rbp+67h] BYREF

  v8 = 0LL;
  result = SleepstudyHelperCreateLibrary(1347639124, &PopUserShutdownLibraryHandle);
  if ( (int)result >= 0 )
  {
    *(_QWORD *)&v3 = 0x5AADDAADDLL;
    v7[0] = GUID_USER_SHUTDOWN_PO_BLOCKER;
    *((_QWORD *)&v3 + 1) = 120LL;
    RtlInitUnicodeString(&DestinationString, L"PO Burst");
    v4[0] = &PopUserShutdownPoBlockerHandle;
    v7[1] = GUID_USER_SHUTDOWN_WINLOGON_BLOCKER;
    RtlInitUnicodeString(&v6, L"Winlogon");
    v1 = 0LL;
    v4[1] = &PopUserShutdownWinlogonBlockerHandle;
    do
    {
      result = SleepstudyHelperCreateBlockerFromGuid(
                 PopUserShutdownLibraryHandle,
                 &v3,
                 &v7[(unsigned int)v1],
                 &DestinationString + (unsigned int)v1,
                 4u,
                 &v8);
      v2 = v8;
      if ( (int)result < 0 )
      {
        break;
      }
      result = SleepstudyHelperBuildBlocker(v8, (PKSPIN_LOCK *)v4[v1]);
      if ( (int)result < 0 )
      {
        break;
      }
      v2 = 0LL;
      v1 = (unsigned int)(v1 + 1);
      v8 = 0LL;
    }
    while ( (unsigned int)v1 < 2 );
    if ( v2 )
    {
      return SleepstudyHelperDestroyBlockerBuilder(v2);
    }
  }
  return result;
}
