/*
 * XREFs of IopWheaSelLogCheckPointEx
 * Callers:
 *     IoSaveBugCheckProgress
 *     KeBugCheck2
 * Callees:
 *     __security_check_cookie
 *     EnterWheaIpmiContextNoLock
 *     IpmiLibAddSelCheckpointRecordEx
 *     memmove
 *     memset_0
 *     WheaLogInternalEvent
 */

__int64 __fastcall IopWheaSelLogCheckPointEx(__int64 a1, const void *a2, __int64 a3)
{
  unsigned __int16 v4; // di
  unsigned __int32 v5; // esi
  __int64 v6; // rcx
  int v7; // ebx
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+20h] [rbp-148h] BYREF
  _BYTE v10[256]; // [rsp+40h] [rbp-128h] BYREF

  v4 = 256;
  v5 = a1;
  if ( (unsigned __int16)a3 < 0x100u )
  {
    v4 = a3;
  }
  if ( WheapHighIrqlLogSelHandler )
  {
    v7 = 0;
    memset_0(v10, 0, sizeof(v10));
    Entry.Header.PayloadLength = v4;
    Entry.Header.Signature = 1733060695;
    Entry.Header.Version = 1;
    Entry.Header.Length = v4 + 32;
    Entry.Header.Type = WheaEventLogEntryTypeInformational;
    Entry.Header.Id = v5;
    Entry.Header.OwnerTag = v5;
    Entry.Header.Flags.AsULONG = 24;
    memmove(v10, a2, v4);
    WheaLogInternalEvent(&Entry);
  }
  else
  {
    v7 = EnterWheaIpmiContextNoLock(a1, (__int64)a2, a3);
    if ( v7 >= 0 )
    {
      return (unsigned int)IpmiLibAddSelCheckpointRecordEx(v6, v5, (__int64)a2, v4);
    }
  }
  return (unsigned int)v7;
}
