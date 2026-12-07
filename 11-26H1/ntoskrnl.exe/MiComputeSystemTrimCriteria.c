/*
 * XREFs of MiComputeSystemTrimCriteria
 * Callers:
 *     MiSignalPartitionTrimThreads
 *     MiWorkingSetManager
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiEstimatePass0Candidates
 *     MiGetAvailablePagesForTrimPass
 *     MiPulseLowAvailableEvent
 */

__int64 __fastcall MiComputeSystemTrimCriteria(__int64 a1, __int64 a2)
{
  __int64 v3; // r13
  unsigned __int64 AvailablePagesForTrimPass; // rbp
  KIRQL v6; // al
  unsigned int v7; // edx
  unsigned __int64 v8; // r9
  unsigned int v9; // r14d
  __int64 v10; // r10
  __int64 v11; // rcx
  unsigned __int64 v12; // rax
  int v13; // r11d
  unsigned __int64 v14; // rdi
  int v15; // r15d
  unsigned __int64 v16; // rax
  __int64 v17; // r8
  unsigned int v18; // r9d
  int v19; // r12d
  int v20; // r8d
  unsigned int v21; // r13d
  unsigned __int64 v23; // rcx
  __int64 v24; // rax
  unsigned __int64 v25; // r8
  __int64 v26; // rdx
  unsigned int v27; // eax
  __int64 v28; // rdx
  unsigned __int64 v29; // rax
  unsigned __int64 v30; // rdx
  unsigned __int64 v31; // r9
  unsigned __int64 v32; // rax
  KIRQL OldIrql; // [rsp+60h] [rbp+8h]
  unsigned int v34; // [rsp+68h] [rbp+10h]
  LONG *SpinLock; // [rsp+70h] [rbp+18h]

  v3 = a1 + 18376;
  AvailablePagesForTrimPass = MiGetAvailablePagesForTrimPass(a1);
  SpinLock = (LONG *)(a1 + 272);
  v6 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 272));
  v7 = *(_DWORD *)(a1 + 18416);
  v8 = *(_QWORD *)(a1 + 18392);
  v34 = v7;
  OldIrql = v6;
  *(_BYTE *)(a1 + 18514) = 0;
  if ( a2 )
  {
    v25 = v8 - AvailablePagesForTrimPass;
    *(_OWORD *)(a2 + 80) = *(_OWORD *)(a1 + 18528);
    *(_OWORD *)(a2 + 96) = *(_OWORD *)(a1 + 18544);
    *(_OWORD *)(a2 + 112) = *(_OWORD *)(a1 + 18560);
    *(_OWORD *)(a2 + 128) = *(_OWORD *)(a1 + 18576);
    *(_OWORD *)(a2 + 144) = *(_OWORD *)(a1 + 18592);
    *(_QWORD *)(a2 + 32) = *(_QWORD *)(a1 + 18384);
    if ( AvailablePagesForTrimPass > v8 )
    {
      v25 = AvailablePagesForTrimPass - v8;
    }
    v26 = *(_DWORD *)(a1 + 18504) & 7;
    *(_QWORD *)(a1 + 18680) += (v25 >> 3) - (*(_QWORD *)(a1 + 8 * v26 + 18688) >> 3);
    *(_QWORD *)(a1 + 8 * v26 + 18688) = v25;
    v7 = v34;
  }
  v9 = 1;
  v10 = 4LL;
  if ( *(_DWORD *)(a1 + 21248) == 4 && *(_DWORD *)(a1 + 18412) && *(_BYTE *)(a1 + 18512) && *(_BYTE *)(a1 + 18513)
    || AvailablePagesForTrimPass <= 0x120 )
  {
    v11 = 0LL;
    v12 = v8;
    v13 = 1;
  }
  else
  {
    v13 = 0;
    v11 = AvailablePagesForTrimPass - *(_QWORD *)(a1 + 21224);
    v12 = v8 >> 2;
  }
  if ( AvailablePagesForTrimPass >= v12 )
  {
    v14 = 0LL;
    if ( AvailablePagesForTrimPass >= 4 * v8 || v11 >= 0 || AvailablePagesForTrimPass >= v8 - v11 )
    {
      goto LABEL_7;
    }
  }
  v14 = *(_QWORD *)(a1 + 18400);
  v31 = v8 - v11 - AvailablePagesForTrimPass;
  if ( v31 <= v14 )
  {
    v14 = v31;
  }
  if ( v14 )
  {
    v15 = 1;
  }
  else
  {
LABEL_7:
    v15 = 0;
    if ( v7 > AvailablePagesForTrimPass >> 2 && !v13 )
    {
      v16 = MiEstimatePass0Candidates(v3);
      if ( v16 >= 0x100 )
      {
        v15 = v13 + 3;
        v14 = v18 - v17;
        if ( v14 > v16 )
        {
          v14 = v16;
        }
        if ( v14 > 0x2000 )
        {
          v14 = 0x2000LL;
        }
      }
    }
  }
  v19 = 0;
  do
  {
    v19 += *(_DWORD *)(a1 + 4 * v10++ + 7584);
  }
  while ( v10 != 8 );
  v20 = 2;
  if ( v14 || v13 )
  {
    goto LABEL_17;
  }
  v27 = v19 - *(_DWORD *)(a1 + 18424);
  if ( v27 <= 0x20000 )
  {
    v21 = v34;
    if ( v34 && v27 > 0x18000 && *(_QWORD *)(a1 + 18592) < 0x20000uLL )
    {
      *(_BYTE *)(a1 + 18514) = 1;
    }
    goto LABEL_18;
  }
  v29 = MiEstimatePass0Candidates(v3);
  v30 = *(_QWORD *)(a1 + 22464);
  if ( v30 < 0x100000 && v29 >= 0x100 && v30 < *(_QWORD *)(a1 + 22288) >> 2 )
  {
    v14 = 0x8000LL;
    v15 = v20;
    if ( v29 < 0x8000 )
    {
      v14 = v29;
    }
LABEL_17:
    v21 = v34;
    goto LABEL_18;
  }
  v21 = v34;
  if ( a2 )
  {
    *(_DWORD *)(a1 + 18424) = v19;
    v14 = 0LL;
  }
LABEL_18:
  if ( AvailablePagesForTrimPass <= 0x120 )
  {
    v32 = *(_QWORD *)(a1 + 18400) >> 1;
    if ( v32 >= 0x1000 )
    {
      if ( v14 < 0x1000 )
      {
LABEL_45:
        v14 = 4096LL;
        goto LABEL_20;
      }
    }
    else if ( v14 < v32 )
    {
      v14 = *(_QWORD *)(a1 + 18400) >> 1;
    }
  }
  if ( v14 && v14 < 0x1000 && !v13 )
  {
    goto LABEL_45;
  }
LABEL_20:
  if ( !a2 )
  {
    goto LABEL_21;
  }
  v23 = *(_QWORD *)(a1 + 18392);
  if ( AvailablePagesForTrimPass < 4 * v23 )
  {
    v28 = *(_QWORD *)(a1 + 18680);
    if ( 4 * v28 < v23 )
    {
      v23 = *(_QWORD *)(a1 + 21232);
      if ( 4 * v28 >= v23 )
      {
        v23 = 4 * v28;
      }
    }
    else
    {
      if ( 2 * v28 <= v23 )
      {
        goto LABEL_31;
      }
      v23 = *(_QWORD *)(a1 + 18400);
      if ( 2 * v28 <= v23 )
      {
        v23 = 2 * v28;
      }
    }
    goto LABEL_30;
  }
  if ( AvailablePagesForTrimPass > 16 * v23 )
  {
    v23 = *(_QWORD *)(a1 + 21240);
LABEL_30:
    *(_QWORD *)(a1 + 18392) = v23;
  }
LABEL_31:
  *(_QWORD *)(a1 + 21224) = AvailablePagesForTrimPass;
  *(_QWORD *)(a2 + 40) = v23;
LABEL_21:
  if ( v14 )
  {
    if ( a2 )
    {
      MiPulseLowAvailableEvent(a1);
      if ( (unsigned int)(v15 - 2) <= 1 )
      {
        *(_QWORD *)(a1 + 18520) = v14;
      }
      *(_DWORD *)(a1 + 18424) = v19;
      *(_BYTE *)(a2 + 24) = 0;
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 56) = v14;
      v24 = *(_QWORD *)(a1 + 22464);
      *(_QWORD *)(a2 + 72) = 0LL;
      *(_QWORD *)(a2 + 48) = v14 + v24;
      *(_DWORD *)(a2 + 8) = v15;
    }
  }
  else if ( *(_DWORD *)(a1 + 21252) )
  {
    if ( a2 )
    {
      *(_BYTE *)(a2 + 25) = 7;
    }
    v9 = v20;
  }
  else
  {
    v9 = 0;
  }
  if ( OldIrql == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
  }
  else
  {
    ExReleaseSpinLockExclusive(SpinLock, OldIrql);
  }
  if ( a2 )
  {
    if ( v9 )
    {
      if ( AvailablePagesForTrimPass && v21 < AvailablePagesForTrimPass )
      {
        *(_BYTE *)(a2 + 26) = 100 * v21 / AvailablePagesForTrimPass;
      }
      else
      {
        *(_BYTE *)(a2 + 26) = 100;
      }
    }
    *(_DWORD *)(a2 + 4) = v9;
    *(_DWORD *)(a2 + 8) = v15;
  }
  return v9;
}
