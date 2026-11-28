/*
 * XREFs of IPSecCheckHardLifetimeSa @ 0x14027A7E0
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x14027A6E4 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 *     WPP_SF_ @ 0x14015C5EC (WPP_SF_.c)
 */

__int64 __fastcall IPSecCheckHardLifetimeSa(__int64 a1)
{
  __int64 v1; // r8
  unsigned __int64 TickCount; // rax
  unsigned __int64 v3; // r9
  unsigned int v4; // edx

  v1 = a1;
  if ( *(_QWORD *)(a1 + 152) && (TickCount = WfpGetTickCount(), TickCount > v3)
    || *(_QWORD *)(v1 + 160)
    && (unsigned __int64)_InterlockedExchangeAdd64((volatile signed __int64 *)(v1 + 416), 0LL) > *(_QWORD *)(v1 + 160)
    || *(_DWORD *)(v1 + 168)
    && (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v1 + 424), 0) > *(_DWORD *)(v1 + 168) )
  {
    v4 = 0;
    if ( WPP_GLOBAL_Control != (PDEVICE_OBJECT)&WPP_GLOBAL_Control
      && *((_BYTE *)WPP_GLOBAL_Control + 41) >= 2u
      && (*((_DWORD *)WPP_GLOBAL_Control + 11) & 0x8000) != 0 )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 3), 0xFu, (__int64)&WPP_27de31a63de930bf00478fc55fa2912f_Traceguids);
      return 0;
    }
  }
  else
  {
    return 1;
  }
  return v4;
}
