/*
 * XREFs of MiFindOptimalEngineToAddThread
 * Callers:
 *     MiAddZeroingThread
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockSharedAtDpcLevel
 *     ExReleaseSpinLockSharedFromDpcLevel
 *     memset_0
 *     MiComputeCurrentZeroBandwidth
 *     MiFindBestZeroingProcessor
 *     MiGetEngineBackgroundQualifications
 *     MiGetNextEngineType
 *     MiUpdateBackgroundZeroingActive
 */

__int64 __fastcall MiFindOptimalEngineToAddThread(__int64 a1, int a2, int a3, int *a4, __int64 a5)
{
  __int64 v5; // r13
  int v9; // edi
  __int64 v10; // rbx
  LONG *v11; // r15
  int v12; // r12d
  int NextEngineType; // esi
  int v14; // ebp
  int v15; // r15d
  __int64 v16; // rbx
  int v17; // eax
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int64 result; // rax
  int v21; // edi
  int v22; // [rsp+20h] [rbp-158h]
  int v23; // [rsp+28h] [rbp-150h]
  __int64 v24; // [rsp+28h] [rbp-150h]
  LONG *v27; // [rsp+40h] [rbp-138h]
  __int64 v28; // [rsp+50h] [rbp-128h] BYREF
  _OWORD v29[12]; // [rsp+58h] [rbp-120h] BYREF

  v5 = a5;
  memset_0(v29, 0, sizeof(v29));
  v28 = a1;
  *(_OWORD *)a5 = 0LL;
  *(_OWORD *)(a5 + 16) = 0LL;
  *(_OWORD *)(a5 + 32) = 0LL;
  *(_QWORD *)(a5 + 48) = 0LL;
  v23 = *(_DWORD *)(*(_QWORD *)(a1 + 48) + 17372LL);
  v22 = 3;
  if ( a2 == 3 )
  {
    v9 = 7;
  }
  else
  {
    v21 = 1 << a2;
    if ( *(_DWORD *)(*(_QWORD *)(a1 + 48) + 17372LL) == 1 )
    {
      v9 = -v21 & 6 | 1;
    }
    else
    {
      v9 = (v21 - 1) | v21;
    }
  }
  *a4 = 0;
  v10 = *(_QWORD *)(384LL * *(unsigned int *)(a1 + 56) + qword_140E2DA78 + 376);
  v11 = (LONG *)(v10 + 64);
  v27 = (LONG *)(v10 + 64);
  ExAcquireSpinLockSharedAtDpcLevel((PEX_SPIN_LOCK)(v10 + 64));
  if ( MiComputeCurrentZeroBandwidth(v10, &v28) )
  {
    v12 = 0;
    NextEngineType = 0;
    v14 = 5;
    if ( v9 )
    {
      v15 = v23;
      do
      {
        if ( ((1 << NextEngineType) & v9) != 0 )
        {
          v9 &= ~(1 << NextEngineType);
          v24 = 504LL * NextEngineType;
          v12 += *(_DWORD *)(v24 + a1 + 244);
          if ( (unsigned int)MiGetEngineBackgroundQualifications(&v28, NextEngineType) )
          {
            v16 = 56LL * NextEngineType;
            MiFindBestZeroingProcessor((__int64)v29 + v16, a1 + v24 + 232, a3, 1);
            v17 = *(_DWORD *)((char *)&v29[2] + v16 + 8);
            if ( v17 < v14 )
            {
              v22 = NextEngineType;
              v14 = *((_DWORD *)&v29[2] + 14 * NextEngineType + 2);
              *a4 = NextEngineType;
              if ( !v17 )
              {
                break;
              }
            }
          }
        }
        NextEngineType = MiGetNextEngineType(NextEngineType, v15);
      }
      while ( v9 );
      v11 = v27;
      v5 = a5;
    }
    ExReleaseSpinLockSharedFromDpcLevel(v11);
    if ( v14 == 4 )
    {
      if ( !v12 )
      {
        goto LABEL_14;
      }
    }
    else if ( v14 != 5 )
    {
LABEL_14:
      *a4 = v22;
      ++*(_DWORD *)(a1 + 4 * (v14 + 126LL * v22) + 588);
      v18 = *(_OWORD *)((char *)&v29[1] + 56 * v22);
      *(_OWORD *)v5 = *(_OWORD *)((char *)v29 + 56 * v22);
      v19 = *(_OWORD *)((char *)&v29[2] + 56 * v22);
      *(_OWORD *)(v5 + 16) = v18;
      *(_QWORD *)&v18 = *((_QWORD *)&v29[3] + 7 * v22);
      result = 0LL;
      *(_OWORD *)(v5 + 32) = v19;
      *(_QWORD *)(v5 + 48) = v18;
      return result;
    }
    MiUpdateBackgroundZeroingActive(a1);
    return 2LL;
  }
  else
  {
    ExReleaseSpinLockSharedFromDpcLevel((PEX_SPIN_LOCK)(v10 + 64));
    return 4LL;
  }
}
