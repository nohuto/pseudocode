/*
 * XREFs of PopEtEnergyValuesDeltaCalculate
 * Callers:
 *     PopEtEnergyTrackerUpdateAggregate
 * Callees:
 *     RtlStateDurationDelta
 */

int *__fastcall PopEtEnergyValuesDeltaCalculate(_QWORD *a1, _QWORD *a2, __int64 a3, int *a4)
{
  _DWORD *v4; // rsi
  __int64 v5; // r11
  _QWORD *v6; // rbx
  __int64 v7; // rdi
  int v8; // ebp
  __int64 i; // rdi
  __int64 v10; // r10
  __int64 v11; // r8
  _DWORD *v12; // rdi
  _QWORD *v13; // r14
  __int64 v14; // rax
  _DWORD *v15; // r12
  _QWORD *v16; // r13
  __int64 v17; // rax
  _QWORD *v18; // rbx
  __int64 v19; // r9
  _DWORD *v20; // rsi
  __int64 v21; // rdx
  __int64 v22; // rcx
  int *result; // rax
  int v24; // [rsp+20h] [rbp-78h]
  __int64 v25; // [rsp+28h] [rbp-70h]

  v4 = a1;
  v5 = a3;
  *(_QWORD *)(a3 + 64) = a2[8] - a1[8];
  v6 = a2;
  *(_QWORD *)(a3 + 72) = a2[9] - a1[9];
  *(_QWORD *)(a3 + 80) = a2[10] - a1[10];
  *(_QWORD *)(a3 + 88) = a2[11] - a1[11];
  *(_QWORD *)(a3 + 96) = a2[12] - a1[12];
  v7 = 0LL;
  *(_QWORD *)(a3 + 432) = a2[54] - a1[54];
  v8 = 1;
  do
  {
    RtlStateDurationDelta(v5 + 104 + 8 * v7, &v4[2 * v7 + 26], (unsigned int *)&v6[v7 + 13]);
    ++v7;
  }
  while ( v7 != 3 );
  for ( i = 0LL; i != 5; ++i )
  {
    RtlStateDurationDelta(v5 + 384 + 8 * i, &v4[2 * i + 96], (unsigned int *)&v6[i + 48]);
  }
  v10 = 0LL;
  *(_DWORD *)(v5 + 128) = *((_DWORD *)v6 + 32) - v4[32];
  *(_DWORD *)(v5 + 132) = *((_DWORD *)v6 + 33) - v4[33];
  *(_DWORD *)(v5 + 136) = *((_DWORD *)v6 + 34) - v4[34];
  *(_DWORD *)(v5 + 424) = *((_DWORD *)v6 + 106) - v4[106];
  *(_DWORD *)(v5 + 428) = *((_DWORD *)v6 + 107) - v4[107];
  v11 = 0LL;
  v24 = 0;
  *(_OWORD *)(v5 + 272) = *((_OWORD *)v6 + 17);
  *(_OWORD *)(v5 + 288) = *((_OWORD *)v6 + 18);
  *(_OWORD *)(v5 + 304) = *((_OWORD *)v6 + 19);
  *(_OWORD *)(v5 + 320) = *((_OWORD *)v6 + 20);
  *(_OWORD *)(v5 + 336) = *((_OWORD *)v6 + 21);
  *(_OWORD *)(v5 + 352) = *((_OWORD *)v6 + 22);
  *(_OWORD *)(v5 + 368) = *((_OWORD *)v6 + 23);
  do
  {
    v12 = &v4[4 * (unsigned int)v11];
    v13 = &v6[2 * (unsigned int)v11];
    v14 = 16 * (v11 + 9);
    v15 = &v4[(unsigned __int64)v14 / 4];
    v16 = &v6[(unsigned __int64)v14 / 8];
    v25 = v5 + v14;
    v17 = 4 * (v11 + 13);
    v18 = &v6[(unsigned __int64)v17 / 2];
    v19 = 0LL;
    v20 = &v4[v17];
    do
    {
      v21 = v13[v19] - *(_QWORD *)&v12[2 * v19];
      *(_QWORD *)(v5 + 16LL * (unsigned int)v11 + 8 * v19) = v21;
      v22 = v16[v19] - *(_QWORD *)&v15[2 * v19];
      *(_QWORD *)(v25 + 8 * v19) = v22;
      v10 += v22 + v21;
      *(_QWORD *)(v5 + v17 * 4 + 8 * v19) = v18[v19] - *(_QWORD *)&v20[2 * v19];
      ++v19;
    }
    while ( v19 != 2 );
    v5 = a3;
    v11 = (unsigned int)(v24 + 1);
    v6 = a2;
    v4 = a1;
    v24 = v11;
  }
  while ( (unsigned int)v11 < 4 );
  if ( v10
    || *(_QWORD *)(a3 + 64)
    || *(_QWORD *)(a3 + 72)
    || *(_QWORD *)(a3 + 80)
    || *(_QWORD *)(a3 + 432)
    || (*(_DWORD *)(a3 + 108) & 0x7FFFFFFF) != 0
    || (*(_DWORD *)(a3 + 116) & 0x7FFFFFFF) != 0
    || (*(_DWORD *)(a3 + 124) & 0x7FFFFFFF) != 0
    || (*(_DWORD *)(a3 + 388) & 0x7FFFFFFF) != 0
    || (*(_DWORD *)(a3 + 396) & 0x7FFFFFFF) != 0
    || (*(_DWORD *)(a3 + 404) & 0x7FFFFFFF) != 0
    || (*(_DWORD *)(a3 + 412) & 0x7FFFFFFF) != 0
    || (*(_DWORD *)(a3 + 420) & 0x7FFFFFFF) != 0
    || *(_DWORD *)(a3 + 128)
    || *(_DWORD *)(a3 + 132)
    || *(_DWORD *)(a3 + 136) )
  {
    v8 = 0;
  }
  result = a4;
  *a4 = v8;
  return result;
}
