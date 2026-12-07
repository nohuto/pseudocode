/*
 * XREFs of UcInitialize
 * Callers:
 *     EtwpInitialize
 *     ExpInitSystemPhase1
 *     Phase1InitializationDiscard
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     TraceLoggingRegisterEx_EtwRegister_EtwSetInformation
 *     UcpLogUnexpectedCodePathEvent
 */

__int64 __fastcall UcInitialize(int a1)
{
  unsigned int v1; // ebx
  KIRQL v2; // al
  __int64 v3; // rdi
  KIRQL v4; // si
  __int64 v5; // rdx
  _DWORD v7[6]; // [rsp+20h] [rbp-18h] BYREF

  if ( a1 == 2 )
  {
    UcIsWNFInfraInitialized = 1;
    return 0;
  }
  if ( !a1 && !UcIsSystemReadyForLiveDump )
  {
    UcSpinLock = 0LL;
    qword_140EF52F8 = (__int64)&UcpTriggeredList;
    UcpTriggeredList = (__int64)&UcpTriggeredList;
    qword_140EF5308 = (__int64)&UcpOneSettingsClientConfigurationList;
    UcpOneSettingsClientConfigurationList = (__int64)&UcpOneSettingsClientConfigurationList;
    UcIsSystemReadyForLiveDump = 1;
    return 0;
  }
  v1 = 259;
  if ( a1 == 1 && !UcIsTraceLoggingInitialized )
  {
    TraceLoggingRegisterEx_EtwRegister_EtwSetInformation((__int64)&dword_140E0A0E0, 0LL, 0LL);
    v2 = KeAcquireSpinLockRaiseToDpc(&UcSpinLock);
    v3 = UcpTriggeredList;
    v4 = v2;
    UcpMaxTriggeredNodeExcceded = 0;
    UcIsTraceLoggingInitialized = 1;
    while ( (__int64 *)v3 != &UcpTriggeredList )
    {
      v5 = *(unsigned int *)(v3 - 16);
      v7[0] = *(_DWORD *)(v3 + 24);
      v7[1] = *(_DWORD *)(v3 + 28);
      v7[2] = *(_DWORD *)(v3 + 32);
      UcpLogUnexpectedCodePathEvent((__int64)v7, v5);
      v3 = *(_QWORD *)v3;
    }
    v1 = 0;
    KeReleaseSpinLock(&UcSpinLock, v4);
  }
  return v1;
}
