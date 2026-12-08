/*
 * XREFs of KiComputeThreadAffinity
 * Callers:
 *     KiDeferredReadySingleThread
 *     KiDirectSwitchThread
 *     KiQueueReadyThread
 *     KiSetSystemAffinityThread
 *     KiSetUserAffinityThread
 *     KiUpdateGlobalCpuSetConfiguration
 *     KiUpdateThreadCpuSets
 * Callees:
 *     ?RtlpCopyAffinityEx@@YAXPEAU_KAFFINITY_EX@@G0@Z
 *     __security_check_cookie
 *     KeCheckProcessorAffinityEx
 *     KiComputeCpuSetAffinity
 *     KiReselectIdealProcessorAfterAffinityChange
 *     KiUpdateNodeAffinitizedFlag
 *     KiUpdateSharedReadyQueueAffinityThread
 *     memmove
 *     memset_0
 */

__int64 __fastcall KiComputeThreadAffinity(__int64 a1)
{
  unsigned int v2; // r14d
  ULONGLONG i; // rax
  __int64 v5; // r13
  unsigned __int16 v6; // r15
  ULONGLONG j; // rbx
  unsigned __int16 Size; // dx
  unsigned __int16 v9; // cx
  unsigned __int16 *v10; // r9
  unsigned __int16 Count; // di
  __int64 v12; // rax
  unsigned int v13; // r8d
  unsigned __int16 v14; // dx
  __int64 v15; // rax
  int v16; // r8d
  unsigned __int16 *v17; // r10
  unsigned __int16 v18; // cx
  unsigned __int16 v19; // r9
  unsigned __int16 v20; // dx
  unsigned __int64 *v21; // rcx
  __int64 v22; // rax
  bool v23; // zf
  __int64 v24; // rax
  unsigned __int16 v25; // dx
  __int64 v26; // rax
  unsigned __int16 *v27; // r9
  unsigned __int16 v28; // r8
  struct _KAFFINITY_EX *v29; // r10
  unsigned __int16 k; // dx
  __int64 v31; // r14
  __int64 v32; // rcx
  __int64 v33; // r9
  __int64 v34; // r8
  unsigned __int16 m; // cx
  unsigned __int64 v36; // rdx
  __int128 v37; // [rsp+20h] [rbp-E0h] BYREF
  struct _KAFFINITY_EX v38; // [rsp+40h] [rbp-C0h] BYREF

  v37 = 0LL;
  memset_0(&v38.8, 0, sizeof(v38.8));
  v2 = 0;
  if ( (*(_DWORD *)(a1 + 116) & 8) != 0 )
  {
    for ( i = KiCpuSetSequence; (KiCpuSetSequence & 1) != 0; i = KiCpuSetSequence )
    {
      _mm_pause();
    }
    *(_QWORD *)(a1 + 568) = i;
  }
  else
  {
    v5 = *(_QWORD *)(a1 + 544);
    v6 = WORD4(v37);
    do
    {
      for ( j = KiCpuSetSequence; (KiCpuSetSequence & 1) != 0; j = KiCpuSetSequence )
      {
        _mm_pause();
      }
      v38.Size = 32;
      memset_0(&v38.8, 0, sizeof(v38.8));
      Size = v38.Size;
      v9 = 0;
      v10 = *(unsigned __int16 **)(a1 + 552);
      Count = v38.Size;
      v38.Reserved = 0;
      if ( *v10 <= v38.Size )
      {
        Count = *v10;
      }
      v38.Count = Count;
      if ( Count )
      {
        memmove(&v38.8, v10 + 4, 8LL * Count);
        Size = v38.Size;
        v9 = Count;
        Count = v38.Count;
      }
      if ( v9 < Size )
      {
        do
        {
          v12 = v9++;
          v38.Bitmap[v12] = 0LL;
        }
        while ( v9 < v38.Size );
        Count = v38.Count;
      }
      v13 = 0;
      v14 = 0;
      if ( Count )
      {
        do
        {
          v15 = v14++;
          v13 += __popcnt(v38.Bitmap[v15]);
        }
        while ( v14 < Count );
        if ( v13 > 1 )
        {
          KiComputeCpuSetAffinity(a1, &v38);
          Count = v38.Count;
          v16 = 0;
          v17 = *(unsigned __int16 **)(a1 + 552);
          v18 = v38.Size;
          v19 = *v17;
          if ( *v17 < v38.Count )
          {
            Count = *v17;
          }
          v38.Count = Count;
          if ( Count > v38.Size )
          {
            Count = v38.Size;
            v38.Count = v38.Size;
          }
          v20 = 0;
          if ( Count )
          {
            do
            {
              v21 = &v38.Bitmap[v20];
              v22 = *(_QWORD *)&v17[4 * v20 + 4];
              v23 = (v22 & *v21) == 0;
              *v21 &= v22;
              Count = v38.Count;
              if ( !v23 )
              {
                v16 = 1;
              }
              ++v20;
            }
            while ( v20 < v38.Count );
            v18 = v38.Size;
          }
          v38.Reserved = 0;
          if ( v20 < v18 )
          {
            do
            {
              v24 = v20++;
              v38.Bitmap[v24] = 0LL;
              v18 = v38.Size;
            }
            while ( v20 < v38.Size );
            Count = v38.Count;
          }
          if ( !v16 )
          {
            v38.Reserved = 0;
            Count = v18;
            v25 = 0;
            if ( v19 <= v18 )
            {
              Count = v19;
            }
            v38.Count = Count;
            if ( Count )
            {
              memmove(&v38.8, v17 + 4, 8LL * Count);
              v18 = v38.Size;
              v25 = Count;
              Count = v38.Count;
            }
            if ( v25 < v18 )
            {
              do
              {
                v26 = v25++;
                v38.Bitmap[v26] = 0LL;
              }
              while ( v25 < v38.Size );
              Count = v38.Count;
            }
          }
        }
      }
      v27 = *(unsigned __int16 **)(a1 + 576);
      v28 = *v27;
      if ( *v27 >= Count )
      {
        v29 = *(struct _KAFFINITY_EX **)(a1 + 576);
        v28 = Count;
      }
      else
      {
        v29 = &v38;
      }
      for ( k = 0; k < v28; ++k )
      {
        if ( *(_QWORD *)&v27[4 * k + 4] != v38.Bitmap[k] )
        {
LABEL_49:
          RtlpCopyAffinityEx(*(struct _KAFFINITY_EX **)(a1 + 576), v27[1], &v38);
          v31 = *(unsigned int *)(a1 + 196);
          if ( !(unsigned int)KeCheckProcessorAffinityEx(*(unsigned __int16 **)(a1 + 576), *(_DWORD *)(a1 + 196)) )
          {
            v33 = *(_QWORD *)(v5 + 184);
            v34 = KiProcessorBlock[v31];
            for ( m = 0; m < Count; ++m )
            {
              v36 = v38.Bitmap[m];
              if ( v36 )
              {
                v6 = m;
                *((_QWORD *)&v37 + 1) = m;
                *(_QWORD *)&v37 = v36;
                break;
              }
            }
            v31 = (unsigned __int16)KiReselectIdealProcessorAfterAffinityChange(
                                      a1,
                                      (__int64)&v37,
                                      v34,
                                      (_WORD *)(v33 + 2LL * v6 + 16));
          }
          v32 = KiProcessorBlock[v31];
          *(_DWORD *)(a1 + 588) = v31;
          *(_WORD *)(a1 + 584) = *(unsigned __int8 *)(v32 + 208);
          KiUpdateSharedReadyQueueAffinityThread(v32, (struct _KTHREAD *)a1);
          KiUpdateNodeAffinitizedFlag((struct _KTHREAD *)a1);
          v2 = 1;
          goto LABEL_46;
        }
      }
      while ( k < v29->Count )
      {
        if ( v29->Bitmap[k] )
        {
          goto LABEL_49;
        }
        ++k;
      }
LABEL_46:
      ;
    }
    while ( KiCpuSetSequence != j );
    *(_QWORD *)(a1 + 568) = j;
  }
  return v2;
}
