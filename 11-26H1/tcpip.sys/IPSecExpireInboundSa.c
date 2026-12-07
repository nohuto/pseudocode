/*
 * XREFs of IPSecExpireInboundSa
 * Callers:
 *     IPSecDriverInitiateExpireInboundSa
 *     IPSecExpireInboundDeleteOutboundSaHndlr
 * Callees:
 *     IPSecDeleteInboundSa
 *     IPSecDeleteOutboundSa
 *     IPSecOffloadExpireSaIndication
 *     IPSecStartExpiryTimerInboundSa
 *     IPSecStopTimerSa
 *     IPSecTraceSa
 *     WfpReportErrorIPSec
 *     WfpReportSysErrorAsNtStatus
 *     WPP_SF_
 */

__int64 __fastcall IPSecExpireInboundSa(__int64 a1)
{
  KSPIN_LOCK *v1; // rdx
  __int64 v2; // rcx
  __int64 started; // rbx
  char v4; // di
  KSPIN_LOCK *v5; // rcx
  bool v6; // zf
  KSPIN_LOCK v7; // rsi
  KSPIN_LOCK *v9; // [rsp+40h] [rbp+8h] BYREF
  KSPIN_LOCK v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = (KSPIN_LOCK *)a1;
  v1 = (KSPIN_LOCK *)a1;
  if ( (unsigned int)(*(_DWORD *)(a1 + 116) - 2) > 1 )
  {
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
      && WPP_GLOBAL_Control->Level >= 4u
      && (WPP_GLOBAL_Control->Flags[0] & 0x8000) != 0 )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xBu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
      v1 = v9;
    }
    IPSecTraceSa((__int64)v1, (unsigned __int32)v1);
    started = WfpReportSysErrorAsNtStatus(v2, "IPSecExpireInboundSa", -1073741823);
    goto LABEL_16;
  }
  *(_DWORD *)(a1 + 116) = 4;
  v4 = 0;
  v5 = v9;
  v6 = v9[19] == 0;
  v7 = v9[1];
  v10 = v7;
  if ( v6 )
  {
    goto LABEL_10;
  }
  started = 0LL;
  if ( IPSecStopTimerSa(0x800000, 7u, &v9, (__int64)(v9 + 65)) )
  {
    v5 = v9;
LABEL_10:
    IPSecOffloadExpireSaIndication((__int64)v5, (int)v1);
    started = IPSecStartExpiryTimerInboundSa((__int64)v9, 0x3Cu);
    if ( started )
    {
      v4 = 1;
      started = 0LL;
    }
  }
  v9[1] = 0LL;
  if ( v7 )
  {
    IPSecDeleteOutboundSa((__int64 *)&v10, (unsigned __int32)v1);
  }
  if ( v4 )
  {
    IPSecDeleteInboundSa((__int64 *)&v9, (unsigned __int32)v1);
  }
LABEL_16:
  if ( started )
  {
    WfpReportErrorIPSec(started, "IPSecExpireInboundSa", 1515LL);
  }
  return started;
}
