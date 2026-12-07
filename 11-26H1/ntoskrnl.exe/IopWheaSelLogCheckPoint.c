/*
 * XREFs of IopWheaSelLogCheckPoint
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     WheaLogInternalEvent
 *     WheaSelLogCheckPointNoLock
 */

__int64 __fastcall IopWheaSelLogCheckPoint(unsigned __int32 a1, unsigned int a2, __int64 a3)
{
  int v4; // ebx
  __int64 v5; // r8
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-38h] BYREF
  unsigned int v8; // [rsp+40h] [rbp-18h]

  if ( WheapHighIrqlLogSelHandler )
  {
    v4 = 0;
    Entry.Header.Signature = 1733060695;
    Entry.Header.Version = 1;
    *(_QWORD *)&Entry.Header.Length = 36LL;
    Entry.Header.Id = a1;
    Entry.Header.OwnerTag = a1;
    Entry.Header.Flags.AsULONG = 24;
    Entry.Header.PayloadLength = 4;
    v8 = a2;
    WheaLogInternalEvent(&Entry);
  }
  else
  {
    v4 = WheaSelLogCheckPointNoLock(81LL, a1, a3);
    if ( v4 >= 0 )
    {
      return (unsigned int)WheaSelLogCheckPointNoLock(82LL, a2, v5);
    }
  }
  return (unsigned int)v4;
}
