/*
 * XREFs of MiAllocateBadPagesForMdl
 * Callers:
 *     MiFindPagesForMdl
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MiMakeDemandZeroPte
 *     MiPageToNode
 *     MiSetPfnRemovalRequested
 *     MiUnlinkPageFromBadList
 */

PVOID *__fastcall MiAllocateBadPagesForMdl(__int64 *a1, char a2)
{
  unsigned __int64 v3; // rbx
  PVOID *PoolMm; // rax
  PVOID *v5; // rcx
  PVOID *result; // rax
  unsigned __int64 v7; // rbx
  __int64 v8; // r13
  KIRQL v9; // r12
  ULONG_PTR v10; // rsi
  int v11; // ecx
  __int64 v12; // rdi
  __int64 v13; // rax
  LONG *v14; // rcx
  __int64 v15; // rax
  unsigned __int64 DemandZeroPte; // rax
  PVOID **v17; // r8
  PVOID *v18; // rax
  LONG *v19; // rcx
  PVOID v20; // rcx
  __int64 v21; // rax
  PVOID P; // [rsp+20h] [rbp-18h] BYREF
  PVOID *p_P; // [rsp+28h] [rbp-10h]
  ULONG_PTR *v24; // [rsp+80h] [rbp+48h]
  int v26; // [rsp+88h] [rbp+50h]
  __int64 v27; // [rsp+90h] [rbp+58h]
  __int64 v28; // [rsp+98h] [rbp+60h]

  p_P = &P;
  v3 = 0LL;
  P = &P;
  while ( v3 < a1[4] )
  {
    PoolMm = (PVOID *)ExAllocatePoolMm(
                        64LL,
                        32LL,
                        1816291661LL,
                        KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
    if ( !PoolMm )
    {
      result = &P;
      if ( P == &P )
      {
        return result;
      }
      break;
    }
    v5 = p_P;
    if ( *p_P != &P )
    {
LABEL_35:
      __fastfail(3u);
    }
    PoolMm[1] = p_P;
    *PoolMm = &P;
    ++v3;
    *v5 = PoolMm;
    p_P = PoolMm;
  }
  v7 = 0LL;
  v8 = *a1;
  v28 = a1[8];
  v24 = (ULONG_PTR *)(v28 + 8 * (((unsigned __int64)*(unsigned int *)(v28 + 40) >> 12) + 6));
  v9 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(*a1 + 7456));
  v10 = *(_QWORD *)(v8 + 7424);
  v11 = a2 & 2;
  v26 = v11;
  while ( v10 != 0x3FFFFFFFFFLL )
  {
    v12 = 48 * v10 - 0x220000000000LL;
    v13 = *(_QWORD *)v12 & 0xFFFFFFFFFFLL;
    v27 = v13;
    if ( v10 >= a1[1] && v10 <= a1[2] )
    {
      if ( !v11 || (unsigned int)MiPageToNode(v10) == *((_DWORD *)a1 + 15) )
      {
        if ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
        {
          v14 = (LONG *)(v8 + 7456);
          if ( v9 == 17 )
          {
            ExReleaseSpinLockExclusiveFromDpcLevel(v14);
          }
          else
          {
            ExReleaseSpinLockExclusive(v14, v9);
          }
          ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(v8 + 7456));
          v13 = *(_QWORD *)(v8 + 7424);
          goto LABEL_26;
        }
        MiUnlinkPageFromBadList((__int64 *)(48 * v10 - 0x220000000000LL), 128);
        v15 = *(_QWORD *)(v12 + 16);
        if ( v15 )
        {
          DemandZeroPte = v15 & 0xFFFFFFFFFFFFFC1FuLL | 0x80;
        }
        else
        {
          DemandZeroPte = MiMakeDemandZeroPte(4);
        }
        v17 = (PVOID **)P;
        *(_QWORD *)(v12 + 16) = DemandZeroPte;
        *(_DWORD *)(v12 + 36) = 0;
        if ( v17[1] != &P )
        {
          goto LABEL_35;
        }
        v18 = *v17;
        if ( (*v17)[1] != v17 )
        {
          goto LABEL_35;
        }
        P = *v17;
        v18[1] = &P;
        MiSetPfnRemovalRequested(48 * v10 - 0x220000000000LL, 1, v17);
        _InterlockedAnd64((volatile signed __int64 *)(v12 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        ++v7;
        *v24 = v10;
        if ( P != &P )
        {
          break;
        }
        ++v24;
      }
      v13 = v27;
LABEL_26:
      v11 = v26;
    }
    v10 = v13;
  }
  v19 = (LONG *)(v8 + 7456);
  if ( v9 == 17 )
  {
    ExReleaseSpinLockExclusiveFromDpcLevel(v19);
  }
  else
  {
    ExReleaseSpinLockExclusive(v19, v9);
  }
  while ( 1 )
  {
    v20 = P;
    if ( P == &P )
    {
      break;
    }
    if ( *((PVOID **)P + 1) != &P )
    {
      goto LABEL_35;
    }
    v21 = *(_QWORD *)P;
    if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
    {
      goto LABEL_35;
    }
    P = *(PVOID *)P;
    *(_QWORD *)(v21 + 8) = &P;
    ExFreePoolWithTag(v20, 0);
  }
  if ( v7 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v8 + 17096), v7);
  }
  result = (PVOID *)v28;
  *(_DWORD *)(v28 + 40) += (_DWORD)v7 << 12;
  return result;
}
