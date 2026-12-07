/*
 * XREFs of KiStartInterruptCycleAccumulation
 * Callers:
 *     KiHvInterruptSubDispatch
 *     KiInterruptSubDispatch
 *     KiInterruptSubDispatchNoLock
 *     KiInterruptSubDispatchNoLockNoEtw
 *     KiIpiInterruptSubDispatch
 *     KiIsrLinkageDispatchTrap
 *     KiScanInterruptObjectList
 *     KiSpuriousDispatchNoEOI
 *     KiSwInterruptDispatchTrap
 *     KiVmbusInterruptSubDispatch
 * Callees:
 *     KeQueryPerformanceCounter
 *     KiUpdateThreadHgsFeedback
 */

void __fastcall KiStartInterruptCycleAccumulation(__int64 a1, char a2)
{
  char v2; // al
  __int64 v5; // rdi
  LARGE_INTEGER PerformanceCounter; // rax
  char v7; // cl
  unsigned int v8; // ebp
  LARGE_INTEGER v9; // r11
  LARGE_INTEGER v10; // rdx
  __int64 v11; // rsi
  unsigned __int64 v12; // r14
  unsigned __int64 v13; // r8
  unsigned __int128 v14; // rax
  LARGE_INTEGER v15; // r8
  int v16; // r8d
  __int64 v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rax
  int v20; // eax
  unsigned __int64 v21; // rdx
  char v22; // si
  __int64 v23; // r15
  __int64 v24; // rax
  unsigned int v25; // edx
  unsigned int v26; // ecx
  _QWORD *v27; // rcx
  __int64 v28; // r8
  __int64 v29; // rcx
  __int64 v30; // rax
  unsigned int v31; // r9d
  unsigned int i; // edx
  __int64 v33; // r9
  _BOOL8 v34; // rdx
  unsigned int v35; // ecx
  unsigned int v36; // ecx
  char v37; // al
  __int64 v38; // rax
  unsigned int v39; // edx
  int v40; // ecx
  __int64 v41; // rcx
  __int64 v42; // rcx
  _QWORD *j; // rcx
  __int64 v44; // r9
  __int64 v45; // r10
  unsigned int v46; // r11d
  unsigned __int64 v47; // rax
  __int64 v48; // rdx
  __int64 v49; // [rsp+50h] [rbp+8h]

  v2 = *(_BYTE *)(a1 + 32);
  if ( v2 )
  {
    *(_BYTE *)(a1 + 32) = v2 + 1;
    return;
  }
  v5 = *(_QWORD *)(a1 + 8);
  *(_BYTE *)(a1 + 32) = 1;
  if ( !*(_BYTE *)(a1 + 34652) )
  {
    v8 = 0;
    v11 = 0LL;
    v12 = 0LL;
    v9.QuadPart = 0LL;
    goto LABEL_28;
  }
  PerformanceCounter = KeQueryPerformanceCounter(0LL);
  v7 = *(_BYTE *)(a1 + 172);
  v8 = 0;
  v9 = PerformanceCounter;
  v10 = PerformanceCounter;
  if ( v7 )
  {
    v10.QuadPart = PerformanceCounter.QuadPart << v7;
  }
  v11 = ((unsigned __int64)v10.QuadPart * (unsigned __int128)*(unsigned __int64 *)(a1 + 176)) >> 64;
  v12 = v11 - *(_QWORD *)(a1 + 34560);
  if ( !KiTickAccumulationFromAccountingPeriods || !SharedUserData.QpcFrequency )
  {
    goto LABEL_28;
  }
  v13 = *(_QWORD *)(a1 + 34680);
  if ( SharedUserData.QpcInterruptTimeIncrementShift )
  {
    v14 = (v13 << SharedUserData.QpcInterruptTimeIncrementShift)
        * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
    v15.QuadPart = v9.QuadPart << SharedUserData.QpcInterruptTimeIncrementShift;
  }
  else
  {
    v14 = v13 * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement;
    v15 = v9;
  }
  v16 = ((unsigned __int64)(((((unsigned __int64)v15.QuadPart
                             * (unsigned __int128)SharedUserData.QpcInterruptTimeIncrement) >> 64)
                           * (unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount)
      - ((unsigned __int64)((*((unsigned __int64 *)&v14 + 1)
                           * (unsigned __int128)(unsigned __int64)KiMaximumIncrementReciprocal) >> 64) >> KiMaximumIncrementShiftCount);
  if ( !v16 )
  {
    goto LABEL_28;
  }
  if ( (*(_DWORD *)(v5 + 116) & 0x400) != 0
    || (((unsigned __int64)v9.QuadPart >> 4) & 0x1F) >= (unsigned int)__popcnt(*(unsigned int *)(v5 + 1100)) )
  {
    *(_DWORD *)(a1 + 34500) += v16;
    *(_DWORD *)(v5 + 652) += v16;
  }
  else
  {
    *(_DWORD *)(a1 + 34504) += v16;
    *(_DWORD *)(v5 + 732) += v16;
  }
  if ( v5 == *(_QWORD *)(a1 + 24) )
  {
    goto LABEL_28;
  }
  if ( *(char *)(v5 + 195) < 16 )
  {
    if ( *(_QWORD *)(v5 + 104) )
    {
      v17 = *(_QWORD *)(v5 + 104);
      if ( v17 )
      {
        v18 = *(unsigned int *)(a1 + 216) + v17;
        if ( v18 )
        {
          if ( *(char *)(v5 + 195) >= 16 )
          {
            goto LABEL_28;
          }
          if ( (*(_DWORD *)(v5 + 120) & 0x200) == 0 )
          {
            v19 = v18;
            while ( (*(_BYTE *)(v19 + 128) & 2) == 0 )
            {
              v19 = *(_QWORD *)(v19 + 440);
              if ( !v19 )
              {
                do
                {
                  v20 = *(_DWORD *)(v18 + 140);
                  if ( v20 )
                  {
                    break;
                  }
                  v18 = *(_QWORD *)(v18 + 440);
                }
                while ( v18 );
                if ( v20 )
                {
                  goto LABEL_27;
                }
                goto LABEL_26;
              }
            }
            goto LABEL_27;
          }
        }
      }
    }
  }
LABEL_26:
  if ( *(char *)(v5 + 195) < 8 )
  {
LABEL_27:
    *(_DWORD *)(a1 + 34540) += v16;
  }
LABEL_28:
  *(LARGE_INTEGER *)(a1 + 34680) = v9;
  *(_QWORD *)(a1 + 34560) = v11;
  *(_QWORD *)(v5 + 72) += v12;
  if ( v5 != *(_QWORD *)(a1 + 24) )
  {
    v21 = ((v12 * *(unsigned int *)(a1 + 34616)) >> 16) + *(unsigned int *)(v5 + 80);
    if ( v21 > 0xFFFFFFFF )
    {
      LODWORD(v21) = -1;
    }
    *(_DWORD *)(v5 + 80) = v21;
  }
  v22 = *(_BYTE *)(v5 + 2);
  if ( (v22 & 0xBE) != 0 )
  {
    v23 = 1LL;
    if ( v22 < 0 )
    {
      v24 = *(_QWORD *)(v5 + 544);
      v25 = (*(_DWORD *)(v24 + 400) >> 13) & 0x3FFFF;
      _BitScanReverse(&v26, v25);
      v27 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 35952) + 8LL * (v26 - 2)) + 8LL * ((1 << v26) ^ v25) + 8)
                     + 8 * (((unsigned __int64)*(unsigned int *)(v24 + 400) >> 4) & 0x1FF));
      *v27 += v12;
      v22 &= ~0x80u;
    }
    if ( (v22 & 0x10) != 0 )
    {
      *(_QWORD *)(8LL * *(unsigned __int8 *)(v5 + 124) + 34568 + a1) += v12;
      v22 &= ~0x10u;
    }
    if ( (v22 & 0x20) != 0 )
    {
      v28 = *(_QWORD *)(v5 + 1672);
      if ( v28 )
      {
        v29 = *(_QWORD *)(a1 + 35392);
        if ( v29 && (v30 = *(_QWORD *)(a1 + 35400)) != 0 )
        {
          v31 = *(_DWORD *)(v30 + 148);
          if ( v31 == -1 )
          {
            v31 = *(_DWORD *)(v30 + 160);
          }
          else if ( v31 >= *(_DWORD *)(v29 + 536) )
          {
            v31 = *(_DWORD *)(v29 + 536);
          }
        }
        else
        {
          v31 = 100;
        }
        for ( i = 0; i < 3; ++i )
        {
          if ( v31 <= *(unsigned __int16 *)(a1 + 2LL * i + 35604) )
          {
            break;
          }
        }
        v33 = i;
        v34 = *(_BYTE *)(a1 + 35488) != 0;
        *(_QWORD *)(v28 + 8 * (v34 + 2 * v33)) += v12;
        v35 = *(_DWORD *)(v28 + 192);
        if ( KiTimelineBitmapTime > v35 )
        {
          LODWORD(v49) = KiTimelineBitmapTime;
          if ( KiTimelineBitmapTime - v35 >= 0x20 )
          {
            HIDWORD(v49) = 1;
          }
          else
          {
            HIDWORD(v49) = (*(_DWORD *)(v28 + 196) << (KiTimelineBitmapTime - v35)) | 1;
          }
          *(_QWORD *)(v28 + 192) = v49;
        }
        else
        {
          v36 = v35 - KiTimelineBitmapTime;
          if ( v36 < 0x20 )
          {
            *(_DWORD *)(v28 + 196) |= 1 << v36;
          }
        }
        if ( !KiEfficiencyClassSystem )
        {
          v37 = *(_BYTE *)(v5 + 516);
          if ( v37 == 2 || (unsigned __int8)(v37 - 5) <= 1u )
          {
            *(_QWORD *)(16 * v33 + v28 + 8) += v12;
          }
        }
        if ( *(_QWORD *)(v5 + 1616) )
        {
          *(_QWORD *)(v28 + 8 * (v34 + 2 * v33) + 128) += v12;
          _InterlockedAdd64(
            (volatile signed __int64 *)(*(_QWORD *)(*(_QWORD *)(v5 + 1616) + 1672LL) + 8 * (v34 | (2 * v33 + 8))),
            v12);
        }
      }
      v22 &= ~0x20u;
    }
    if ( (v22 & 0x40) != 0 )
    {
      v38 = *(_QWORD *)(v5 + 968);
      if ( v38 )
      {
        *(_BYTE *)(v38 + 64) = 0;
      }
    }
    if ( KiHgsPlusEnabled )
    {
      KiUpdateThreadHgsFeedback((_BYTE *)a1, v5, v12, 0);
    }
    if ( *(_QWORD *)(a1 + 34608) && *(_UNKNOWN **)(v5 + 544) != &unk_140FCAF40 && *(_BYTE *)(v5 + 516) < 7u )
    {
      v39 = *(_DWORD *)(v5 + 80);
      v40 = 0;
      if ( v39 <= *(_DWORD *)(v5 + 84) )
      {
        v39 = *(_DWORD *)(v5 + 84);
      }
      LOBYTE(v40) = v39 >= KiDynamicHeteroCpuPolicyExpectedCycles;
      v41 = *(unsigned __int8 *)(v5 + 517)
          + KiHgsPlusConfiguration * (v40 + 2 * (unsigned int)*(unsigned __int8 *)(v5 + 516));
      *(_QWORD *)(*(_QWORD *)(a1 + 34608) + 8 * v41) += v12;
    }
    if ( (v22 & 0xBE) != 0 )
    {
      v42 = *(_QWORD *)(v5 + 104);
      if ( v42 )
      {
        for ( j = (_QWORD *)(*(unsigned int *)(a1 + 216) + v42); j; j = (_QWORD *)j[55] )
        {
          *j += v12;
        }
      }
      if ( (*(_BYTE *)(v5 + 2) & 8) != 0
        && *(_UNKNOWN **)(v5 + 544) != &unk_140FCAF40
        && (*(_QWORD *)(*(_QWORD *)(v5 + 576) + 8LL * *(unsigned __int16 *)(*(_QWORD *)(a1 + 192) + 136LL) + 8) & *(_QWORD *)(*(_QWORD *)(a1 + 192) + 128LL)) != *(_QWORD *)(*(_QWORD *)(a1 + 192) + 128LL) )
      {
        *(_QWORD *)(a1 + 34600) += v12;
      }
      v44 = *(_QWORD *)(v5 + 360);
      if ( v44 )
      {
        v45 = *(_QWORD *)(v44 + 32);
        if ( v45 )
        {
          v46 = KiHwCountersCount;
          if ( KiHwCountersCount )
          {
            do
            {
              if ( (v45 & v23) != 0 )
              {
                v47 = __readpmc(KiHwCounters[v8]);
                v48 = 3LL * v8;
                *(_QWORD *)(v44 + 8 * v48 + 56) += (unsigned int)(v47 - *(_DWORD *)(v44 + 24LL * v8 + 48));
                *(_QWORD *)(v44 + 8 * v48 + 48) = v47;
              }
              v23 *= 2LL;
              ++v8;
            }
            while ( v8 < v46 );
          }
        }
      }
    }
  }
  if ( a2 )
  {
    SymCryptEntropyAccumulatorAccumulateSample(a1 + 37504);
  }
}
