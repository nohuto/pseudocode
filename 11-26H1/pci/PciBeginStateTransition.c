/*
 * XREFs of PciBeginStateTransition @ 0x140093828
 * Callers:
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x140028980 (PciBus_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 *     PciRcec_Start @ 0x14003A1E0 (PciRcec_Start.c)
 *     PciRcec_SurpriseRemoval @ 0x14003A2F0 (PciRcec_SurpriseRemoval.c)
 *     PciBus_QueryRemove @ 0x140074B30 (PciBus_QueryRemove.c)
 *     PciBus_QueryStop @ 0x140074B50 (PciBus_QueryStop.c)
 *     PciBus_Start @ 0x140074D10 (PciBus_Start.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciDevice_QueryStop @ 0x140078D40 (PciDevice_QueryStop.c)
 *     PciRcec_QueryRemove @ 0x140088DD0 (PciRcec_QueryRemove.c)
 *     PciRcec_QueryStop @ 0x140088E00 (PciRcec_QueryStop.c)
 *     PciDevice_QueryRemove @ 0x140092290 (PciDevice_QueryRemove.c)
 *     PciBus_SurpriseRemoval @ 0x140092620 (PciBus_SurpriseRemoval.c)
 *     PciBus_QueryDeviceRelations @ 0x1400926C0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciGetDeviceExtensionIdentifier @ 0x14001681C (PciGetDeviceExtensionIdentifier.c)
 *     WPP_RECORDER_SF_sqLL @ 0x14001AAA8 (WPP_RECORDER_SF_sqLL.c)
 *     PciEtwLogStateChange @ 0x140023DFC (PciEtwLogStateChange.c)
 *     WPP_RECORDER_SF_LL @ 0x14003AB54 (WPP_RECORDER_SF_LL.c)
 *     WPP_RECORDER_SF_LLd @ 0x14003AC28 (WPP_RECORDER_SF_LLd.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciBeginStateTransition(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  __int64 Default; // rbp
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned int v10; // esi
  unsigned __int16 v11; // r9
  int v13; // [rsp+20h] [rbp-D8h]
  char v14[128]; // [rsp+50h] [rbp-A8h] BYREF

  v2 = (int)a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 1248);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2);
  PciGetDeviceExtensionIdentifier(a1, a2, v14);
  if ( (_DWORD)v2 != 5 )
  {
    PciEtwLogStateChange((int *)a1, v2, 1, 0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_sqLL(Default, v6, v7, v5, v13, v14);
    }
  }
  v8 = *(int *)(a1 + 4);
  v9 = v8 + 6 * v2;
  v10 = PnpStateTransitionArray[v9];
  if ( (v10 & 0x80000000) != 0 )
  {
    if ( v10 == -1073741271 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        return v10;
      }
      v11 = 11;
    }
    else
    {
      if ( v10 != -1073741808 )
        goto LABEL_16;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
        || BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
      {
        return v10;
      }
      v11 = 12;
    }
    WPP_RECORDER_SF_LL(Default, v9, v8, v11, v13);
    return v10;
  }
  *(_DWORD *)(a1 + 8) = (unsigned __int8)v2;
LABEL_16:
  if ( v10
    && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_LLd(Default, v9, v8, v5, v13);
  }
  return v10;
}
