/*
 * XREFs of PpmPerfSnapProcessorCyclesWorkloadClass
 * Callers:
 *     PpmPerfSnapDeliveredPerformance
 * Callees:
 *     <none>
 */

void __fastcall PpmPerfSnapProcessorCyclesWorkloadClass(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rax
  __int64 v6; // rsi
  __int64 v7; // rdi
  int v8; // ebx
  __int64 v9; // r9
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // rcx
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // rdx
  __int64 v21; // rcx
  __int64 v22; // rdx
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // rdx
  __int64 v27; // rcx
  __int64 v28; // rdx
  __int64 v29; // rcx
  __int64 v30; // rdx
  __int64 v31; // rcx
  __int64 v32; // rdx
  __int64 v33; // rcx
  __int64 v34; // rdx
  __int64 v35; // rcx
  __int64 v36; // rdx

  if ( PpmHeteroHgsParkingEnabled && (_DWORD)PpmHeteroWorkloadClasses )
  {
    v5 = 0LL;
    v6 = *(_QWORD *)(a1 + 35568);
    v7 = *(_QWORD *)(a1 + 35576);
    do
    {
      v8 = *(_DWORD *)(a2 + 48);
      if ( (unsigned int)(KiDynamicHeteroCpuPolicy[0] - 3) > 1 )
      {
        v10 = 0LL;
        v9 = *(_QWORD *)(a2 + 8 * v5 + 56) - *(_QWORD *)(a3 + 8 * v5 + 56);
      }
      else
      {
        v9 = 0LL;
        v10 = *(_QWORD *)(a2 + 8 * v5 + 56) - *(_QWORD *)(a3 + 8 * v5 + 56);
      }
      v11 = (unsigned int)(v8 + v5);
      v12 = *(_QWORD *)(a2 + 8 * v11 + 56);
      if ( (unsigned int)(dword_140FC04C4 - 3) > 1 )
      {
        v9 += v12 - *(_QWORD *)(a3 + 8 * v11 + 56);
      }
      else
      {
        v10 += v12 - *(_QWORD *)(a3 + 8 * v11 + 56);
      }
      v13 = (unsigned int)(v5 + 2 * v8);
      v14 = *(_QWORD *)(a2 + 8 * v13 + 56);
      if ( (unsigned int)(dword_140FC04C8 - 3) > 1 )
      {
        v9 += v14 - *(_QWORD *)(a3 + 8 * v13 + 56);
      }
      else
      {
        v10 += v14 - *(_QWORD *)(a3 + 8 * v13 + 56);
      }
      v15 = (unsigned int)(v8 + v5 + 2 * v8);
      v16 = *(_QWORD *)(a2 + 8 * v15 + 56);
      if ( (unsigned int)(dword_140FC04CC - 3) > 1 )
      {
        v9 += v16 - *(_QWORD *)(a3 + 8 * v15 + 56);
      }
      else
      {
        v10 += v16 - *(_QWORD *)(a3 + 8 * v15 + 56);
      }
      v17 = (unsigned int)(v5 + 4 * v8);
      v18 = *(_QWORD *)(a2 + 8 * v17 + 56);
      if ( (unsigned int)(dword_140FC04D0 - 3) > 1 )
      {
        v9 += v18 - *(_QWORD *)(a3 + 8 * v17 + 56);
      }
      else
      {
        v10 += v18 - *(_QWORD *)(a3 + 8 * v17 + 56);
      }
      v19 = (unsigned int)(v8 + v5 + 4 * v8);
      v20 = *(_QWORD *)(a2 + 8 * v19 + 56);
      if ( (unsigned int)(dword_140FC04D4 - 3) > 1 )
      {
        v9 += v20 - *(_QWORD *)(a3 + 8 * v19 + 56);
      }
      else
      {
        v10 += v20 - *(_QWORD *)(a3 + 8 * v19 + 56);
      }
      v21 = (unsigned int)(v5 + 6 * v8);
      v22 = *(_QWORD *)(a2 + 8 * v21 + 56);
      if ( (unsigned int)(dword_140FC04D8 - 3) > 1 )
      {
        v9 += v22 - *(_QWORD *)(a3 + 8 * v21 + 56);
      }
      else
      {
        v10 += v22 - *(_QWORD *)(a3 + 8 * v21 + 56);
      }
      v23 = (unsigned int)(v5 + 7 * v8);
      v24 = *(_QWORD *)(a2 + 8 * v23 + 56);
      if ( (unsigned int)(dword_140FC04DC - 3) > 1 )
      {
        v9 += v24 - *(_QWORD *)(a3 + 8 * v23 + 56);
      }
      else
      {
        v10 += v24 - *(_QWORD *)(a3 + 8 * v23 + 56);
      }
      v25 = (unsigned int)(v5 + 8 * v8);
      v26 = *(_QWORD *)(a2 + 8 * v25 + 56);
      if ( (unsigned int)(dword_140FC04E0 - 3) > 1 )
      {
        v9 += v26 - *(_QWORD *)(a3 + 8 * v25 + 56);
      }
      else
      {
        v10 += v26 - *(_QWORD *)(a3 + 8 * v25 + 56);
      }
      v27 = (unsigned int)(v8 + v5 + 8 * v8);
      v28 = *(_QWORD *)(a2 + 8 * v27 + 56);
      if ( (unsigned int)(dword_140FC04E4 - 3) > 1 )
      {
        v9 += v28 - *(_QWORD *)(a3 + 8 * v27 + 56);
      }
      else
      {
        v10 += v28 - *(_QWORD *)(a3 + 8 * v27 + 56);
      }
      v29 = (unsigned int)(v5 + 10 * v8);
      v30 = *(_QWORD *)(a2 + 8 * v29 + 56);
      if ( (unsigned int)(dword_140FC04E8 - 3) > 1 )
      {
        v9 += v30 - *(_QWORD *)(a3 + 8 * v29 + 56);
      }
      else
      {
        v10 += v30 - *(_QWORD *)(a3 + 8 * v29 + 56);
      }
      v31 = (unsigned int)(v5 + 11 * v8);
      v32 = *(_QWORD *)(a2 + 8 * v31 + 56);
      if ( (unsigned int)(dword_140FC04EC - 3) > 1 )
      {
        v9 += v32 - *(_QWORD *)(a3 + 8 * v31 + 56);
      }
      else
      {
        v10 += v32 - *(_QWORD *)(a3 + 8 * v31 + 56);
      }
      v33 = (unsigned int)(v5 + 12 * v8);
      v34 = *(_QWORD *)(a2 + 8 * v33 + 56);
      if ( (unsigned int)(dword_140FC04F0 - 3) > 1 )
      {
        v9 += v34 - *(_QWORD *)(a3 + 8 * v33 + 56);
      }
      else
      {
        v10 += v34 - *(_QWORD *)(a3 + 8 * v33 + 56);
      }
      v35 = (unsigned int)(v5 + 13 * v8);
      v36 = *(_QWORD *)(a2 + 8 * v35 + 56);
      if ( (unsigned int)(dword_140FC04F4 - 3) > 1 )
      {
        v9 += v36 - *(_QWORD *)(a3 + 8 * v35 + 56);
      }
      else
      {
        v10 += v36 - *(_QWORD *)(a3 + 8 * v35 + 56);
      }
      *(_QWORD *)(v7 + 8 * v5 + 8) = v9;
      *(_QWORD *)(v6 + 8 * v5 + 8) = v10;
      v5 = (unsigned int)(v5 + 1);
    }
    while ( (unsigned int)v5 < (unsigned int)PpmHeteroWorkloadClasses );
  }
}
