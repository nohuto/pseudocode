/*
 * XREFs of RIMFreePointerDevice
 * Callers:
 *     CleanupTouchExtensibility
 *     RIMCreatePointerDeviceInfo
 *     RIMIDECreateHIDDesc
 *     RIMReleasePointerDeviceInfo
 * Callees:
 *     ApiSetFreePointerDeviceCalData
 *     ApiSetFreePointerDeviceCalibrationInfo
 *     GreDeleteFastMutex
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmFreePointerDeviceContacts
 *     RIMRemoveFromActiveDevices
 *     RIMRemoveFromCurrentPointerDevicesList
 */

void __fastcall RIMFreePointerDevice(__int64 a1, __int64 a2)
{
  char *v4; // rcx
  char *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rcx
  char *v8; // rcx
  char *v9; // rcx
  char *v10; // rcx
  char *v11; // rcx
  char *v12; // rcx

  RIMRemoveFromActiveDevices((struct RawInputManagerObject *)a1, a2);
  RIMRemoveFromCurrentPointerDevicesList(a1, (_QWORD *)a2);
  v4 = *(char **)(a2 + 1040);
  if ( v4 )
  {
    GreDeleteFastMutex(v4);
    *(_QWORD *)(a2 + 1040) = 0LL;
  }
  v5 = *(char **)(a2 + 944);
  if ( v5 )
  {
    GreDeleteFastMutex(v5);
    *(_QWORD *)(a2 + 944) = 0LL;
  }
  v6 = *(_QWORD *)(a2 + 408);
  if ( v6 )
  {
    ApiSetFreePointerDeviceCalData(v6);
    ApiSetFreePointerDeviceCalibrationInfo(*(_QWORD *)(a2 + 408));
    *(_QWORD *)(a2 + 408) = 0LL;
  }
  RIMCmFreePointerDeviceContacts(a2);
  v7 = *(_QWORD *)(a2 + 776);
  if ( v7 )
  {
    v8 = *(char **)(v7 + 24);
    if ( v8 )
    {
      GreDeleteFastMutex(v8);
      *(_QWORD *)(*(_QWORD *)(a2 + 776) + 24LL) = 0LL;
    }
    v9 = *(char **)(*(_QWORD *)(a2 + 776) + 16LL);
    if ( v9 )
    {
      GreDeleteFastMutex(v9);
      *(_QWORD *)(*(_QWORD *)(a2 + 776) + 16LL) = 0LL;
    }
    GreDeleteFastMutex(*(char **)(a2 + 776));
    *(_QWORD *)(a2 + 776) = 0LL;
  }
  v10 = *(char **)(a2 + 392);
  if ( v10 )
  {
    GreDeleteFastMutex(v10);
    *(_QWORD *)(a2 + 392) = 0LL;
  }
  v11 = *(char **)(a2 + 832);
  if ( v11 )
  {
    GreDeleteFastMutex(v11);
    *(_QWORD *)(a2 + 832) = 0LL;
  }
  if ( (*(_DWORD *)(a2 + 368) & 0x400) != 0 )
  {
    if ( *(_DWORD *)(a1 + 720) < *(_DWORD *)(a2 + 784) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 965);
    }
    *(_DWORD *)(a1 + 720) -= *(_DWORD *)(a2 + 784);
  }
  if ( *(_QWORD *)(a2 + 928) != a2 + 928 )
  {
    __int2c();
  }
  v12 = *(char **)(a2 + 1080);
  if ( v12 )
  {
    GreDeleteFastMutex(v12);
    *(_QWORD *)(a2 + 1080) = 0LL;
  }
  GreDeleteFastMutex((char *)a2);
}
