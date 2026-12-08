/*
 * XREFs of PciCancelStateTransition
 * Callers:
 *     PciBus_CancelRemove
 *     PciBus_CancelStop
 *     PciBus_QueryDeviceRelations
 *     PciBus_Start
 *     PciDevice_CancelRemove
 *     PciDevice_CancelStop
 *     PciDeviceStartWorker
 *     PciRcec_CancelRemove
 *     PciRcec_CancelStop
 *     PciRcec_Start
 * Callees:
 *     __security_check_cookie
 *     PciEtwLogStateChange
 *     PciGetDeviceExtensionIdentifier
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_sqL
 */

__int64 __fastcall PciCancelStateTransition(__int64 a1, int a2, int a3)
{
  RECORDER_LOG Default; // rdi
  __int64 v7; // rdx
  int v8; // eax
  int MessageGuid; // [rsp+20h] [rbp-D8h]
  __int64 v11[16]; // [rsp+40h] [rbp-B8h] BYREF

  if ( a1 && *(_DWORD *)a1 == 1114202960 )
  {
    Default = *(RECORDER_LOG *)(a1 + 1248);
  }
  else
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  }
  if ( a2 != 5 )
  {
    PciEtwLogStateChange((int *)a1, a2, 3, a3);
    PciGetDeviceExtensionIdentifier(a1, v7, v11);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_sqL(Default, MessageGuid, (__int64)v11, a1, a2);
    }
  }
  v8 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 8) == v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
    {
      WPP_RECORDER_SF_(Default, 4u, 2u, 0x10u, (LPGUID)&WPP_0def2923bdd3332bced1d9497004cab7_Traceguids);
    }
    return 3221225860LL;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v8;
    return 0LL;
  }
}
