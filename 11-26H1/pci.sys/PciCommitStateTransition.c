/*
 * XREFs of PciCommitStateTransition
 * Callers:
 *     PciBus_Remove
 *     PciBus_Start
 *     PciBus_Stop
 *     PciBus_SurpriseRemoval
 *     PciDevice_Remove
 *     PciDevice_Stop
 *     PciDevice_SurpriseRemoval
 *     PciDeviceStartWorker
 *     PciRcec_Remove
 *     PciRcec_Start
 *     PciRcec_Stop
 *     PciRcec_SurpriseRemoval
 * Callees:
 *     __security_check_cookie
 *     PciEtwLogStateChange
 *     PciGetDeviceExtensionIdentifier
 *     WPP_RECORDER_SF_sqL
 */

__int64 __fastcall PciCommitStateTransition(__int64 a1, int a2)
{
  RECORDER_LOG Default; // rsi
  __int64 v5; // rdx
  __int64 result; // rax
  int v7; // [rsp+20h] [rbp-B8h]
  __int64 v8[16]; // [rsp+40h] [rbp-98h] BYREF

  if ( a1 && *(_DWORD *)a1 == 1114202960 )
  {
    Default = *(RECORDER_LOG *)(a1 + 1248);
  }
  else
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  }
  PciEtwLogStateChange((int *)a1, a2, 2, 0);
  PciGetDeviceExtensionIdentifier(a1, v5, v8);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_sqL(Default, v7, (__int64)v8, a1, a2);
  }
  result = (unsigned __int8)a2;
  *(_DWORD *)(a1 + 4) = (unsigned __int8)a2;
  return result;
}
