/*
 * XREFs of IPSecCheckLifetime @ 0x14027A890
 * Callers:
 *     IPSecDoLifeTimeRelatedPacketProcessing @ 0x14027A6E4 (IPSecDoLifeTimeRelatedPacketProcessing.c)
 * Callees:
 *     WfpGetTickCount @ 0x1400D7420 (WfpGetTickCount.c)
 */

_BOOL8 __fastcall IPSecCheckLifetime(__int64 a1, _QWORD *a2)
{
  _QWORD *v2; // r8
  __int64 v3; // r9
  unsigned __int64 TickCount; // rax
  unsigned __int64 v5; // r10

  v2 = a2;
  v3 = a1;
  if ( *a2 )
  {
    TickCount = WfpGetTickCount();
    if ( TickCount > v5 )
      return 0LL;
  }
  if ( v2[1] && (unsigned __int64)_InterlockedExchangeAdd64((volatile signed __int64 *)(v3 + 8), 0LL) > v2[1] )
    return 0LL;
  if ( *((_DWORD *)v2 + 4) )
    return (unsigned int)_InterlockedExchangeAdd((volatile signed __int32 *)(v3 + 16), 0) <= *((_DWORD *)v2 + 4);
  return 1LL;
}
