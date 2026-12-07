/*
 * XREFs of KeCpuSetReportParkedProcessors
 * Callers:
 *     KiModifySystemAllowedCpuSetsWithLock
 *     PpmParkReportMask
 * Callees:
 *     __security_check_cookie
 *     KeAcquireSpinLockAtDpcLevel
 *     KiProcessDeferredReadyList
 *     KiUpdateGlobalCpuSetConfiguration
 *     KxReleaseSpinLock
 *     memmove
 */

void __fastcall KeCpuSetReportParkedProcessors(unsigned __int16 *a1)
{
  unsigned int v1; // ebp
  int v3; // ecx
  unsigned __int16 v4; // di
  unsigned __int64 v5; // rsi
  __int64 v6; // r9
  __int64 v7; // r9
  unsigned __int64 v8; // r11
  unsigned __int64 v9; // r10
  unsigned __int64 v10; // rax
  unsigned __int64 v11; // r8
  signed __int64 v12; // rax
  signed __int64 v13; // rtt
  unsigned __int16 i; // dx
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 v17; // r14
  __int64 v18; // r12
  __int64 v19; // rax
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rdx
  unsigned __int64 v22; // rdx
  __int64 v23; // r11
  __int64 v24; // r9
  __int64 v25; // rcx
  unsigned __int64 v26; // r8
  __int64 v27; // r8
  unsigned __int64 v28; // r8
  unsigned __int64 v29; // rax
  __int64 v30; // rcx
  __int64 v31; // r11
  int v32; // [rsp+20h] [rbp-178h]
  _QWORD *v33; // [rsp+28h] [rbp-170h] BYREF
  unsigned __int64 v34; // [rsp+30h] [rbp-168h]
  _QWORD v35[32]; // [rsp+40h] [rbp-158h]

  v1 = (unsigned __int16)KiActiveGroups;
  v33 = 0LL;
  _m_prefetchw(KiCpuSetAffinities);
  _m_prefetchw(KiCpuSetAffinitiesShadow);
  if ( a1 )
  {
    KeAcquireSpinLockAtDpcLevel(&KiCpuSetLock);
  }
  v3 = 0;
  v4 = 0;
  v32 = 0;
  if ( v1 )
  {
    while ( 1 )
    {
      v5 = KeActiveProcessors.Bitmap[v4];
      if ( a1 )
      {
        if ( v4 >= *a1 )
        {
          v6 = 0LL;
        }
        else
        {
          v6 = *(_QWORD *)&a1[4 * v4 + 4];
        }
        v7 = v5 ^ v6;
        v35[v4] = v7;
        if ( KiNonParkedCpuSets[v4] == v7 )
        {
          goto LABEL_30;
        }
      }
      else
      {
        v7 = KiNonParkedCpuSets[v4];
        v35[v4] = v7;
      }
      v3 = 1;
      v8 = v5 & v7;
      v32 = 1;
      v9 = v5 ^ v5 & v7;
      if ( (v5 & v7) != 0 )
      {
        do
        {
          _BitScanForward64(&v10, v8);
          v11 = v8;
          v8 ^= 1LL << v10;
          *((_QWORD *)KiCpuSetAffinitiesShadow + 64 * v4 + (int)v10) = 1LL << v10;
        }
        while ( v11 != 1LL << v10 );
        v3 = 1;
      }
      if ( (v5 & v7) == v5 )
      {
        goto LABEL_12;
      }
      v16 = qword_140FC3928[4 * v4];
      v17 = v16 & -(__int64)((v7 & (v5 ^ v16)) != 0 && (v7 & v16) != 0);
      v18 = (v5 ^ v16) & -(__int64)((v7 & (v5 ^ v16)) != 0 && (v7 & v16) != 0);
      v19 = KiSystemAllowedCpuSets[2 * v4];
      v20 = v5 ^ v19;
      v21 = (v5 ^ v19) & v7;
      if ( v19 == v5 || !v21 )
      {
        break;
      }
      v28 = v20 & v9;
      v9 ^= v20 & v9;
      v29 = v28;
      v34 = v28;
      if ( v28 )
      {
        do
        {
          _BitScanForward64((unsigned __int64 *)&v30, v28);
          v31 = v21;
          v28 &= ~(1LL << v30);
          if ( _bittest64(&v17, (unsigned int)v30) )
          {
            if ( (v21 & v17) != 0 )
            {
              v31 = v21 & v17;
            }
          }
          else if ( (v21 & v18) != 0 )
          {
            v31 = v21 & v18;
          }
          *((_QWORD *)KiCpuSetAffinitiesShadow + 64 * v4 + (int)v30) = v31;
        }
        while ( v28 );
        v29 = v34;
      }
      if ( (v5 ^ v5 & v7) != v29 )
      {
        break;
      }
LABEL_30:
      v3 = v32;
LABEL_12:
      if ( ++v4 >= v1 )
      {
        goto LABEL_13;
      }
    }
    v22 = v5 & ~v21;
    if ( (v22 & v7) == 0 )
    {
      v22 = v5;
    }
    v23 = v17 & v7;
    v24 = v18 & v7;
    while ( 1 )
    {
      _BitScanForward64((unsigned __int64 *)&v25, v9);
      v26 = v22;
      v9 &= ~(1LL << v25);
      if ( _bittest64(&v17, (unsigned int)v25) )
      {
        break;
      }
      if ( (v24 & v22) != 0 )
      {
        v27 = v18;
LABEL_28:
        v26 = v22 & v27;
      }
LABEL_29:
      *((_QWORD *)KiCpuSetAffinitiesShadow + 64 * v4 + (int)v25) = v26;
      if ( !v9 )
      {
        goto LABEL_30;
      }
    }
    if ( (v23 & v22) == 0 )
    {
      goto LABEL_29;
    }
    v27 = v17;
    goto LABEL_28;
  }
LABEL_13:
  v33 = 0LL;
  if ( !v3 )
  {
    goto LABEL_20;
  }
  _m_prefetchw(&KiCpuSetSequence);
  v12 = KiCpuSetSequence;
  while ( (v12 & 1) != 0 )
  {
    v12 = KiCpuSetSequence;
LABEL_34:
    _mm_pause();
  }
  v13 = v12;
  v12 = _InterlockedCompareExchange64((volatile signed __int64 *)&KiCpuSetSequence, v12 + 1, v12);
  if ( v13 != v12 )
  {
    goto LABEL_34;
  }
  for ( i = 0; i < v1; KiNonParkedCpuSets[v15] = v35[v15] )
  {
    v15 = i++;
  }
  memmove(KiCpuSetAffinities, KiCpuSetAffinitiesShadow, (unsigned int)KiCpuSetAffinitySize);
  ++KiCpuSetSequence;
  KiUpdateGlobalCpuSetConfiguration((__int64 *)&v33);
LABEL_20:
  KxReleaseSpinLock(&KiCpuSetLock);
  KiProcessDeferredReadyList(KeGetCurrentPrcb(), &v33, 2u);
}
