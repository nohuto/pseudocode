/*
 * XREFs of NtfsBuildPathNameForEventLog @ 0x140276C20
 * Callers:
 *     NtfsLogTornWriteWorker @ 0x1400CFAB0 (NtfsLogTornWriteWorker.c)
 *     NtfsWriteBadClusterHotFixEvent @ 0x1400D245C (NtfsWriteBadClusterHotFixEvent.c)
 *     NtfsFsLimitationWorker @ 0x1400E08B0 (NtfsFsLimitationWorker.c)
 *     NtfsBuildCorruptionDescriptionString @ 0x1401BEFF0 (NtfsBuildCorruptionDescriptionString.c)
 *     TxfIsolatedOpenOfLockedFile @ 0x140214470 (TxfIsolatedOpenOfLockedFile.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x140239BD0 (NtfsIoPerfLogFileObjectInfo.c)
 * Callees:
 *     memmove @ 0x14005A340 (memmove.c)
 *     NtfsGetStrippedMessageText @ 0x1401BEC24 (NtfsGetStrippedMessageText.c)
 *     NtfsBuildNormalizedName2 @ 0x140276CC8 (NtfsBuildNormalizedName2.c)
 */

__int64 __fastcall NtfsBuildPathNameForEventLog(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        int a5,
        PUNICODE_STRING DestinationString,
        _BYTE *a7)
{
  int v7; // edi

  v7 = NtfsBuildNormalizedName2(a1, (__int64)DestinationString, (__int64)a7);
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
