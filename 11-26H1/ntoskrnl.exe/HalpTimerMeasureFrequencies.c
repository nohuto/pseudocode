/*
 * XREFs of HalpTimerMeasureFrequencies
 * Callers:
 *     HalpTimerSelectRoles
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpTimerDetermineValidTimerPairReadLatency
 *     HalpTimerGetInternalData
 *     HalpTimerInitialize
 *     HalpTimerReadTimerPairWithLatencyLimit
 *     HalpTimerScaleCounter
 *     HalpTimerStallExecutionProcessor
 *     KeStallExecutionProcessor
 */

void __fastcall HalpTimerMeasureFrequencies(__int64 a1)
{
  ULONG_PTR *v1; // rbx
  int v2; // r12d
  char v3; // r8
  ULONG_PTR *v5; // rdx
  ULONG_PTR v6; // rcx
  int v7; // r12d
  ULONG_PTR *v8; // rbx
  ULONG_PTR *v9; // rdi
  ULONG_PTR *v10; // rdx
  __int64 v11; // rcx
  __int64 InternalData; // rax
  unsigned __int64 v13; // rax
  __int64 v14; // rax
  ULONG_PTR *v15; // rbx
  LARGE_INTEGER *v16; // rdi
  __int64 v17; // rdx
  LARGE_INTEGER *v18; // rcx
  ULONG_PTR *v19; // r10
  __int64 v20; // rax
  unsigned __int64 v21; // rax
  unsigned __int64 v22; // r14
  __int64 v23; // rax
  unsigned __int64 v24; // rcx
  ULONG_PTR *v25; // rbx
  LARGE_INTEGER *v26; // rdi
  __int64 v27; // rdx
  LARGE_INTEGER *v28; // rcx
  ULONG_PTR *v29; // r10
  __int64 v30; // rax
  ULONG_PTR *v31; // rbx
  ULONG_PTR *v32; // r11
  ULONG_PTR *v33; // rbp
  __int64 v34; // r15
  int v35; // ebp
  ULONG_PTR v36; // rcx
  ULONG_PTR v37; // r8
  unsigned __int64 v38; // r9
  __int64 v39; // rdi
  __int64 v40; // rax

  v1 = (ULONG_PTR *)HalpRegisteredTimers;
  v2 = *(_DWORD *)(a1 + 224);
  v3 = 0;
  if ( (ULONG_PTR *)HalpRegisteredTimers != &HalpRegisteredTimers )
  {
    do
    {
      v5 = v1;
      v6 = (ULONG_PTR)v1;
      v1 = (ULONG_PTR *)*v1;
      if ( (!v5[24] || (v5[23] & 8) != 0) && (v5[28] & 2) != 0 )
      {
        HalpTimerInitialize(v6);
        v3 = 1;
      }
    }
    while ( v1 != &HalpRegisteredTimers );
    if ( v3 )
    {
      v7 = v2 & 2;
      KeStallExecutionProcessor(0x5DCu);
      v8 = (ULONG_PTR *)HalpRegisteredTimers;
      while ( v8 != &HalpRegisteredTimers )
      {
        v9 = v8;
        v10 = v8;
        v11 = (__int64)v8;
        v8 = (ULONG_PTR *)*v8;
        if ( (!v9[24] || (v9[23] & 8) != 0) && (v9[28] & 2) != 0 && (v10[23] & 2) != 0 )
        {
          if ( v7 )
          {
            *((_DWORD *)v9 + 12) = HalpTimerDetermineValidTimerPairReadLatency(v11, a1);
          }
          else
          {
            InternalData = HalpTimerGetInternalData(v11);
            v9[2] = guard_dispatch_icall_no_overrides(InternalData);
          }
        }
      }
      v13 = __readcr2();
      __writecr2(v13);
      if ( (*(_DWORD *)(a1 + 224) & 2) == 0 )
      {
        v14 = HalpTimerGetInternalData(a1);
        guard_dispatch_icall_no_overrides(v14, 0LL);
      }
      v15 = (ULONG_PTR *)HalpRegisteredTimers;
      while ( v15 != &HalpRegisteredTimers )
      {
        v16 = (LARGE_INTEGER *)v15;
        v17 = (__int64)v15;
        v18 = (LARGE_INTEGER *)v15;
        v19 = v15;
        v15 = (ULONG_PTR *)*v15;
        if ( (!v16[24].QuadPart || (v16[23].LowPart & 8) != 0)
          && (v19[28] & 2) != 0
          && (*(_DWORD *)(v17 + 184) & 2) != 0 )
        {
          if ( v7 )
          {
            HalpTimerReadTimerPairWithLatencyLimit(*((_DWORD *)v19 + 12), v17, a1, v16 + 2, v18 + 3);
          }
          else
          {
            v20 = HalpTimerGetInternalData((__int64)v18);
            v16[2].QuadPart = guard_dispatch_icall_no_overrides(v20);
          }
        }
      }
      v21 = __readcr2();
      __writecr2(v21);
      if ( (*(_DWORD *)(a1 + 224) & 2) != 0 )
      {
        v22 = 1250000LL;
        HalpTimerStallExecutionProcessor(a1, 1250000LL, 0);
      }
      else
      {
        v23 = HalpTimerGetInternalData(a1);
        v22 = guard_dispatch_icall_no_overrides(v23, 1250000LL);
      }
      v24 = __readcr2();
      __writecr2(v24);
      v25 = (ULONG_PTR *)HalpRegisteredTimers;
      while ( v25 != &HalpRegisteredTimers )
      {
        v26 = (LARGE_INTEGER *)v25;
        v27 = (__int64)v25;
        v28 = (LARGE_INTEGER *)v25;
        v29 = v25;
        v25 = (ULONG_PTR *)*v25;
        if ( (!v26[24].QuadPart || (v26[23].LowPart & 8) != 0)
          && (v29[28] & 2) != 0
          && (*(_DWORD *)(v27 + 184) & 2) != 0 )
        {
          if ( v7 )
          {
            HalpTimerReadTimerPairWithLatencyLimit(*((_DWORD *)v29 + 12), v27, a1, v26 + 4, v28 + 5);
          }
          else
          {
            v30 = HalpTimerGetInternalData((__int64)v28);
            v26[4].QuadPart = guard_dispatch_icall_no_overrides(v30);
          }
        }
      }
      v31 = (ULONG_PTR *)HalpRegisteredTimers;
      while ( v31 != &HalpRegisteredTimers )
      {
        v32 = v31;
        v33 = v31;
        v34 = (__int64)v31;
        v31 = (ULONG_PTR *)*v31;
        if ( (!v32[24] || (v32[23] & 8) != 0) && (v32[28] & 2) != 0 )
        {
          v35 = *((_DWORD *)v33 + 46);
          if ( (v35 & 2) != 0 )
          {
            v36 = v32[2];
            v37 = v32[3];
            v38 = v32[5] - v37;
            if ( v32[4] >= v36 )
            {
              v39 = v32[4] - v36;
            }
            else
            {
              v39 = v32[4] - v36 + (1LL << *((_DWORD *)v32 + 55));
            }
            if ( v32[5] < v37 )
            {
              v38 += 1LL << *(_DWORD *)(a1 + 220);
            }
            if ( v7 )
            {
              v22 = HalpTimerScaleCounter(v38, *(_QWORD *)(a1 + 192), 10000000LL);
            }
            v32[24] = 10000000 * v39 / v22;
            *((_DWORD *)v32 + 46) = v35 & 0xFFFFFFF7;
            if ( v34 != a1 && (v35 & 4) == 0 )
            {
              if ( v32[17] )
              {
                v40 = HalpTimerGetInternalData(v34);
                guard_dispatch_icall_no_overrides(v40);
              }
            }
          }
        }
      }
    }
  }
}
