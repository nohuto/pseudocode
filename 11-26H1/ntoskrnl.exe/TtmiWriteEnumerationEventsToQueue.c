/*
 * XREFs of TtmiWriteEnumerationEventsToQueue
 * Callers:
 *     TtmpDispatchCreateEventQueue
 * Callees:
 *     memset_0
 *     TtmiLogError
 *     TtmiWriteEventToSingleQueue
 *     TtmpPublishDeviceEvent
 *     TtmpPublishDisplayRequiredPowerRequestEvents
 */

__int64 __fastcall TtmiWriteEnumerationEventsToQueue(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 i; // rbx
  int v6; // eax
  unsigned int v7; // edi
  int v9; // eax
  unsigned int v10; // ebx
  _OWORD v11[36]; // [rsp+20h] [rbp-248h] BYREF

  v2 = a1 + 96;
  for ( i = *(_QWORD *)(a1 + 96); i != v2; i = *(_QWORD *)i )
  {
    if ( (*(_DWORD *)(i + 600) & 0xA) == 2 )
    {
      v6 = TtmpPublishDeviceEvent(a1, a2, i, 0);
      v7 = v6;
      if ( v6 < 0 )
      {
        TtmiLogError("TtmiPublishDeviceEnumerationEvents", 1012, v6, v6);
        TtmiLogError("TtmiWriteEnumerationEventsToQueue", 2111, v7, v7);
        return v7;
      }
    }
  }
  TtmpPublishDisplayRequiredPowerRequestEvents(a1, a2);
  memset_0((char *)v11 + 4, 0, 0x21CuLL);
  LODWORD(v11[0]) = 1;
  v9 = TtmiWriteEventToSingleQueue(a2, v11);
  v10 = v9;
  if ( v9 >= 0 )
  {
    return 0LL;
  }
  TtmiLogError("TtmiWriteEnumerationEventsToQueue", 2130, v9, v9);
  return v10;
}
