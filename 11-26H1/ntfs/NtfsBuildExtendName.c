/*
 * XREFs of NtfsBuildExtendName @ 0x140121A14
 * Callers:
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x140123130 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsBuildExtendName(PUNICODE_STRING Destination, PCUNICODE_STRING Source, char a3)
{
  USHORT Length; // cx
  USHORT v7; // ax
  WCHAR *PoolWithTag; // rax

  Destination->Length = 0;
  Length = Source->Length;
  v7 = Source->Length + 18;
  Destination->MaximumLength = v7;
  if ( a3 )
  {
    v7 = Length + 42;
    Destination->MaximumLength = Length + 42;
  }
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PoolType, v7, 0x7346744Eu);
  Destination->Buffer = PoolWithTag;
  if ( PoolWithTag )
  {
    RtlCopyUnicodeString(Destination, &stru_1400640B0);
    RtlAppendUnicodeToString(Destination, L"\\");
    if ( a3 )
    {
      RtlAppendUnicodeStringToString(Destination, &NtfsTxfRmMetadataName);
      RtlAppendUnicodeToString(Destination, L"\\");
    }
    RtlAppendUnicodeStringToString(Destination, Source);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x22251Bu);
    return 3221225626LL;
  }
}
