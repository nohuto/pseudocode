/*
 * XREFs of GetPreparsedData
 * Callers:
 *     RIMExtractPointerPropertyValues
 *     RIMGetPointerDeviceProperties
 * Callees:
 *     HMValidateHandleNoSecure
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

__int64 __fastcall GetPreparsedData(__int64 a1, _QWORD *a2)
{
  unsigned int v2; // ebx
  _QWORD *v3; // r14
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rcx

  v2 = 0;
  v3 = a2;
  if ( *a2 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3590);
  }
  LOBYTE(a2) = 19;
  v5 = HMValidateHandleNoSecure(*(_QWORD *)(a1 + 800), (__int64)a2);
  v6 = v5;
  if ( v5 )
  {
    if ( !*(_QWORD *)(*(_QWORD *)(v5 + 464) + 16LL) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3594);
    }
    v7 = *(_QWORD *)(*(_QWORD *)(v6 + 464) + 16LL);
  }
  else
  {
    if ( !*(_QWORD *)(a1 + 944) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 3599);
    }
    v7 = *(_QWORD *)(a1 + 944);
  }
  *v3 = v7;
  LOBYTE(v2) = v7 != 0;
  return v2;
}
