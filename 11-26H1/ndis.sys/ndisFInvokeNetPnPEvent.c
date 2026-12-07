/*
 * XREFs of ?ndisFInvokeNetPnPEvent@@_Y2PAGE@@AHPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callers:
 *     ?ndisFForwardNetPnPEventToFilter@@YAHPEAU_NDIS_FILTER_BLOCK@@PEAU_NET_PNP_EVENT_NOTIFICATION@@@Z
 * Callees:
 *     _guard_dispatch_icall
 *     WPP_RECORDER_SF_qD
 *     WPP_RECORDER_SF_qDD
 */

__int64 __fastcall ndisFInvokeNetPnPEvent(struct _NDIS_FILTER_BLOCK *a1, struct _NET_PNP_EVENT_NOTIFICATION *a2)
{
  _NDIS_FILTER_DRIVER_BLOCK *FilterDriver; // rsi
  _NET_PNP_EVENT_CODE NetEvent; // ebp
  __int64 result; // rax
  unsigned int v7; // edi
  __int64 v8; // [rsp+30h] [rbp-28h]
  char v9[4]; // [rsp+30h] [rbp-28h]
  char v10[4]; // [rsp+38h] [rbp-20h]

  FilterDriver = a1->FilterDriver;
  NetEvent = a2->NetPnPEvent.NetEvent;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v9 = a2->NetPnPEvent.NetEvent;
    WPP_RECORDER_SF_qD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x7Bu,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1,
      *(_DWORD *)v9);
  }
  result = ((__int64 (__fastcall *)(void *, struct _NET_PNP_EVENT_NOTIFICATION *))FilterDriver->DefaultFilterCharacteristics.NetPnPEventHandler)(
             a1->FilterModuleContext,
             a2);
  v7 = result;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    *(_DWORD *)v10 = result;
    LODWORD(v8) = NetEvent;
    WPP_RECORDER_SF_qDD(
      WPP_GLOBAL_Control->AutoLogContext,
      4u,
      0xDu,
      0x7Cu,
      (LPGUID)&WPP_29d650c5fa923da2a1403c5f25a6731c_Traceguids,
      a1,
      v8,
      *(_DWORD *)v10);
    return v7;
  }
  return result;
}
