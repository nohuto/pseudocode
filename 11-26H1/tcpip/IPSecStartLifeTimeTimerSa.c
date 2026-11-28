/*
 * XREFs of IPSecStartLifeTimeTimerSa @ 0x14026A924
 * Callers:
 *     IPSecUpdateLarvalInboundSa @ 0x14019BB94 (IPSecUpdateLarvalInboundSa.c)
 *     IPSecAddOutboundSa @ 0x140269BC0 (IPSecAddOutboundSa.c)
 * Callees:
 *     WfpReportSysErrorAsNtStatus @ 0x140014C30 (WfpReportSysErrorAsNtStatus.c)
 *     WfpReportErrorIPSec @ 0x1400E0EDC (WfpReportErrorIPSec.c)
 *     WPP_SF_qD @ 0x140154668 (WPP_SF_qD.c)
 *     IPSecStartTimerSa @ 0x14026AA90 (IPSecStartTimerSa.c)
 *     IPSecStopTimerSa @ 0x140274EB4 (IPSecStopTimerSa.c)
 */

__int64 __fastcall IPSecStartLifeTimeTimerSa(__int64 a1, unsigned int a2)
{
  __int64 v4; // rcx
  __int64 started; // rax
  __int64 v6; // rbx
  int v8; // [rsp+20h] [rbp-18h]
  __int64 v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = a1;
  if ( (*(_DWORD *)(a1 + 504) & 2) == 0 || (unsigned __int8)IPSecStopTimerSa(0x1000000LL, 8LL, &v9, a1 + 520) )
  {
    v6 = 0LL;
    if ( !*(_QWORD *)(a1 + 152) )
      return v6;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 4u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      v8 = a2;
      WPP_SF_qD(
        *((_QWORD *)WPP_GLOBAL_Control + 3),
        0x12u,
        (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids,
        a1,
        v8);
    }
    started = IPSecStartTimerSa(0x800000LL, 7LL, IPSecSaHardLifetimeTimerFired, a2, a1, a1 + 520);
  }
  else
  {
    started = WfpReportSysErrorAsNtStatus(v4, (int)"IPSecStartLifeTimeTimerSa", -1073741823);
  }
  v6 = started;
  if ( started )
    WfpReportErrorIPSec(started, (int)"IPSecStartLifeTimeTimerSa", 3691);
  return v6;
}
