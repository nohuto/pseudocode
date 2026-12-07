/*
 * XREFs of KiEndIdleCycleAccumulation
 * Callers:
 *     KiIdleLoop
 * Callees:
 *     HalpTimerQueryCounterSafe
 *     HalpTimerScaleCounter
 *     KiUpdateThreadHgsFeedback
 */

void __fastcall KiEndIdleCycleAccumulation(__int64 a1, __int64 a2)
{
  unsigned int v4; // r15d
  __int64 v5; // r14
  ULONG_PTR v6; // r14
  __int64 v7; // r13
  unsigned __int64 v8; // rbx
  unsigned __int32 v9; // ecx
  __int64 (__fastcall *v10)(__int64); // rax
  __int64 v11; // rcx
  __int64 v12; // rax
  __int64 v13; // r12
  signed __int64 v14; // rdx
  unsigned __int64 v15; // r11
  char v16; // cl
  unsigned __int64 v17; // rdx
  __int64 v18; // rbx
  unsigned __int64 v19; // rdi
  unsigned __int64 v20; // r8
  unsigned __int128 v21; // rax
  unsigned __int64 v22; // r8
  int v23; // r8d
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  unsigned __int64 v28; // rdx
  char v29; // bl
  __int64 v30; // rax
  unsigned int v31; // edx
  unsigned int v32; // ecx
  _QWORD *v33; // rcx
  __int64 v34; // r8
  __int64 v35; // rcx
  __int64 v36; // rax
  unsigned int v37; // r9d
  unsigned int k; // edx
  __int64 v39; // r9
  _BOOL8 v40; // rdx
  unsigned int v41; // ecx
  unsigned int v42; // ecx
  char v43; // al
  __int64 v44; // rax
  unsigned int v45; // edx
  int v46; // ecx
  __int64 v47; // rcx
  __int64 v48; // rcx
  _QWORD *m; // rcx
  __int64 v50; // r9
  __int64 v51; // r10
  unsigned int v52; // r11d
  unsigned __int64 v53; // rax
  __int64 v54; // rdx
  unsigned __int32 v55; // ecx
  __int64 (__fastcall *v56)(__int64); // rax
  __int64 v57; // rcx
  unsigned __int32 j; // r8d
  unsigned __int32 i; // r8d
  __int64 v60; // rdi
  __int64 v61; // rax
  unsigned __int64 v62; // r10
  signed __int64 v63; // r11
  int v64; // r9d
  __int64 v65; // rax
  __int64 v66; // r8
  unsigned __int64 v67; // r8
  __int64 CounterSafe; // rax
  __int64 v69; // r12
  signed __int64 v70; // rdx
  __int64 v71; // rdi
  __int64 v72; // rax
  unsigned __int64 v73; // r10
  signed __int64 v74; // r11
  int v75; // r9d
  __int64 v76; // rax
  __int64 v77; // r8
  unsigned __int64 v78; // r8
  __int64 v79; // rdx
  signed __int32 v80[8]; // [rsp+0h] [rbp-78h] BYREF
  __int64 v81; // [rsp+80h] [rbp+8h]

  *(_BYTE *)(a1 + 32) = 1;
  v4 = 0;
  v5 = 1LL;
  if ( *(_BYTE *)(a1 + 34652) )
  {
    v6 = HalpPerformanceCounter;
    v7 = 10000000LL;
    if ( *(_DWORD *)(HalpPerformanceCounter + 228) == 5 )
    {
      v8 = 10000000LL;
      if ( HalpTimerReferencePage )
      {
        while ( 1 )
        {
          v55 = *(_DWORD *)(v6 + 188);
          if ( v55 < HalpTimerQueryCounterHandlerCount )
          {
            break;
          }
          for ( i = 0; i < HalpTimerQueryCounterHandlerCount; ++i )
          {
            if ( v6 == qword_140FBC948[2 * i] )
            {
              break;
            }
          }
          if ( i >= HalpTimerQueryCounterHandlerCount
            || v55 == _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 188), i, v55) )
          {
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v6, *(int *)(v6 + 228));
          }
        }
        v56 = (__int64 (__fastcall *)(__int64))HalpTimerQueryCounterHandlers[2 * v55];
        if ( (*(_DWORD *)(v6 + 224) & 0x10000) != 0 )
        {
          v57 = *(_QWORD *)(v6 + 72) + *(_DWORD *)(v6 + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v57 = *(_QWORD *)(v6 + 72);
        }
        v15 = (((unsigned __int64)v56(v57) * (unsigned __int128)*((unsigned __int64 *)HalpTimerReferencePage + 1)) >> 64)
            + SharedUserData.QpcBias;
      }
      else
      {
        if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
        {
          CounterSafe = HalpTimerQueryCounterSafe(HalpPerformanceCounter);
          v69 = *(_QWORD *)(v6 + 208);
          v70 = CounterSafe;
        }
        else
        {
          do
          {
            v69 = *(_QWORD *)(v6 + 208);
            do
            {
              v71 = *(_QWORD *)(v6 + 200);
              v72 = HalpTimerQueryCounterSafe(v6);
              v73 = v72;
              _InterlockedOr(v80, 0);
              v74 = *(_QWORD *)(v6 + 200);
            }
            while ( v71 != v74 );
          }
          while ( v69 != *(_QWORD *)(v6 + 208) );
          v75 = *(_DWORD *)(v6 + 220);
          v76 = v71 ^ v72;
          if ( _bittest64(&v76, (unsigned __int8)(v75 - 1)) )
          {
            v77 = -1LL;
            if ( v75 != 64 )
            {
              v77 = (1LL << v75) - 1;
            }
            v78 = v71 & v77;
            v70 = (v73 | v71 ^ v78) + (1LL << v75);
            if ( v73 >= v78 )
            {
              v70 = v73 | v71 ^ v78;
            }
            _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 200), v70, v74);
          }
          else
          {
            if ( v75 == 64 )
            {
              v79 = -1LL;
            }
            else
            {
              v79 = (1LL << v75) - 1;
            }
            v70 = v73 | v71 & ~v79;
          }
        }
        v15 = HalpTimerScaleCounter(v69 + v70, *(_QWORD *)(v6 + 192), 10000000LL);
      }
    }
    else
    {
      v8 = *(_QWORD *)(HalpPerformanceCounter + 192);
      if ( *(_DWORD *)(HalpPerformanceCounter + 220) == 64 )
      {
        while ( 1 )
        {
          v9 = *(_DWORD *)(v6 + 188);
          if ( v9 < HalpTimerQueryCounterHandlerCount )
          {
            break;
          }
          for ( j = 0; j < HalpTimerQueryCounterHandlerCount; ++j )
          {
            if ( v6 == qword_140FBC948[2 * j] )
            {
              break;
            }
          }
          if ( j >= HalpTimerQueryCounterHandlerCount
            || v9 == _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 188), j, v9) )
          {
            KeBugCheckEx(0x5Cu, 0x700uLL, 1uLL, v6, *(int *)(v6 + 228));
          }
        }
        v10 = (__int64 (__fastcall *)(__int64))HalpTimerQueryCounterHandlers[2 * v9];
        if ( (*(_DWORD *)(v6 + 224) & 0x10000) != 0 )
        {
          v11 = *(_QWORD *)(v6 + 72) + *(_DWORD *)(v6 + 80) * KeGetPcr()->Prcb.Number;
        }
        else
        {
          v11 = *(_QWORD *)(v6 + 72);
        }
        v12 = v10(v11);
        v13 = *(_QWORD *)(v6 + 208);
        v14 = v12;
      }
      else
      {
        do
        {
          v13 = *(_QWORD *)(v6 + 208);
          do
          {
            v60 = *(_QWORD *)(v6 + 200);
            v61 = HalpTimerQueryCounterSafe(v6);
            v62 = v61;
            _InterlockedOr(v80, 0);
            v63 = *(_QWORD *)(v6 + 200);
          }
          while ( v60 != v63 );
        }
        while ( v13 != *(_QWORD *)(v6 + 208) );
        v64 = *(_DWORD *)(v6 + 220);
        v65 = v60 ^ v61;
        if ( _bittest64(&v65, (unsigned __int8)(v64 - 1)) )
        {
          v66 = -1LL;
          if ( v64 != 64 )
          {
            v66 = (1LL << v64) - 1;
          }
          v67 = v60 & v66;
          v14 = (v62 | v60 ^ v67) + (1LL << v64);
          if ( v62 >= v67 )
          {
            v14 = v62 | v60 ^ v67;
          }
          _InterlockedCompareExchange64((volatile signed __int64 *)(v6 + 200), v14, v63);
        }
        else if ( v64 == 64 )
        {
          v14 = v62;
        }
        else
        {
          v14 = v62 | v60 & ~((1LL << v64) - 1);
        }
      }
      v15 = v13 + v14;
    }
    if ( v6 != HalpOriginalPerformanceCounter && HalpOriginalPerformanceCounter )
    {
      if ( *(_DWORD *)(HalpOriginalPerformanceCounter + 228) != 5 )
      {
        v7 = *(_QWORD *)(HalpOriginalPerformanceCounter + 192);
      }
      v15 = HalpTimerScaleCounter(v15, v8, v7);
    }
    v16 = *(_BYTE *)(a1 + 172);
    v17 = v15;
    if ( v16 )
    {
      v17 = v15 << v16;
    }
    v18 = (v17 * (unsigned __int128)*(unsigned __int64 *)(a1 + 176)) >> 64;
    v19 = v18 - *(_QWORD *)(a1 + 34560);
    if ( !KiTickAccumulationFromAccountingPeriods || !SharedUserData.QpcFrequency )
    {
      goto LABEL_35;
    }
    v20 = *(_QWORD *)(a1 + 34680);
    if ( SharedUserData.QpcInterruptTimeIncrementShift )
    {
      v21 = (v20 << SharedUserData.QpcInterruptTimeIncrementShift)
          * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v22 = v15 << SharedUserData.QpcInterruptTimeIncrementShift;
    }
    else
    {
      v21 = v20 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
      v22 = v15;
    }
    v23 = ((unsigned __int64)((((v22 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                             * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
        - ((unsigned __int64)((*((unsigned __int64 *)&v21 + 1)
                             * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
    if ( !v23 )
    {
      goto LABEL_35;
    }
    if ( (*(_DWORD *)(a2 + 116) & 0x400) != 0
      || ((v15 >> 4) & 0x1F) >= (unsigned int)__popcnt(*(unsigned int *)(a2 + 1100)) )
    {
      *(_DWORD *)(a1 + 34500) += v23;
      *(_DWORD *)(a2 + 652) += v23;
    }
    else
    {
      *(_DWORD *)(a1 + 34504) += v23;
      *(_DWORD *)(a2 + 732) += v23;
    }
    if ( a2 == *(_QWORD *)(a1 + 24) )
    {
      goto LABEL_35;
    }
    if ( *(char *)(a2 + 195) < 16 )
    {
      if ( *(_QWORD *)(a2 + 104) )
      {
        v24 = *(_QWORD *)(a2 + 104);
        if ( v24 )
        {
          v25 = *(unsigned int *)(a1 + 216) + v24;
          if ( v25 )
          {
            if ( *(char *)(a2 + 195) >= 16 )
            {
              goto LABEL_35;
            }
            if ( (*(_DWORD *)(a2 + 120) & 0x200) == 0 )
            {
              v26 = v25;
              while ( (*(_BYTE *)(v26 + 128) & 2) == 0 )
              {
                v26 = *(_QWORD *)(v26 + 440);
                if ( !v26 )
                {
                  do
                  {
                    v27 = *(_DWORD *)(v25 + 140);
                    if ( v27 )
                    {
                      break;
                    }
                    v25 = *(_QWORD *)(v25 + 440);
                  }
                  while ( v25 );
                  if ( v27 )
                  {
                    goto LABEL_34;
                  }
                  goto LABEL_33;
                }
              }
              goto LABEL_34;
            }
          }
        }
      }
    }
LABEL_33:
    if ( *(char *)(a2 + 195) < 8 )
    {
LABEL_34:
      *(_DWORD *)(a1 + 34540) += v23;
    }
LABEL_35:
    v5 = 1LL;
    goto LABEL_36;
  }
  v18 = 0LL;
  v19 = 0LL;
  v15 = 0LL;
LABEL_36:
  *(_QWORD *)(a1 + 34680) = v15;
  *(_QWORD *)(a1 + 34560) = v18;
  *(_QWORD *)(a2 + 72) += v19;
  if ( a2 != *(_QWORD *)(a1 + 24) )
  {
    v28 = ((v19 * *(unsigned int *)(a1 + 34616)) >> 16) + *(unsigned int *)(a2 + 80);
    if ( v28 > 0xFFFFFFFF )
    {
      LODWORD(v28) = -1;
    }
    *(_DWORD *)(a2 + 80) = v28;
  }
  v29 = *(_BYTE *)(a2 + 2);
  if ( (v29 & 0xBE) != 0 )
  {
    if ( v29 < 0 )
    {
      v30 = *(_QWORD *)(a2 + 544);
      v31 = (*(_DWORD *)(v30 + 400) >> 13) & 0x3FFFF;
      _BitScanReverse(&v32, v31);
      v33 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 35952) + 8LL * (v32 - 2)) + 8LL * ((1 << v32) ^ v31) + 8)
                     + 8 * (((unsigned __int64)*(unsigned int *)(v30 + 400) >> 4) & 0x1FF));
      *v33 += v19;
      v29 &= ~0x80u;
    }
    if ( (v29 & 0x10) != 0 )
    {
      *(_QWORD *)(8LL * *(unsigned __int8 *)(a2 + 124) + 34568 + a1) += v19;
      v29 &= ~0x10u;
    }
    if ( (v29 & 0x20) != 0 )
    {
      v34 = *(_QWORD *)(a2 + 1672);
      if ( v34 )
      {
        v35 = *(_QWORD *)(a1 + 35392);
        if ( v35 && (v36 = *(_QWORD *)(a1 + 35400)) != 0 )
        {
          v37 = *(_DWORD *)(v36 + 148);
          if ( v37 == -1 )
          {
            v37 = *(_DWORD *)(v36 + 160);
          }
          else if ( v37 >= *(_DWORD *)(v35 + 536) )
          {
            v37 = *(_DWORD *)(v35 + 536);
          }
        }
        else
        {
          v37 = 100;
        }
        for ( k = 0; k < 3; ++k )
        {
          if ( v37 <= *(unsigned __int16 *)(a1 + 2LL * k + 35604) )
          {
            break;
          }
        }
        v39 = k;
        v40 = *(_BYTE *)(a1 + 35488) != 0;
        *(_QWORD *)(v34 + 8 * (v40 + 2 * v39)) += v19;
        v41 = *(_DWORD *)(v34 + 192);
        if ( KiTimelineBitmapTime > v41 )
        {
          LODWORD(v81) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v41 >= 0x20 )
          {
            HIDWORD(v81) = 1;
          }
          else
          {
            HIDWORD(v81) = (*(_DWORD *)(v34 + 196) << (KiTimelineBitmapTime - v41)) | 1;
          }
          *(_QWORD *)(v34 + 192) = v81;
        }
        else
        {
          v42 = v41 - KiTimelineBitmapTime;
          if ( v42 < 0x20 )
          {
            *(_DWORD *)(v34 + 196) |= 1 << v42;
          }
        }
        if ( !KiEfficiencyClassSystem )
        {
          v43 = *(_BYTE *)(a2 + 516);
          if ( v43 == 2 || (unsigned __int8)(v43 - 5) <= 1u )
          {
            *(_QWORD *)(16 * v39 + v34 + 8) += v19;
          }
        }
        if ( *(_QWORD *)(a2 + 1616) )
        {
          *(_QWORD *)(v34 + 8 * (v40 + 2 * v39) + 128) += v19;
          _InterlockedAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(a2 + 1616) + 1672LL) + 8 * (v40 | (2 * v39 + 8))),
            v19);
        }
      }
      v29 &= ~0x20u;
    }
    if ( (v29 & 0x40) != 0 )
    {
      v44 = *(_QWORD *)(a2 + 968);
      if ( v44 )
      {
        *(_BYTE *)(v44 + 64) = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback((_BYTE *)a1, a2, v19, 0);
    }
    if ( *(_QWORD *)(a1 + 34608) && *(_UNKNOWN **)(a2 + 544) != &unk_140FCAF40 && *(_BYTE *)(a2 + 516) < 7u )
    {
      v45 = *(_DWORD *)(a2 + 80);
      v46 = 0;
      if ( v45 <= *(_DWORD *)(a2 + 84) )
      {
        v45 = *(_DWORD *)(a2 + 84);
      }
      LOBYTE(v46) = v45 >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v47 = *(unsigned __int8 *)(a2 + 517)
          + KiHgsPlusConfiguration * (v46 + 2 * (unsigned int)*(unsigned __int8 *)(a2 + 516));
      *(_QWORD *)(*(_QWORD *)(a1 + 34608) + 8 * v47) += v19;
    }
    if ( (v29 & 0xBE) != 0 )
    {
      v48 = *(_QWORD *)(a2 + 104);
      if ( v48 )
      {
        for ( m = (_QWORD *)(*(unsigned int *)(a1 + 216) + v48); m; m = (_QWORD *)m[55] )
        {
          *m += v19;
        }
      }
      if ( (*(_BYTE *)(a2 + 2) & 8) != 0
        && *(_UNKNOWN **)(a2 + 544) != &unk_140FCAF40
        && (*(_QWORD *)(*(_QWORD *)(a2 + 576) + 8LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 192) + 136LL) + 8) & *(_QWORD *)(*(_QWORD *)(a1 + 192) + 128LL)) != *(_QWORD *)(*(_QWORD *)(a1 + 192) + 128LL) )
      {
        *(_QWORD *)(a1 + 34600) += v19;
      }
      v50 = *(_QWORD *)(a2 + 360);
      if ( v50 )
      {
        v51 = *(_QWORD *)(v50 + 32);
        if ( v51 )
        {
          v52 = KiHwCountersCount;
          if ( KiHwCountersCount )
          {
            do
            {
              if ( (v51 & v5) != 0 )
              {
                v53 = __readpmc(KiHwCounters[v4]);
                v54 = 3LL * v4;
                *(_QWORD *)(v50 + 8 * v54 + 56) += (unsigned int)(v53 - *(_DWORD *)(v50 + 24LL * v4 + 48));
                *(_QWORD *)(v50 + 8 * v54 + 48) = v53;
              }
              v5 *= 2LL;
              ++v4;
            }
            while ( v4 < v52 );
          }
        }
      }
    }
  }
}
