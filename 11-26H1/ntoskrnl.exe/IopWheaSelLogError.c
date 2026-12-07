/*
 * XREFs of IopWheaSelLogError
 * Callers:
 *     DumpCtlCheckExitStatus
 *     IopLogCallbackError
 *     KeBugCheck2
 * Callees:
 *     __security_check_cookie
 *     EnterWheaIpmiContextNoLock
 *     IpmiLibAddSelErrorRecord
 *     WheaLogInternalEvent
 */

__int64 __fastcall IopWheaSelLogError(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 v4; // rcx
  int v5; // ebx
  int v7; // [rsp+30h] [rbp-50h] BYREF
  __int16 v8; // [rsp+34h] [rbp-4Ch]
  int v9; // [rsp+36h] [rbp-4Ah]
  __int16 v10; // [rsp+3Ah] [rbp-46h]
  _WHEA_EVENT_LOG_ENTRY Entry; // [rsp+40h] [rbp-40h] BYREF
  int v12; // [rsp+60h] [rbp-20h]
  int v13; // [rsp+64h] [rbp-1Ch]
  int v14; // [rsp+68h] [rbp-18h]

  v3 = a2;
  if ( WheapHighIrqlLogSelHandler )
  {
    v12 = a1;
    v5 = 0;
    Entry.Header.Signature = 1733060695;
    Entry.Header.Version = 1;
    *(_QWORD *)&Entry.Header.Length = 44LL;
    Entry.Header.Id = WheaEventLogEntryIdCrashDumpError;
    Entry.Header.OwnerTag = -2147483545;
    Entry.Header.Flags.AsULONG = 24;
    Entry.Header.PayloadLength = 12;
    v13 = a2;
    v14 = a3;
    WheaLogInternalEvent(&Entry);
  }
  else
  {
    v8 = 0;
    v10 = 0;
    v7 = a3;
    v9 = a1;
    v5 = EnterWheaIpmiContextNoLock(a1, a2, a3);
    if ( v5 >= 0 )
    {
      return (unsigned int)IpmiLibAddSelErrorRecord(v4, 10LL, v3, (__int64)&v7, 0xCu);
    }
  }
  return (unsigned int)v5;
}
