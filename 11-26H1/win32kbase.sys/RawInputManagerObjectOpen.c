/*
 * XREFs of RawInputManagerObjectOpen
 * Callers:
 *     RIMObjectManagerCallout
 * Callees:
 *     Feature_2430830904__private_IsEnabledDeviceUsageNoInline
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall RawInputManagerObjectOpen(__int64 a1)
{
  __int64 v2; // rbp
  int v3; // esi
  int ProcessSessionId; // eax

  v2 = *(_QWORD *)(a1 + 32);
  v3 = 0;
  if ( ObGetObjectType(v2) != ExRawInputManagerObjectType )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 80);
  }
  if ( !*(_QWORD *)(v2 + 32) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 82);
  }
  if ( *(_WORD *)(a1 + 40) )
  {
    if ( !(unsigned __int8)PsIsSystemProcess(*(_QWORD *)(a1 + 24)) )
    {
      ProcessSessionId = PsGetProcessSessionIdEx(*(_QWORD *)(a1 + 24));
      if ( ProcessSessionId == -1 || ProcessSessionId != *(_DWORD *)v2 )
      {
        v3 = -1073741790;
      }
    }
  }
  if ( (unsigned int)Feature_2430830904__private_IsEnabledDeviceUsageNoInline()
    && v3 >= 0
    && *(_QWORD *)(a1 + 24) != *(_QWORD *)(v2 + 32) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTellMeIf", 0x20000, 117);
  }
  return (unsigned int)v3;
}
