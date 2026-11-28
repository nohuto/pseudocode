/*
 * XREFs of HidpAllocatePingPongIrps @ 0x18003834C
 * Callers:
 *     HidpFdoInitializeDevice @ 0x180018F9C (HidpFdoInitializeDevice.c)
 * Callees:
 *     HidpSetMaxReportSize @ 0x180009568 (HidpSetMaxReportSize.c)
 *     WPP_RECORDER_AND_TRACE_SF_q @ 0x180010BBC (WPP_RECORDER_AND_TRACE_SF_q.c)
 *     HidpInitializePingPongIrps @ 0x18003F0A8 (HidpInitializePingPongIrps.c)
 */

__int64 __fastcall HidpAllocatePingPongIrps(__int64 a1)
{
  int v1; // edi
  unsigned int v3; // esi
  bool v4; // cl

  v1 = 0;
  v3 = 2;
  if ( *(_BYTE *)(*(_QWORD *)(a1 + 8) + 296LL) )
  {
    v4 = WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && (HIDWORD(WPP_GLOBAL_Control->Timer) & 0x10) != 0
      && BYTE1(WPP_GLOBAL_Control->Timer) >= 2u;
    if ( v4 || WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
      WPP_RECORDER_AND_TRACE_SF_q(
        WPP_GLOBAL_Control->AttachedDevice,
        v4,
        WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED,
        *(_QWORD *)(a1 + 688),
        2,
        5,
        10,
        (__int64)&WPP_1ca93a3ba2413570b6f9c9912ab855a3_Traceguids,
        *(_QWORD *)a1);
    *(_DWORD *)(a1 + 232) = 0;
    *(_QWORD *)(a1 + 240) = MmBadPointer;
  }
  else if ( (unsigned int)HidpSetMaxReportSize(a1) )
  {
    while ( 1 )
    {
      *(_DWORD *)(a1 + 232) = v3;
      v3 >>= 1;
      v1 = HidpInitializePingPongIrps(a1);
      if ( v1 >= 0 )
        break;
      if ( v3 < 2 )
      {
        *(_DWORD *)(a1 + 232) = 0;
        return (unsigned int)v1;
      }
    }
    _InterlockedExchange((volatile __int32 *)(a1 + 280), 1);
  }
  return (unsigned int)v1;
}
