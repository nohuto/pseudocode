/*
 * XREFs of MiComputeAgingNeed
 * Callers:
 *     MiAgingThread
 *     MiSignalPartitionTrimThreads
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 */

__int64 __fastcall MiComputeAgingNeed(__int64 a1, __int64 a2)
{
  LONG *v4; // r15
  KIRQL v5; // al
  unsigned int v6; // ebp
  KIRQL v7; // dl
  unsigned __int64 v8; // rax
  int v9; // ebx
  unsigned int v10; // edi
  unsigned int v11; // eax
  int v12; // eax

  if ( a2 )
  {
    *(_OWORD *)a2 = 0LL;
    *(_OWORD *)(a2 + 16) = 0LL;
    *(_DWORD *)a2 = 1;
  }
  if ( (*(_DWORD *)(a1 + 4) & 0x10) != 0 )
  {
    return 0LL;
  }
  v4 = (LONG *)(a1 + 272);
  v5 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 272));
  v6 = *(_DWORD *)(a1 + 18408);
  v7 = v5;
  v8 = *(_QWORD *)(a1 + 18520);
  if ( !v8 )
  {
    goto LABEL_5;
  }
  if ( v8 <= *(_QWORD *)(a1 + 18592) )
  {
    *(_QWORD *)(a1 + 18520) = 0LL;
LABEL_5:
    v9 = 0;
    if ( *(_QWORD *)(a1 + 18592) < (unsigned __int64)(4LL * *(_QWORD *)(a1 + 18400)) )
    {
      if ( v6 )
      {
        v9 = 11;
      }
      else if ( (unsigned __int64)*(unsigned int *)(a1 + 18416) >= *(_QWORD *)(a1 + 18384) >> 4 )
      {
        v9 = 9;
      }
      else if ( *(_BYTE *)(a1 + 18514) )
      {
        v9 = 8;
      }
    }
    goto LABEL_10;
  }
  v9 = 10;
  if ( v6 < 0xFA )
  {
    v6 = 250;
  }
LABEL_10:
  if ( a2 )
  {
    *(_BYTE *)(a2 + 28) = *(_BYTE *)(a1 + 18512);
    *(_BYTE *)(a2 + 29) = *(_BYTE *)(a1 + 18513);
  }
  v10 = *(_DWORD *)(a1 + 18412);
  if ( v7 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v4);
  }
  else
  {
    ExReleaseSpinLockExclusive(v4, v7);
  }
  if ( v10 )
  {
    v11 = v10;
    if ( v6 >= v10 )
    {
      v11 = v6;
    }
    if ( v9 )
    {
      v10 = v11;
    }
    else
    {
      v9 = 12;
    }
  }
  else
  {
    v10 = v6;
    if ( !v9 )
    {
      if ( *(_BYTE *)(a1 + 18617) )
      {
        v9 = 15;
        v12 = 2;
        v10 = 10;
        goto LABEL_21;
      }
      if ( v6 )
      {
        v9 = 12;
        goto LABEL_20;
      }
      return 0LL;
    }
  }
  if ( !v10 )
  {
    return 0LL;
  }
LABEL_20:
  v12 = 1;
LABEL_21:
  if ( a2 )
  {
    *(_DWORD *)(a2 + 4) = v12;
    *(_DWORD *)(a2 + 24) = v10;
    *(_DWORD *)(a2 + 8) = v9;
  }
  return 1LL;
}
