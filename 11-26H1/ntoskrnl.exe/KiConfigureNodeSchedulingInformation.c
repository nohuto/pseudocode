/*
 * XREFs of KiConfigureNodeSchedulingInformation
 * Callers:
 *     KiConfigureAllSchedulingInformation
 * Callees:
 *     KiAssignCooperativeIdleSearchContexts
 *     KiAssignSubNodeSharedReadyQueues
 */

__int64 __fastcall KiConfigureNodeSchedulingInformation(__int64 a1)
{
  unsigned __int64 v1; // r9
  char v2; // r11
  __int64 v3; // rbp
  __int64 v4; // rsi
  int i; // edi
  __int64 v7; // r10
  __int64 v8; // r8
  __int64 v9; // rcx
  __int64 v10; // rax
  unsigned __int64 v11; // rdx
  __int64 j; // r14
  unsigned __int64 v13; // rcx
  unsigned __int64 v14; // r8
  __int64 k; // r15
  unsigned __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 result; // rax

  v1 = *(_QWORD *)(a1 + 128);
  v2 = HalpInterruptHyperThreading;
  v3 = 0LL;
  v4 = 4LL * *(unsigned __int16 *)(a1 + 136);
  for ( i = *(unsigned __int16 *)(a1 + 136) << 6; v1; v1 &= ~v9 )
  {
    _BitScanForward64((unsigned __int64 *)&v7, v1);
    v8 = KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (unsigned int)(i + v7))];
    if ( v2 )
    {
      v9 = *(_QWORD *)(v8 + 36640);
      if ( v9 != *(_QWORD *)(v8 + 200) )
      {
        *(_BYTE *)(a1 + 184) |= 1u;
        v10 = KeNodeBlock[*(unsigned __int16 *)(*(_QWORD *)(v8 + 192) + 138LL)];
        *(_BYTE *)(v10 + 10) |= 8u;
      }
    }
    else
    {
      v9 = *(_QWORD *)(a1 + 128) & *(_QWORD *)(v8 + 8LL * *(unsigned __int8 *)(v8 + 208) + 36056);
    }
    v3 |= 1LL << v7;
  }
  v11 = *(_QWORD *)(a1 + 128);
  for ( j = 0LL;
        v11;
        v11 &= ~*(_QWORD *)(KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (unsigned int)(i + v13))] + 36656) )
  {
    _BitScanForward64(&v13, v11);
    j |= 1LL << v13;
  }
  KiAssignSubNodeSharedReadyQueues(a1);
  v14 = *(_QWORD *)(a1 + 128);
  for ( k = 0LL; v14; v14 &= ~v17 & ~(1LL << v16) )
  {
    _BitScanForward64(&v16, v14);
    v17 = *(_QWORD *)(KiProcessorBlock[*((unsigned int *)qword_140F27D28 + (unsigned int)(i + v16))] + 36608);
    k |= v17;
  }
  KiAssignCooperativeIdleSearchContexts(a1);
  *(_QWORD *)(a1 + 160) = v3;
  *(_QWORD *)(a1 + 168) = j;
  *(_QWORD *)(a1 + 152) = k;
  qword_140FC3930[v4] |= v3;
  result = KeNodeBlock[*(unsigned __int16 *)(a1 + 138)];
  if ( (*(_BYTE *)(result + 10) & 1) != 0 )
  {
    result = *(_QWORD *)(a1 + 128);
    *(_QWORD *)((char *)&unk_140FC3938 + v4 * 8) |= result;
  }
  return result;
}
