/*
 * XREFs of PciCommitStateTransition @ 0x14009421C
 * Callers:
 *     PciDevice_Remove @ 0x140015DF0 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x140028980 (PciBus_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x14002AF40 (PciDevice_SurpriseRemoval.c)
 *     PciRcec_Remove @ 0x140039FE0 (PciRcec_Remove.c)
 *     PciRcec_Start @ 0x14003A1E0 (PciRcec_Start.c)
 *     PciRcec_Stop @ 0x14003A2A0 (PciRcec_Stop.c)
 *     PciRcec_SurpriseRemoval @ 0x14003A2F0 (PciRcec_SurpriseRemoval.c)
 *     PciBus_Start @ 0x140074D10 (PciBus_Start.c)
 *     PciBus_Stop @ 0x1400752F0 (PciBus_Stop.c)
 *     PciDeviceStartWorker @ 0x1400781F0 (PciDeviceStartWorker.c)
 *     PciDevice_Stop @ 0x140079190 (PciDevice_Stop.c)
 *     PciBus_SurpriseRemoval @ 0x140092620 (PciBus_SurpriseRemoval.c)
 * Callees:
 *     PciGetDeviceExtensionIdentifier @ 0x14001681C (PciGetDeviceExtensionIdentifier.c)
 *     WPP_RECORDER_SF_sqL @ 0x14001791C (WPP_RECORDER_SF_sqL.c)
 *     PciEtwLogStateChange @ 0x140023DFC (PciEtwLogStateChange.c)
 *     __security_check_cookie @ 0x14003E170 (__security_check_cookie.c)
 */

__int64 __fastcall PciCommitStateTransition(__int64 a1, __int64 a2)
{
  unsigned int v2; // edi
  __int64 v4; // rsi
  __int64 v5; // rdx
  int v6; // edx
  int v7; // r8d
  __int64 result; // rax
  _BYTE v9[128]; // [rsp+40h] [rbp-98h] BYREF

  v2 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    v4 = *(_QWORD *)(a1 + 1248);
  else
    LODWORD(v4) = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2);
  PciEtwLogStateChange((int *)a1, v2, 2, 0);
  PciGetDeviceExtensionIdentifier(a1, v5, v9);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED
    && !BYTE4(WPP_MAIN_CB.DeviceLock.Header.WaitListHead.Blink) )
  {
    WPP_RECORDER_SF_sqL(v4, v6, v7, 14);
  }
  result = (unsigned __int8)v2;
  *(_DWORD *)(a1 + 4) = (unsigned __int8)v2;
  return result;
}
