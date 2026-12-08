/*
 * XREFs of PciBeginStateTransition
 * Callers:
 *     PciBus_QueryDeviceRelations
 *     PciBus_QueryRemove
 *     PciBus_QueryStop
 *     PciBus_Remove
 *     PciBus_Start
 *     PciBus_SurpriseRemoval
 *     PciDevice_QueryRemove
 *     PciDevice_QueryStop
 *     PciDevice_Remove
 *     PciDevice_SurpriseRemoval
 *     PciDeviceStartWorker
 *     PciRcec_QueryRemove
 *     PciRcec_QueryStop
 *     PciRcec_Start
 *     PciRcec_SurpriseRemoval
 * Callees:
 *     __security_check_cookie
 *     PciEtwLogStateChange
 *     PciGetDeviceExtensionIdentifier
 *     WPP_RECORDER_SF_LL
 *     WPP_RECORDER_SF_LLd
 *     WPP_RECORDER_SF_sqLL
 */

__int64 __fastcall PciBeginStateTransition(__int64 a1, __int64 a2)
{
  __int64 v2; // rdi
  RECORDER_LOG Default; // rbp
  __int64 v5; // r9
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r8
  __int64 v9; // rdx
  unsigned int v10; // esi
  USHORT v11; // r9
  int v13; // [rsp+20h] [rbp-D8h]
  char v14[128]; // [rsp+50h] [rbp-A8h] BYREF

  v2 = (int)a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
  {
    Default = *(RECORDER_LOG *)(a1 + 1248);
  }
  else
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  }
  PciGetDeviceExtensionIdentifier(a1, a2, v14);
  if ( (_DWORD)v2 != 5 )
  {
    PciEtwLogStateChange((int *)a1, v2, 1, 0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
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
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
      {
        return v10;
      }
      v11 = 11;
    }
    else
    {
      if ( v10 != -1073741808 )
      {
        goto LABEL_16;
      }
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing[0] )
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
  if ( v10 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing[0] )
  {
    WPP_RECORDER_SF_LLd(Default, v9, v8, v5, v13);
  }
  return v10;
}
