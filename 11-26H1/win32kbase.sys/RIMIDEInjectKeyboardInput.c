/*
 * XREFs of RIMIDEInjectKeyboardInput
 * Callers:
 *     RIMIDEInjectKeyboardFromKeybdInputStruct
 * Callees:
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMLockExclusive
 *     RIMQueueKeyboardInput
 *     RIMUnlockExclusive
 */

__int64 __fastcall RIMIDEInjectKeyboardInput(__int64 a1, __int64 *a2, unsigned int a3)
{
  __int64 v3; // rsi
  __int64 v6; // rdi
  unsigned int v7; // edi

  v3 = *(_QWORD *)(a1 + 392);
  v6 = (a1 + 72) & -(__int64)(a1 != 0);
  RIMLockExclusive((PULONG_PTR)(v3 + 104));
  if ( *(_BYTE *)(v3 + 81) )
  {
    v7 = -1073741637;
  }
  else
  {
    if ( (*(_DWORD *)(v6 + 168) & 0x2000) == 0 )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 2302);
    }
    RIMLockExclusive((PULONG_PTR)(v3 + 760));
    v7 = RIMQueueKeyboardInput((struct RawInputManagerObject *)v3, (struct RIMDEV *)v6, a2, a3);
    RIMUnlockExclusive((unsigned __int64 *)(v3 + 760));
  }
  RIMUnlockExclusive((unsigned __int64 *)(v3 + 104));
  return v7;
}
