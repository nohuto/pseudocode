/*
 * XREFs of IPSecSignalPacketCompleteOutbound @ 0x140276D04
 * Callers:
 *     IPSecSignalTransformCompleteOutbound @ 0x14027665C (IPSecSignalTransformCompleteOutbound.c)
 * Callees:
 *     IPSecUpdateLifeTimeSa @ 0x140277644 (IPSecUpdateLifeTimeSa.c)
 */

__int64 __fastcall IPSecSignalPacketCompleteOutbound(__int64 a1, __int64 a2)
{
  __int64 v2; // r9
  __int64 v3; // r10
  unsigned __int64 v4; // rdx
  __int64 result; // rax
  unsigned __int64 v6; // rcx

  IPSecUpdateLifeTimeSa(*(unsigned int *)(a2 + 384), *(_QWORD *)(a2 + 88));
  v4 = *(unsigned int *)(v2 + 380);
  if ( (*(_DWORD *)(*(_QWORD *)(v2 + 88) + 504LL) & 0x100) != 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)&xmmword_140232900, v4);
    *(_DWORD *)(v3 + 136) |= 0x8000000u;
  }
  else
  {
    _InterlockedAdd64((_QWORD *)&xmmword_1402328F0 + 1, v4);
  }
  if ( (*(_DWORD *)v2 & 0x200) != 0 )
  {
    _InterlockedAdd64((_QWORD *)&xmmword_140232900 + 1, *(unsigned int *)(v2 + 380));
    v6 = *(unsigned int *)(v2 + 380);
    if ( *(_DWORD *)(*(_QWORD *)(v2 + 88) + 120LL) == 4 )
      _InterlockedAdd64(&qword_140232948, v6);
    else
      _InterlockedAdd64(qword_140232950, v6);
  }
  result = *(_DWORD *)v2 & 0xC;
  if ( (*(_BYTE *)v2 & 0xC) != 0xC )
    _InterlockedIncrement64(&qword_140232910);
  *(_DWORD *)(v2 + 372) = 0;
  return result;
}
