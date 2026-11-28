/*
 * XREFs of NtfsBuildPathNameForEventLog @ 0x1C016D000
 * Callers:
 *     NtfsBuildCorruptionDescriptionString @ 0x1C016BDBC (NtfsBuildCorruptionDescriptionString.c)
 * Callees:
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsBuildNormalizedName2 @ 0x1C016C984 (NtfsBuildNormalizedName2.c)
 *     NtfsGetStrippedMessageText @ 0x1C016E2C8 (NtfsGetStrippedMessageText.c)
 */

__int64 __fastcall NtfsBuildPathNameForEventLog(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        PUNICODE_STRING DestinationString,
        _BYTE *a7)
{
  int v7; // edi

  v7 = NtfsBuildNormalizedName2(a1, a2, 0LL, 0, DestinationString, a7);
  if ( v7 < 0 )
  {
    NtfsGetStrippedMessageText(0x1F00u, DestinationString);
    *a7 = 0;
  }
  else if ( DestinationString->Length > 0x1FEu )
  {
    DestinationString->Buffer[2] = 46;
    DestinationString->Buffer[1] = 46;
    *DestinationString->Buffer = 46;
    memmove(
      DestinationString->Buffer + 3,
      &DestinationString->Buffer[((unsigned __int64)DestinationString->Length >> 1) - 252],
      0x1F8uLL);
    DestinationString->Length = 510;
  }
  return (unsigned int)v7;
}
