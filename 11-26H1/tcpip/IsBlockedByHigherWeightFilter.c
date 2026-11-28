/*
 * XREFs of IsBlockedByHigherWeightFilter @ 0x1400F2A90
 * Callers:
 *     FindPermittedPorts @ 0x1400EBF20 (FindPermittedPorts.c)
 * Callees:
 *     GetFilterPortRange @ 0x1400F2B60 (GetFilterPortRange.c)
 *     IsIntersectingRange @ 0x140124588 (IsIntersectingRange.c)
 */

char __fastcall IsBlockedByHigherWeightFilter(
        __int64 a1,
        unsigned __int16 a2,
        __int64 a3,
        __int128 *a4,
        int a5,
        _WORD *a6)
{
  __int64 v11; // rbx
  __int64 FilterPortRange; // rax
  __int128 v13; // xmm2
  int v14; // ecx
  __int16 v15; // dx
  __int16 v16; // r10
  __int128 v17; // xmm1
  __int128 v18; // xmm0
  __int16 v19; // r10
  __int128 v21; // [rsp+20h] [rbp-78h] BYREF
  __int64 v22; // [rsp+30h] [rbp-68h]
  __int16 v23; // [rsp+38h] [rbp-60h]
  int v24; // [rsp+3Ah] [rbp-5Eh]
  __int16 v25; // [rsp+3Eh] [rbp-5Ah]
  _OWORD v26[5]; // [rsp+40h] [rbp-58h] BYREF

  while ( a5 )
  {
    v11 = *(_QWORD *)(*(_QWORD *)(a3 + 8LL * (unsigned int)--a5) + 24LL);
    FilterPortRange = GetFilterPortRange(v26, a1, a2, v11);
    v13 = *(_OWORD *)FilterPortRange;
    v14 = *(_DWORD *)(FilterPortRange + 26);
    v15 = *(_WORD *)(FilterPortRange + 30);
    if ( *(_DWORD *)(v11 + 40) == 4097 )
    {
      v16 = *(_WORD *)(FilterPortRange + 24);
      v17 = a4[1];
      v22 = *(_QWORD *)(FilterPortRange + 16);
      v18 = *a4;
      v24 = v14;
      v25 = v15;
      v26[0] = v18;
      v21 = v13;
      v23 = v16;
      v26[1] = v17;
      if ( (unsigned __int8)IsIntersectingRange(v26, &v21) )
      {
        *a6 = v19;
        return 1;
      }
    }
  }
  return 0;
}
