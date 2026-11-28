/*
 * XREFs of PciCancelStateTransition @ 0x140092BF4
 * Callers:
 *     PciRcec_Start @ 0x14003A1E0 (PciRcec_Start.c)
 *     PciBus_CancelRemove @ 0x140074A30 (PciBus_CancelRemove.c)
 *     PciBus_CancelStop @ 0x140074A60 (PciBus_CancelStop.c)
 *     PciBus_Start @ 0x140074D10 (PciBus_Start.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciDevice_CancelRemove @ 0x140078AF0 (PciDevice_CancelRemove.c)
 *     PciDevice_CancelStop @ 0x140078B10 (PciDevice_CancelStop.c)
 *     PciRcec_CancelRemove @ 0x140088D40 (PciRcec_CancelRemove.c)
 *     PciRcec_CancelStop @ 0x140088D70 (PciRcec_CancelStop.c)
 *     PciBus_QueryDeviceRelations @ 0x1400926C0 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciGetDeviceExtensionIdentifier @ 0x14001681C (PciGetDeviceExtensionIdentifier.c)
 *     WPP_RECORDER_SF_ @ 0x1400177D8 (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_sqL @ 0x14001791C (WPP_RECORDER_SF_sqL.c)
 *     PciEtwLogStateChange @ 0x140023DFC (PciEtwLogStateChange.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciCancelStateTransition(__int64 a1, __int64 a2, int a3)
{
  unsigned int v4; // esi
  __int64 v6; // rdi
  __int64 v7; // rdx
  int v8; // r8d
  int v9; // eax
  _BYTE v11[128]; // [rsp+40h] [rbp-B8h] BYREF

  v4 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v6 = *(_QWORD *)(a1 + 1248);
  else
    LODWORD(v6) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2);
  if ( v4 != 5 )
  {
    PciEtwLogStateChange((int *)a1, v4, 3, a3);
    PciGetDeviceExtensionIdentifier(a1, v7, v11);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      WPP_RECORDER_SF_sqL(v6, a2, v8, 15);
    }
  }
  v9 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 8) == v9 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
      && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_(v6, a2, 2, 16, (__int64)&WPP_0def2923bdd3332bced1d9497004cab7_Traceguids);
    }
    return 3221225860LL;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v9;
    return 0LL;
  }
}
