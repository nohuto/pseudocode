/*
 * XREFs of PpmParkRecordNodeStatistics
 * Callers:
 *     PpmCheckRecordAllUtility
 * Callees:
 *     PpmEventParkNodeClassRecordedStats
 *     PpmEventParkNodeRecordedStats
 *     PpmParkComputeSnapStatistics
 *     PpmPerfRecordMostActiveWorkloadClass
 */

void PpmParkRecordNodeStatistics()
{
  int v0; // r13d
  __int64 v1; // rcx
  int v2; // esi
  unsigned __int8 v3; // r15
  unsigned __int8 v4; // r8
  unsigned int v5; // edx
  __int64 v6; // rbx
  unsigned __int64 v7; // r10
  int v8; // r9d
  int i; // r11d
  __int64 v10; // r9
  int v11; // r9d
  int v12; // r8d
  unsigned __int64 v13; // rcx
  _QWORD *v14; // r11
  int v15; // r8d
  unsigned __int64 v16; // rcx
  unsigned __int64 v17; // rax
  __int64 v18; // rdx
  unsigned __int64 v19; // r8
  __int64 v20; // rax
  unsigned __int8 v21; // di
  __int64 v22; // rcx
  __int64 v23; // rax
  _WORD *v24; // r14
  char *v25; // r15
  __int16 *v26; // rbp
  __int64 v27; // r9
  unsigned __int8 v28; // [rsp+80h] [rbp+8h]
  unsigned __int8 v29; // [rsp+88h] [rbp+10h]
  int v30; // [rsp+90h] [rbp+18h]

  v0 = PpmCheckMakeupCount;
  if ( PpmParkNumNodes )
  {
    v1 = 89LL * dword_140F11E2C;
    v2 = 0;
    v30 = 0;
    v3 = BYTE6(PpmCurrentProfile[v1 + 32]);
    v4 = PpmCurrentProfile[v1 + 33];
    v5 = PpmCheckMakeupCount + 1;
    v29 = v3;
    v28 = v4;
    do
    {
      v6 = PpmParkNodes + 1264LL * (unsigned __int16)v2;
      v7 = *(_QWORD *)(v6 + 1104) - *(_QWORD *)(v6 + 1112);
      if ( v0 )
      {
        v7 /= v5;
      }
      if ( v7 )
      {
        v8 = *(_DWORD *)(v6 + 1128);
        for ( i = 0; i < v8; v8 = *(_DWORD *)(v6 + 1128) )
        {
          v10 = i++;
          *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 8 * v10) = *(_QWORD *)(*(_QWORD *)(v6 + 1080) + 8 * v10)
                                                        - *(_QWORD *)(*(_QWORD *)(v6 + 1088) + 8 * v10);
        }
        v11 = v8 - 1;
        v12 = v11;
        if ( v11 < 0 )
        {
          v14 = (_QWORD *)(v6 + 1096);
        }
        else
        {
          v13 = 0LL;
          do
          {
            v14 = (_QWORD *)(v6 + 1096);
            v13 += *(_QWORD *)(*(_QWORD *)(v6 + 1096) + 8LL * (unsigned int)v12);
            if ( v13 >= v7 - v7 * v28 / 0x64 )
            {
              break;
            }
            --v12;
          }
          while ( v12 >= 0 );
        }
        *(_WORD *)(v6 + 1148) = v12;
        v15 = v11;
        if ( v11 >= 0 )
        {
          v16 = 0LL;
          do
          {
            v16 += *(_QWORD *)(*v14 + 8LL * (unsigned int)v15);
            if ( v16 >= v7 - v7 * v3 / 0x64 )
            {
              break;
            }
            --v15;
          }
          while ( v15 >= 0 );
        }
        *(_WORD *)(v6 + 1144) = v15;
        if ( v15 <= 0 )
        {
          LOBYTE(v17) = 0;
        }
        else
        {
          v17 = 100LL * *(_QWORD *)(*v14 + 8LL * v15) / v7;
        }
        *(_BYTE *)(v6 + 1146) = v17;
        *(_QWORD *)(v6 + 1112) += v7;
        *(_QWORD *)(v6 + 1120) = v7;
        while ( v11 >= 0 )
        {
          v18 = *(_QWORD *)(v6 + 1088);
          v19 = *(_QWORD *)(*v14 + 8LL * v11);
          v20 = *(_QWORD *)(v18 + 8LL * v11);
          if ( v19 > v7 )
          {
            *(_QWORD *)(v18 + 8LL * v11) = v7 + v20;
            break;
          }
          v7 -= v19;
          *(_QWORD *)(v18 + 8LL * v11--) = v19 + v20;
        }
        PpmEventParkNodeRecordedStats(
          v2,
          (unsigned __int16 *)(v6 + 16),
          *(_WORD *)(v6 + 1144),
          v6 + 1080,
          *(_WORD *)(v6 + 1148));
        v4 = v28;
      }
      if ( *(_BYTE *)(v6 + 1153) )
      {
        v21 = 0;
        if ( *(_BYTE *)(v6 + 10) )
        {
          do
          {
            v22 = 624LL * v21;
            v23 = *(_QWORD *)(v6 + 1256);
            v24 = (_WORD *)(v22 + v23 + 616);
            v25 = (char *)(v22 + v23 + 620);
            v26 = (__int16 *)(v22 + v23 + 618);
            if ( PpmParkComputeSnapStatistics(v0, v29, v4, v22 + v23 + 560, v26, v25, v24) )
            {
              PpmEventParkNodeClassRecordedStats((_WORD *)(v6 + 16), v21, *v26, *v25, v27, *v24);
            }
            v4 = v28;
            ++v21;
          }
          while ( v21 < *(_BYTE *)(v6 + 10) );
          v2 = v30;
          v3 = v29;
        }
      }
      PpmPerfRecordMostActiveWorkloadClass(v6);
      v4 = v28;
      v5 = v0 + 1;
      LOWORD(v2) = v2 + 1;
      v30 = v2;
    }
    while ( (unsigned __int16)v2 < (unsigned int)PpmParkNumNodes );
  }
}
