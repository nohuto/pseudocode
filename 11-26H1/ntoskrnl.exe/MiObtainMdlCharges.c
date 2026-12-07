/*
 * XREFs of MiObtainMdlCharges
 * Callers:
 *     MiAllocatePagesForMdl
 * Callees:
 *     ExAllocatePoolMm
 *     MiAcquireNonPagedResources
 *     MiReleaseNonPagedResources
 *     MiReleaseNonPagedResourcesNotExposed
 */

__int64 __fastcall MiObtainMdlCharges(__int64 a1)
{
  unsigned __int64 v1; // rdi
  unsigned __int64 v3; // rsi
  int v4; // ecx
  int v5; // r14d
  int v6; // r12d
  unsigned __int64 v7; // rbp
  _WORD *PoolMm; // rcx
  int v9; // eax
  ULONG_PTR *v11; // rcx
  __int64 v12; // rcx
  unsigned __int64 v13; // rax
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r8
  unsigned __int64 v16; // rdx
  unsigned __int64 v17; // rdx
  __int64 v18; // rax
  __int64 v19; // rax

  v1 = *(_QWORD *)(a1 + 32);
  if ( v1 >= 0x10 )
  {
    v3 = v1 >> 4;
  }
  else
  {
    v3 = 1LL;
  }
  v4 = *(_DWORD *)(a1 + 56);
  if ( (v4 & 0x40) != 0 )
  {
    v3 = *(_QWORD *)(a1 + 24);
  }
  else
  {
    v5 = 0;
    if ( (v4 & 0x20) == 0 || !*(_QWORD *)(a1 + 24) )
    {
      goto LABEL_5;
    }
    v3 = *(_QWORD *)(a1 + 24);
  }
  v5 = 1;
LABEL_5:
  v6 = *(_DWORD *)(a1 + 148) & 8;
  while ( 1 )
  {
    if ( (v4 & 0xC00) == 0
      && (int)MiAcquireNonPagedResources(*(ULONG_PTR **)a1, v1, *(_QWORD *)(a1 + 40), v6 != 0 ? 10 : 2) < 0 )
    {
      goto LABEL_14;
    }
    v7 = v1 / *(_QWORD *)(a1 + 48);
    if ( (*(_DWORD *)(a1 + 148) & 1) != 0 )
    {
      break;
    }
    PoolMm = ExAllocatePoolMm(
               64LL,
               8 * (v1 / *(_QWORD *)(a1 + 48)) + 48,
               1768189261LL,
               KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    if ( PoolMm )
    {
      goto LABEL_10;
    }
    if ( (*(_DWORD *)(a1 + 56) & 0xC00) == 0 )
    {
      v11 = *(ULONG_PTR **)a1;
      if ( v6 )
      {
        MiReleaseNonPagedResourcesNotExposed((__int64)v11, v1);
      }
      else
      {
        MiReleaseNonPagedResources((__int64)v11, v1);
      }
    }
LABEL_14:
    if ( (*(_DWORD *)(a1 + 56) & 4) != 0 )
    {
      return 3221225626LL;
    }
    v12 = *(_QWORD *)(*(_QWORD *)a1 + 22528LL);
    if ( v12 <= 0 )
    {
      return 3221225626LL;
    }
    v13 = *(_QWORD *)(a1 + 40);
    if ( v12 <= v13 )
    {
      return 3221225626LL;
    }
    v14 = v12 - v13;
    v15 = *(_QWORD *)(*(_QWORD *)a1 + 23104LL);
    v16 = *(_QWORD *)(*(_QWORD *)a1 + 23448LL);
    if ( v15 < v16 )
    {
      v17 = v16 - v15;
      if ( v17 < v14 )
      {
        v14 = v17;
      }
    }
    if ( v1 <= v14 )
    {
      if ( v1 <= v3 )
      {
        if ( v5 || v3 == 1 )
        {
          return 3221225626LL;
        }
        while ( v1 < v3 )
        {
          v3 >>= 1;
        }
        if ( !v3 )
        {
          v3 = 1LL;
        }
      }
      v1 -= v3;
    }
    else
    {
      v1 = v14;
    }
    v4 = *(_DWORD *)(a1 + 56);
    if ( (v4 & 0x40) != 0 )
    {
      v18 = *(_QWORD *)(a1 + 24) - 1LL;
    }
    else
    {
      if ( (v4 & 0x20) == 0 )
      {
        goto LABEL_48;
      }
      v19 = *(_QWORD *)(a1 + 24);
      if ( !v19 )
      {
        goto LABEL_48;
      }
      v18 = v19 - 1;
    }
    v1 &= ~v18;
LABEL_48:
    if ( !v1 )
    {
      return 3221225626LL;
    }
  }
  PoolMm = *(_WORD **)(a1 + 64);
LABEL_10:
  *(_QWORD *)PoolMm = 0LL;
  PoolMm[4] = 8 * (v7 + 6);
  PoolMm[5] = 0;
  *((_QWORD *)PoolMm + 4) = 0LL;
  *((_DWORD *)PoolMm + 11) = 0;
  *((_DWORD *)PoolMm + 10) = (_DWORD)v7 << 12;
  v9 = *(_DWORD *)(a1 + 148);
  *(_QWORD *)(a1 + 32) = v1;
  *(_QWORD *)(a1 + 64) = PoolMm;
  if ( (v9 & 0x10) == 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(*(_QWORD *)a1 + 23488LL), v1);
  }
  return 0LL;
}
