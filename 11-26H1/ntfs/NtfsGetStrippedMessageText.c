/*
 * XREFs of NtfsGetStrippedMessageText @ 0x1401BEC24
 * Callers:
 *     NtfsBuildAttributeString @ 0x1400C9384 (NtfsBuildAttributeString.c)
 *     NtfsPrepareBitmapCacheForKSR @ 0x1400DDE0C (NtfsPrepareBitmapCacheForKSR.c)
 *     NtfsRestoreCachedRunsOnKsr @ 0x14013A2DC (NtfsRestoreCachedRunsOnKsr.c)
 *     NtfsEventLogCorruption @ 0x1401BE140 (NtfsEventLogCorruption.c)
 *     NtfsFillKSRDataOnShutdown @ 0x14022D358 (NtfsFillKSRDataOnShutdown.c)
 *     NtfsBuildPathNameForEventLog @ 0x140276C20 (NtfsBuildPathNameForEventLog.c)
 * Callees:
 *     NtfsMessageText @ 0x14023A070 (NtfsMessageText.c)
 */

__int64 __fastcall NtfsGetStrippedMessageText(ULONG MessageId, PUNICODE_STRING DestinationString)
{
  unsigned __int32 Message; // esi
  const WCHAR *v5; // rax
  USHORT Length; // cx
  PWCH Buffer; // r8
  WCHAR v8; // dx
  PMESSAGE_RESOURCE_ENTRY v10; // [rsp+48h] [rbp+10h] BYREF

  v10 = 0LL;
  Message = RtlFindMessage(DriverObject->DriverStart, 0xBu, 0x800u, MessageId, &v10);
  v5 = (const WCHAR *)NtfsMessageText(MessageId);
  RtlInitUnicodeString(DestinationString, v5);
  Length = DestinationString->Length;
  if ( DestinationString->Length >= 2u )
  {
    Buffer = DestinationString->Buffer;
    do
    {
      v8 = Buffer[((unsigned __int64)Length >> 1) - 1];
      if ( v8 != 10 && v8 != 13 )
        break;
      Length -= 2;
      DestinationString->Length = Length;
    }
    while ( Length >= 2u );
  }
  return Message;
}
