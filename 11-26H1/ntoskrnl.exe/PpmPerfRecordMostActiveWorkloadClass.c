/*
 * XREFs of PpmPerfRecordMostActiveWorkloadClass
 * Callers:
 *     PpmParkRecordNodeStatistics
 * Callees:
 *     __security_check_cookie
 *     Feature_NewWpsAssignmentAlgorithm__private_IsEnabledPreCheck
 *     memset_0
 *     PpmEventHgsActiveWorkloadClass
 */

void __fastcall PpmPerfRecordMostActiveWorkloadClass(__int64 a1)
{
  int v2; // ebx
  char v3; // r12
  unsigned __int64 v4; // r15
  unsigned __int64 v5; // rsi
  char v6; // di
  __int64 v7; // r10
  int v8; // ebp
  unsigned __int64 v9; // r11
  unsigned __int64 v10; // r13
  unsigned __int16 v11; // r9
  unsigned int v12; // ecx
  unsigned __int64 v13; // rdx
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rdx
  char v17; // al
  char v18; // bl
  _QWORD v19[32]; // [rsp+30h] [rbp-258h] BYREF
  _QWORD v20[32]; // [rsp+130h] [rbp-158h] BYREF

  if ( PpmHeteroHgsParkingEnabled )
  {
    v2 = PpmHeteroWorkloadClasses;
    if ( (unsigned int)PpmHeteroWorkloadClasses <= 0x20 )
    {
      v3 = -1;
      v4 = 0LL;
      v5 = 0LL;
      v6 = -1;
      memset_0(v20, 0, sizeof(v20));
      memset_0(v19, 0, sizeof(v19));
      v7 = 0LL;
      v8 = 1;
      if ( !v2 )
      {
        goto LABEL_21;
      }
      do
      {
        v9 = *(_QWORD *)(a1 + 24);
        v10 = v5;
        v11 = 0;
LABEL_6:
        if ( a1 == -16 )
        {
          v12 = v11 + 1;
        }
        else
        {
          v12 = *(unsigned __int16 *)(a1 + 16);
        }
        while ( 1 )
        {
          if ( v9 )
          {
            _BitScanForward64(&v13, v9);
            v9 &= ~(1LL << v13);
            v14 = *((unsigned int *)qword_140F27D28 + 64 * v11 + (unsigned __int8)v13);
            if ( (unsigned int)v14 >= (unsigned int)KeNumberProcessors_0 )
            {
              v15 = 0LL;
            }
            else
            {
              _mm_lfence();
              v15 = KiProcessorBlock[v14];
            }
            v16 = *(_QWORD *)(v15 + 35568);
            v20[v7] += *(_QWORD *)(*(_QWORD *)(v15 + 35576) + 8 * v7 + 8);
            v19[v7] += *(_QWORD *)(v16 + 8 * v7 + 8);
            goto LABEL_6;
          }
          if ( ++v11 >= v12 )
          {
            break;
          }
          v9 = *(_QWORD *)(a1 + 8LL * v11 + 24);
        }
        if ( v20[v7] > v4 )
        {
          v4 = v20[v7];
          v3 = v7;
        }
        v17 = v6;
        v6 = v7;
        v5 = v19[v7];
        if ( v5 <= v10 )
        {
          v5 = v10;
          v6 = v17;
        }
        v7 = (unsigned int)(v7 + 1);
      }
      while ( (unsigned int)v7 < (unsigned int)PpmHeteroWorkloadClasses );
      if ( v6 == -1 )
      {
LABEL_21:
        v6 = 0;
      }
      v18 = 0;
      if ( v3 != -1 )
      {
        v18 = v3;
      }
      Feature_NewWpsAssignmentAlgorithm__private_IsEnabledPreCheck();
      if ( v5 || v4 )
      {
        if ( 100 * v5 / (v4 + v5) >= (unsigned int)PpmHeteroWpsWorkloadProminenceCutoff )
        {
          if ( 100 * v4 / (v4 + v5) >= (unsigned int)PpmHeteroWpsWorkloadProminenceCutoff )
          {
            v8 = 4;
          }
          else
          {
            v18 = v6;
          }
        }
        else
        {
          v6 = v18;
          v8 = 2;
        }
      }
      else
      {
        v8 = 8;
      }
      *(_BYTE *)(a1 + 1231) = v6;
      *(_BYTE *)(a1 + 1230) = v18;
      PpmEventHgsActiveWorkloadClass(a1, (ULONGLONG)v20, (ULONGLONG)v19, v8);
    }
  }
}
