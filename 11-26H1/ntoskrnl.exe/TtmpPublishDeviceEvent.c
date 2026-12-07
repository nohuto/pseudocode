/*
 * XREFs of TtmpPublishDeviceEvent
 * Callers:
 *     TtmiAssignDevice
 *     TtmiSessionDeviceListWorker
 *     TtmiWriteEnumerationEventsToQueue
 * Callees:
 *     memset_0
 *     RtlStringCchCopyW
 *     TtmiLogDeviceArrivedTerminalEvent
 *     TtmiLogDeviceAssignedTerminalEvent
 *     TtmiLogDeviceDepartedTerminalEvent
 *     TtmiLogDeviceEnumeratedTerminalEvent
 *     TtmiWriteEventToAllQueues
 *     TtmiWriteEventToSingleQueue
 */

__int64 __fastcall TtmpPublishDeviceEvent(__int64 a1, __int64 a2, __int64 a3, int a4)
{
  int v8; // edx
  const WCHAR *v9; // r11
  int v10; // r9d
  int v11; // r8d
  int v12; // edx
  int v13; // ecx
  __int128 v15; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+40h] [rbp-C0h]
  int v17; // [rsp+44h] [rbp-BCh]
  wchar_t pszDest[276]; // [rsp+48h] [rbp-B8h] BYREF

  memset_0((char *)&v15 + 4, 0, 0x21CuLL);
  LODWORD(v15) = a4;
  switch ( a4 )
  {
    case 0:
    case 3:
      DWORD2(v15) = *(_DWORD *)(a3 + 32);
      HIDWORD(v15) = *(_DWORD *)(a3 + 596);
      v16 = *(_DWORD *)(a3 + 16);
      v17 = *(_DWORD *)(a3 + 72);
      RtlStringCchCopyW(pszDest, 0x104uLL, (NTSTRSAFE_PCWSTR)(a3 + 76));
      v10 = *(_DWORD *)(a3 + 72);
      v11 = *(_DWORD *)(a3 + 16);
      v12 = *(_DWORD *)(a3 + 596);
      v13 = *(_DWORD *)(a3 + 32);
      if ( a4 )
      {
        TtmiLogDeviceArrivedTerminalEvent(v13, v12, v11, v10, v9);
      }
      else
      {
        TtmiLogDeviceEnumeratedTerminalEvent(v13, v12, v11, v10, v9);
      }
      break;
    case 4:
      v8 = *(_DWORD *)(a3 + 596);
      DWORD2(v15) = *(_DWORD *)(a3 + 32);
      HIDWORD(v15) = v8;
      TtmiLogDeviceAssignedTerminalEvent(SDWORD2(v15), v8);
      break;
    case 5:
      DWORD2(v15) = *(_DWORD *)(a3 + 32);
      TtmiLogDeviceDepartedTerminalEvent(SDWORD2(v15));
      break;
  }
  if ( a2 )
  {
    return TtmiWriteEventToSingleQueue(a2, &v15);
  }
  TtmiWriteEventToAllQueues(a1, &v15);
  return 0LL;
}
