/*
 * XREFs of WheaSelLogEvent
 * Callers:
 *     WheaLogInternalEvent
 * Callees:
 *     WheapLogIpmiSELEvent
 *     WheaSelLogErrorPkt
 */

void __fastcall WheaSelLogEvent(PWHEA_EVENT_LOG_ENTRY Src)
{
  _WHEA_EVENT_LOG_ENTRY_FLAGS v2; // ecx
  int v3; // r8d
  unsigned int v4; // r8d
  size_t PayloadLength; // rdx
  PWHEA_EVENT_LOG_ENTRY v6; // rcx
  _WHEA_EVENT_LOG_ENTRY_ID Id; // ecx
  bool v8; // zf

  v2.0 = ($26E95845B33B84F42665E352BF23E268)Src->Header.Flags;
  if ( (*(_BYTE *)&v2.0 & 0x10) != 0 )
  {
    if ( (*(_BYTE *)&v2.0 & 0x20) != 0 )
    {
      v3 = 6;
    }
    else
    {
      v4 = Src->Header.OwnerTag << 16;
      if ( (*(_BYTE *)&v2.0 & 0x40) != 0 )
      {
        v3 = v4 | 7;
      }
      else
      {
        v3 = v4 | 1;
      }
    }
    PayloadLength = Src->Header.PayloadLength;
    v6 = Src + 1;
    Src->Header.OwnerTag = 1280201291;
    goto LABEL_13;
  }
  Id = Src->Header.Id;
  if ( Id != WheaEventLogEntryIdStartedReportHwError )
  {
    PayloadLength = Src->Header.PayloadLength;
    if ( Id == WheaEventLogEntryIdSELBugCheckRecovery )
    {
      v6 = Src + 1;
      v3 = (Src->Header.OwnerTag << 16) | 8;
    }
    else
    {
      PayloadLength = (unsigned int)(PayloadLength + 32);
      v8 = Id == WheaEventLogEntryIdSELBugCheckInfo;
      v6 = Src;
      if ( v8 )
      {
        v3 = 9;
      }
      else
      {
        v3 = 0;
      }
    }
LABEL_13:
    WheapLogIpmiSELEvent(v6, PayloadLength, v3);
    return;
  }
  WheaSelLogErrorPkt((__int64)Src);
}
