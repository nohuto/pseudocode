/*
 * XREFs of NtfsBuildExtendName @ 0x1C01049E4
 * Callers:
 *     NtfsBuildNormalizedNameWithSystemSpecialCases @ 0x1C00A3CA4 (NtfsBuildNormalizedNameWithSystemSpecialCases.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

__int64 __fastcall NtfsBuildExtendName(PUNICODE_STRING Destination, PCUNICODE_STRING Source, char a3)
{
  USHORT v6; // ax
  WCHAR *PoolWithTag; // rax

  Destination->Length = 0;
  v6 = Source->Length + 18;
  Destination->MaximumLength = v6;
  if ( a3 )
    Destination->MaximumLength = v6 + 24;
  PoolWithTag = (WCHAR *)ExAllocatePoolWithTag(PagedPool, Destination->MaximumLength, 0x7346744Eu);
  Destination->Buffer = PoolWithTag;
  if ( PoolWithTag )
  {
    RtlCopyUnicodeString(Destination, &stru_1C004EE30);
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
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, 2236407);
    return 3221225626LL;
  }
}
