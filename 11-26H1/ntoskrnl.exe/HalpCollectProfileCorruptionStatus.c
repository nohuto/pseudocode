/*
 * XREFs of HalpCollectProfileCorruptionStatus
 * Callers:
 *     HalpQueryProfileInformation
 * Callees:
 *     HalpCollectSamplingProfileCorruptionStatus
 *     KeQueryPerformanceCounter
 */

__int64 __fastcall HalpCollectProfileCorruptionStatus(__int64 a1, unsigned int a2, unsigned int *a3)
{
  unsigned int *v4; // rsi
  unsigned int v5; // r14d
  __int64 v6; // r15
  unsigned int v7; // eax
  __int64 v9; // rbp
  __int64 v10; // r8
  unsigned int v11; // edx
  __int64 v12; // rcx
  unsigned int v13; // edx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // rdx
  bool v17; // al
  char v18; // al
  unsigned int v19; // edx
  LARGE_INTEGER PerformanceCounter; // rax

  if ( a2 < 8 )
  {
    *a3 = 8;
    return 3221225476LL;
  }
  v4 = *(unsigned int **)a1;
  if ( *(_UNKNOWN **)a1 == &HalpSampleProfilingCounters )
  {
    return HalpCollectSamplingProfileCorruptionStatus(a1, a2, a3);
  }
  v5 = v4[5];
  v6 = v4[4];
  v7 = 16 * v5 + 24;
  *a3 = v7;
  if ( a2 < v7 )
  {
    return 3221225476LL;
  }
  v9 = 0LL;
  *(_DWORD *)(a1 + 16) = v5;
  *(_DWORD *)(a1 + 8) = v6;
  if ( v5 )
  {
    while ( 1 )
    {
      v10 = v4[10 * v9 + 13];
      if ( (_DWORD)v10 == -1 )
      {
        break;
      }
      v11 = v4[10 * v9 + 14];
      v12 = *(_QWORD *)(KiProcessorBlock[v6] + 88);
      if ( v11 )
      {
        v13 = v11 - 1;
        if ( v13 )
        {
          v19 = v13 - 99;
          if ( v19 )
          {
            if ( v19 == 1 )
            {
              v12 += 72LL;
            }
            else
            {
              v12 = 0LL;
            }
          }
          else
          {
            v12 += 48LL;
          }
        }
        else
        {
          v12 += 24LL;
        }
      }
      v14 = 3 * v10;
      v15 = *(_QWORD *)(v12 + 16);
      v16 = 2 * v14;
      v17 = *(_DWORD *)(v15 + 8 * v16 + 24) == 1 && *(_DWORD *)(v15 + 8 * v16 + 36) == v4[10 * v9 + 10];
      *(_BYTE *)(a1 + 16LL * (unsigned int)v9 + 37) = v17;
      if ( !v17 )
      {
        goto LABEL_15;
      }
      *(_DWORD *)(a1 + 16LL * (unsigned int)v9 + 32) = *(_DWORD *)(v15 + 8 * v16 + 36);
      v18 = *(_BYTE *)(v15 + 8 * v16 + 40);
      *(_BYTE *)(a1 + 16LL * (unsigned int)v9 + 36) = v18;
      if ( v18 )
      {
        PerformanceCounter = *(LARGE_INTEGER *)(v15 + 8 * v16 + 8);
        goto LABEL_25;
      }
      *(_QWORD *)(a1 + 16LL * (unsigned int)v9 + 24) = 0LL;
LABEL_15:
      v9 = (unsigned int)(v9 + 1);
      if ( (unsigned int)v9 >= v5 )
      {
        return 0LL;
      }
    }
    *(_WORD *)(a1 + 16LL * (unsigned int)v9 + 36) = 256;
    *(_DWORD *)(a1 + 16LL * (unsigned int)v9 + 32) = v4[10 * v9 + 10];
    PerformanceCounter = KeQueryPerformanceCounter(0LL);
LABEL_25:
    *(LARGE_INTEGER *)(a1 + 16LL * (unsigned int)v9 + 24) = PerformanceCounter;
    goto LABEL_15;
  }
  return 0LL;
}
