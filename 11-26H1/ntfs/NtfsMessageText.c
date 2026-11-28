/*
 * XREFs of NtfsMessageText @ 0x14023A070
 * Callers:
 *     NtfsGetStrippedMessageText @ 0x1401BEC24 (NtfsGetStrippedMessageText.c)
 *     NtfsIoPerfLogFileObjectInfo @ 0x140239BD0 (NtfsIoPerfLogFileObjectInfo.c)
 *     NtfsTelemetryVolumeInfoWorkItem @ 0x14023A3E0 (NtfsTelemetryVolumeInfoWorkItem.c)
 *     NtfsSpecialDispatch @ 0x140266A20 (NtfsSpecialDispatch.c)
 * Callees:
 *     <none>
 */

BYTE *__fastcall NtfsMessageText(ULONG MessageId)
{
  PMESSAGE_RESOURCE_ENTRY MessageResourceEntry; // [rsp+48h] [rbp+10h] BYREF

  MessageResourceEntry = 0LL;
  if ( RtlFindMessage(DriverObject->DriverStart, 0xBu, 0x800u, MessageId, &MessageResourceEntry) < 0 )
    return 0LL;
  else
    return MessageResourceEntry->Text;
}
