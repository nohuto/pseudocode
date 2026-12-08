/*
 * XREFs of IopWheaSelLogCheckPoint
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     WheaLogInternalEvent
 *     WheaSelLogCheckPointNoLock
 */

__int64 __fastcall IopWheaSelLogCheckPoint(unsigned __int32 a1, unsigned int a2)
{
  int v3; // ebx
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v6; // [rsp+40h] [rbp-18h]

  if ( WheapHighIrqlLogSelHandler )
  {
    v3 = 0;
    Entry.Header.Signature = 1733060695;
    Entry.Header.Version = 1;
    *(_QWORD *)&Entry.Header.Length = 36LL;
    Entry.Header.Id = a1;
    Entry.Header.OwnerTag = a1;
    Entry.Header.Flags.AsULONG = 24;
    Entry.Header.PayloadLength = 4;
    v6 = a2;
    WheaLogInternalEvent(&Entry);
  }
  else
  {
    v3 = WheaSelLogCheckPointNoLock(0x51u, a1);
    if ( v3 >= 0 )
    {
      return (unsigned int)WheaSelLogCheckPointNoLock(0x52u, a2);
    }
  }
  return (unsigned int)v3;
}
