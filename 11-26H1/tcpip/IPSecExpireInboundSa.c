/*
 * XREFs of IPSecExpireInboundSa @ 0x140268144
 * Callers:
 *     IPSecExpireInboundDeleteOutboundSaHndlr @ 0x1401A082C (IPSecExpireInboundDeleteOutboundSaHndlr.c)
 *     IPSecDriverInitiateExpireInboundSa @ 0x14026A1AC (IPSecDriverInitiateExpireInboundSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 *     IPSecTraceSa @ 0x1402683F8 (IPSecTraceSa.c)
 *     IPSecDeleteOutboundSa @ 0x14026A0D4 (IPSecDeleteOutboundSa.c)
 *     IPSecStartExpiryTimerInboundSa @ 0x14026A8C4 (IPSecStartExpiryTimerInboundSa.c)
 *     IPSecOffloadExpireSaIndication @ 0x14026D138 (IPSecOffloadExpireSaIndication.c)
 *     IPSecDeleteInboundSa @ 0x140274D7C (IPSecDeleteInboundSa.c)
 *     IPSecStopTimerSa @ 0x140274EB4 (IPSecStopTimerSa.c)
 */

__int64 __fastcall IPSecExpireInboundSa(__int64 a1)
{
  __int64 v1; // rdx
  __int64 v2; // rcx
  __int64 started; // rbx
  char v4; // di
  __int64 v5; // rcx
  bool v6; // zf
  __int64 v7; // rsi
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF
  __int64 v10; // [rsp+48h] [rbp+10h] BYREF

  v9 = a1;
  v1 = a1;
  if ( (unsigned int)(*(_DWORD *)(a1 + 116) - 2) > 1 )
  {
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xBu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
      v1 = v9;
    }
    IPSecTraceSa(v1);
    started = WfpReportSysErrorAsNtStatus(v2, (int)"IPSecExpireInboundSa", -1073741823);
    goto LABEL_16;
  }
  *(_DWORD *)(a1 + 116) = 4;
  v4 = 0;
  v5 = v9;
  v6 = *(_QWORD *)(v9 + 152) == 0LL;
  v7 = *(_QWORD *)(v9 + 8);
  v10 = v7;
  if ( v6 )
    goto LABEL_10;
  started = 0LL;
  if ( (unsigned __int8)IPSecStopTimerSa(0x800000LL, 7LL, &v9, v9 + 520) )
  {
    v5 = v9;
LABEL_10:
    IPSecOffloadExpireSaIndication(v5, v1);
    started = IPSecStartExpiryTimerInboundSa(v9, 60LL);
    if ( started )
    {
      v4 = 1;
      started = 0LL;
    }
  }
  *(_QWORD *)(v9 + 8) = 0LL;
  if ( v7 )
    IPSecDeleteOutboundSa(&v10);
  if ( v4 )
    IPSecDeleteInboundSa(&v9);
LABEL_16:
  if ( started )
    WfpReportErrorIPSec(started, (int)"IPSecExpireInboundSa", 1515);
  return started;
}
