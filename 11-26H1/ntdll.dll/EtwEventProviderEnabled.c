/*
 * XREFs of EtwEventProviderEnabled
 * Callers:
 *     MicrosoftTelemetryAssertTriggeredWorker
 * Callees:
 *     ProviderHandleLookup
 */

BOOLEAN EtwEventProviderEnabled(REGHANDLE RegHandle, UCHAR Level, ULONGLONG Keyword)
{
  __int16 v5; // rdi^4
  __int64 v6; // rax
  __int64 v7; // rcx
  UCHAR v8; // al
  BOOLEAN result; // al
  UCHAR v10; // al

  v5 = WORD2(RegHandle);
  v6 = ProviderHandleLookup(RegHandle, RegHandle);
  v7 = v6;
  result = 0;
  if ( v6 && v5 == *(_WORD *)(v6 + 84) )
  {
    if ( *(_BYTE *)(v6 + 116) )
    {
      v8 = *(_BYTE *)(v6 + 117);
      if ( (Level <= v8 || !v8)
        && ((*(_BYTE *)(v7 + 112) & 0x40) != 0 && !Keyword
         || (Keyword & *(_QWORD *)(v7 + 104)) != 0 && (Keyword & *(_QWORD *)(v7 + 96)) == *(_QWORD *)(v7 + 96)) )
      {
        return 1;
      }
    }
    if ( *(_BYTE *)(v7 + 236) )
    {
      v10 = *(_BYTE *)(v7 + 237);
      if ( (Level <= v10 || !v10)
        && ((*(_BYTE *)(v7 + 232) & 0x40) != 0 && !Keyword
         || (Keyword & *(_QWORD *)(v7 + 224)) != 0 && (Keyword & *(_QWORD *)(v7 + 216)) == *(_QWORD *)(v7 + 216)) )
      {
        return 1;
      }
    }
  }
  return result;
}
