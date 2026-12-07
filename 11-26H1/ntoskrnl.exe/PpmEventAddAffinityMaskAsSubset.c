/*
 * XREFs of PpmEventAddAffinityMaskAsSubset
 * Callers:
 *     PpmEventAffinityMask
 *     PpmEventHgsActiveWorkloadClass
 *     PpmEventHgsCoresUnparkedCount
 *     PpmEventParkNodeCapChange
 *     PpmEventParkNodeClassRecordedStats
 *     PpmEventParkNodeParkHintChanged
 *     PpmEventParkNodePreference
 *     PpmEventParkNodeRecordedStats
 *     PpmEventParkNodeRestriction
 *     PpmEventParkTopologyDetected
 *     PpmEventTraceCoreParkingSelection
 *     PpmEventTraceHeteroDistributeUtility
 *     PpmEventTraceHeteroResponse
 *     PpmEventTraceMultiClassHeteroResponse
 *     PpmEventTraceParkNodeRundown
 *     PpmEventTraceSoftCoreParkingSelection
 * Callees:
 *     <none>
 */

__int64 __fastcall PpmEventAddAffinityMaskAsSubset(
        _WORD *a1,
        _WORD *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        _DWORD *a6,
        unsigned int *a7,
        unsigned int *a8)
{
  _WORD *v8; // rax
  unsigned __int16 v13; // r9
  unsigned int v14; // r8d
  unsigned int v15; // esi
  __int64 v16; // rcx
  unsigned __int16 v17; // r10
  __int64 v18; // rcx
  unsigned __int16 v19; // r10
  __int64 v20; // rcx
  unsigned __int16 v21; // r10
  __int64 v22; // rcx
  unsigned __int16 v23; // r10
  __int64 v24; // rcx
  unsigned __int16 v25; // r10
  __int64 v26; // rcx
  unsigned __int16 v27; // r10
  __int64 v28; // rcx
  unsigned __int16 v29; // r10
  __int64 v30; // rcx
  unsigned __int16 v31; // r10
  __int64 v32; // rcx
  unsigned __int16 v33; // r10
  __int64 v34; // rcx
  unsigned __int16 v35; // r10
  __int64 v36; // rcx
  unsigned __int16 v37; // r10
  __int64 v38; // rcx
  unsigned __int16 v39; // r10
  __int64 v40; // rcx
  unsigned __int16 v41; // r10
  __int64 v42; // rcx
  unsigned __int16 v43; // r10
  __int64 v44; // rcx
  unsigned __int16 v45; // r10
  __int64 v46; // rcx
  __int64 result; // rax
  __int64 v48; // rdx
  int v49; // ecx
  __int64 v50; // rax
  unsigned int i; // ebx
  int v52; // edx
  _WORD *v53; // rcx
  __int64 v54; // rax
  _WORD *v55; // r9

  v8 = a2;
  if ( a1 )
  {
    v8 = a1;
  }
  v13 = 0;
  v14 = 0;
  v15 = *a7;
  do
  {
    if ( (unsigned __int16)v14 < *v8 && *(_QWORD *)&v8[4 * (unsigned __int16)v14 + 4] )
    {
      v16 = *a7;
      *(_WORD *)(a4 + 2 * v16) = v14;
      *a7 = v16 + 1;
      ++v13;
    }
    v17 = v14 + 1;
    if ( (unsigned __int16)(v14 + 1) < *v8 && *(_QWORD *)&v8[4 * v17 + 4] )
    {
      v18 = *a7;
      *(_WORD *)(a4 + 2 * v18) = v17;
      *a7 = v18 + 1;
      ++v13;
    }
    v19 = v14 + 2;
    if ( (unsigned __int16)(v14 + 2) < *v8 && *(_QWORD *)&v8[4 * v19 + 4] )
    {
      v20 = *a7;
      *(_WORD *)(a4 + 2 * v20) = v19;
      *a7 = v20 + 1;
      ++v13;
    }
    v21 = v14 + 3;
    if ( (unsigned __int16)(v14 + 3) < *v8 && *(_QWORD *)&v8[4 * v21 + 4] )
    {
      v22 = *a7;
      *(_WORD *)(a4 + 2 * v22) = v21;
      *a7 = v22 + 1;
      ++v13;
    }
    v23 = v14 + 4;
    if ( (unsigned __int16)(v14 + 4) < *v8 && *(_QWORD *)&v8[4 * v23 + 4] )
    {
      v24 = *a7;
      *(_WORD *)(a4 + 2 * v24) = v23;
      *a7 = v24 + 1;
      ++v13;
    }
    v25 = v14 + 5;
    if ( (unsigned __int16)(v14 + 5) < *v8 && *(_QWORD *)&v8[4 * v25 + 4] )
    {
      v26 = *a7;
      *(_WORD *)(a4 + 2 * v26) = v25;
      *a7 = v26 + 1;
      ++v13;
    }
    v27 = v14 + 6;
    if ( (unsigned __int16)(v14 + 6) < *v8 && *(_QWORD *)&v8[4 * v27 + 4] )
    {
      v28 = *a7;
      *(_WORD *)(a4 + 2 * v28) = v27;
      *a7 = v28 + 1;
      ++v13;
    }
    v29 = v14 + 7;
    if ( (unsigned __int16)(v14 + 7) < *v8 && *(_QWORD *)&v8[4 * v29 + 4] )
    {
      v30 = *a7;
      *(_WORD *)(a4 + 2 * v30) = v29;
      *a7 = v30 + 1;
      ++v13;
    }
    v31 = v14 + 8;
    if ( (unsigned __int16)(v14 + 8) < *v8 && *(_QWORD *)&v8[4 * v31 + 4] )
    {
      v32 = *a7;
      *(_WORD *)(a4 + 2 * v32) = v31;
      *a7 = v32 + 1;
      ++v13;
    }
    v33 = v14 + 9;
    if ( (unsigned __int16)(v14 + 9) < *v8 && *(_QWORD *)&v8[4 * v33 + 4] )
    {
      v34 = *a7;
      *(_WORD *)(a4 + 2 * v34) = v33;
      *a7 = v34 + 1;
      ++v13;
    }
    v35 = v14 + 10;
    if ( (unsigned __int16)(v14 + 10) < *v8 && *(_QWORD *)&v8[4 * v35 + 4] )
    {
      v36 = *a7;
      *(_WORD *)(a4 + 2 * v36) = v35;
      *a7 = v36 + 1;
      ++v13;
    }
    v37 = v14 + 11;
    if ( (unsigned __int16)(v14 + 11) < *v8 && *(_QWORD *)&v8[4 * v37 + 4] )
    {
      v38 = *a7;
      *(_WORD *)(a4 + 2 * v38) = v37;
      *a7 = v38 + 1;
      ++v13;
    }
    v39 = v14 + 12;
    if ( (unsigned __int16)(v14 + 12) < *v8 && *(_QWORD *)&v8[4 * v39 + 4] )
    {
      v40 = *a7;
      *(_WORD *)(a4 + 2 * v40) = v39;
      *a7 = v40 + 1;
      ++v13;
    }
    v41 = v14 + 13;
    if ( (unsigned __int16)(v14 + 13) < *v8 && *(_QWORD *)&v8[4 * v41 + 4] )
    {
      v42 = *a7;
      *(_WORD *)(a4 + 2 * v42) = v41;
      *a7 = v42 + 1;
      ++v13;
    }
    v43 = v14 + 14;
    if ( (unsigned __int16)(v14 + 14) < *v8 && *(_QWORD *)&v8[4 * v43 + 4] )
    {
      v44 = *a7;
      *(_WORD *)(a4 + 2 * v44) = v43;
      *a7 = v44 + 1;
      ++v13;
    }
    v45 = v14 + 15;
    if ( (unsigned __int16)(v14 + 15) < *v8 && *(_QWORD *)&v8[4 * v45 + 4] )
    {
      v46 = *a7;
      *(_WORD *)(a4 + 2 * v46) = v45;
      *a7 = v46 + 1;
      ++v13;
    }
    v14 += 16;
  }
  while ( v14 < 0x20 );
  result = (unsigned int)*a6;
  *(_WORD *)(a3 + 2 * result) = v13;
  v48 = a3 + 2 * result;
  if ( !a1 )
  {
    v49 = *a8;
    v50 = 2LL * *a8;
    *(_QWORD *)(a5 + 8 * v50) = v48;
    *(_QWORD *)(a5 + 8 * v50 + 8) = 2LL;
    result = (unsigned int)(v49 + 1);
    *a8 = result;
  }
  for ( i = v15 + v13; v15 < i; *a8 = result )
  {
    v52 = *a8;
    v53 = (_WORD *)(a4 + 2LL * v15);
    v54 = 2LL * *a8;
    *(_QWORD *)(a5 + 8 * v54) = v53;
    *(_QWORD *)(a5 + 8 * v54 + 8) = 2LL;
    if ( *v53 >= *a2 )
    {
      v55 = &PpmEventEmptyMask;
    }
    else
    {
      v55 = &a2[4 * (unsigned __int16)*v53 + 4];
    }
    *(_QWORD *)(a5 + 16LL * (unsigned int)(v52 + 1)) = v55;
    result = (unsigned int)(v52 + 2);
    ++v15;
    *(_QWORD *)(a5 + 16LL * (unsigned int)(v52 + 1) + 8) = 8LL;
  }
  ++*a6;
  return result;
}
