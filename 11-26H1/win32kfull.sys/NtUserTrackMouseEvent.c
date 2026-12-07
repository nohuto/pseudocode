/*
 * XREFs of NtUserTrackMouseEvent
 * Callers:
 *     <none>
 * Callees:
 *     QueryTrackMouseEvent
 *     SetLastNtError
 *     TrackMouseEvent
 *     UserSetLastError
 */

BOOL NtUserTrackMouseEvent(LPTRACKMOUSEEVENT EventTrack)
{
  tagTRACKMOUSEEVENT *v1; // rcx
  __int64 v2; // rdx
  LPTRACKMOUSEEVENT v3; // rcx
  int TrackMouseEvent; // ebx
  tagTRACKMOUSEEVENT EventTracka; // [rsp+48h] [rbp-20h] BYREF

  EnterCrit(0LL, 0LL);
  v1 = (tagTRACKMOUSEEVENT *)MmUserProbeAddress;
  if ( (unsigned __int64)EventTrack < MmUserProbeAddress )
  {
    v1 = EventTrack;
  }
  EventTracka = *v1;
  if ( _mm_cvtsi128_si32(*(__m128i *)&EventTracka.cbSize) == 24 )
  {
    if ( (EventTracka.dwFlags & 0x3FFFFFEC) != 0 )
    {
      UserSetLastError(1004);
      TrackMouseEvent = 0;
    }
    else if ( (EventTracka.dwFlags & 0x40000000) != 0 )
    {
      TrackMouseEvent = QueryTrackMouseEvent((__int64)&EventTracka);
      v3 = EventTrack;
      *EventTrack = EventTracka;
    }
    else
    {
      TrackMouseEvent = ::TrackMouseEvent(&EventTracka);
    }
  }
  else
  {
    UserSetLastError(87);
    TrackMouseEvent = 0;
  }
  UserSessionSwitchLeaveCrit(v3, v2);
  return TrackMouseEvent;
}
