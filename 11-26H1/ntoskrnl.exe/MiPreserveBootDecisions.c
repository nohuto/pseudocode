/*
 * XREFs of MiPreserveBootDecisions
 * Callers:
 *     MiNodeZeroConductor
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAllocatePoolMm
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     memmove
 */

__int128 *__fastcall MiPreserveBootDecisions(__int64 a1, char *a2)
{
  char *v2; // r14
  __int128 *result; // rax
  __int128 *v4; // rbx
  int i; // r12d
  PVOID PoolMm; // r15
  __int64 v7; // rdi
  __int64 v8; // rax
  unsigned int *v9; // r13
  unsigned int v10; // r14d
  unsigned int v11; // esi
  _QWORD *v12; // rax
  _QWORD *v13; // rdx
  KIRQL v14; // si
  __int64 *v15; // rax
  char *v16; // r9
  char *v17; // rcx
  __int64 v18; // r11
  __int64 *v19; // r8
  __int64 **v20; // rcx
  __int128 *v21; // rdx
  __int64 v22; // r10
  __int64 *v23; // rcx
  __int128 v24; // xmm0
  __int64 **v25; // rcx
  __int64 v26; // rsi
  KIRQL v27; // dl
  __int64 v28; // rcx
  __int64 v29; // rax
  __int128 v30; // [rsp+20h] [rbp-10h] BYREF
  __int64 Size; // [rsp+80h] [rbp+50h]

  v2 = a2;
  v30 = 0LL;
  result = (__int128 *)ExAllocatePoolMm(
                         64LL,
                         1744LL,
                         1682073933LL,
                         KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
  v4 = result;
  if ( result )
  {
    memmove(result, v2, 0x6D0uLL);
    for ( i = 0; i < 3; ++i )
    {
      PoolMm = 0LL;
      v7 = 504LL * i;
      Size = 0LL;
      *((_QWORD *)&v30 + 1) = &v30;
      *(_QWORD *)&v30 = &v30;
      v8 = (__int64)v4 + v7 + 400;
      *(_QWORD *)((char *)v4 + v7 + 408) = v8;
      *(_QWORD *)((char *)v4 + v7 + 400) = v8;
      v9 = *(unsigned int **)&v2[v7 + 728];
      if ( v9 && v9[2] > 1 )
      {
        Size = 16LL * *v9;
        PoolMm = ExAllocatePoolMm(
                   64LL,
                   Size,
                   1682073933LL,
                   KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
      }
      v10 = *(_DWORD *)&v2[v7 + 236];
      v11 = 0;
      while ( v11 < v10 )
      {
        v12 = ExAllocatePoolMm(
                64LL,
                448LL,
                1682073933LL,
                KeGetCurrentPrcb()->SchedulerSubNode->Affinity.Reserved[0] | 0x80000000);
        if ( !v12 )
        {
          break;
        }
        v13 = (_QWORD *)*((_QWORD *)&v30 + 1);
        if ( **((__int128 ***)&v30 + 1) != &v30 )
        {
LABEL_32:
          __fastfail(3u);
        }
        v12[21] = *((_QWORD *)&v30 + 1);
        ++v11;
        v12[20] = &v30;
        *v13 = v12 + 20;
        *((_QWORD *)&v30 + 1) = v12 + 20;
      }
      v2 = a2;
      v14 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 14200));
      v15 = (__int64 *)v30;
      v16 = *(char **)&a2[v7 + 400];
      v17 = &a2[v7 + 400];
      v18 = (__int64)v4 + v7 + 400;
      while ( v15 != (__int64 *)&v30 && v16 != v17 )
      {
        v19 = (__int64 *)*v15;
        if ( *(__int64 **)(*v15 + 8) != v15 )
        {
          goto LABEL_32;
        }
        v20 = (__int64 **)v15[1];
        if ( *v20 != v15 )
        {
          goto LABEL_32;
        }
        *v20 = v19;
        v21 = (__int128 *)(v16 - 160);
        v19[1] = (__int64)v20;
        v22 = 3LL;
        v23 = v15 - 20;
        do
        {
          v24 = *v21;
          v21 += 8;
          *(_OWORD *)v23 = v24;
          v23 += 16;
          *((_OWORD *)v23 - 7) = *(v21 - 7);
          *((_OWORD *)v23 - 6) = *(v21 - 6);
          *((_OWORD *)v23 - 5) = *(v21 - 5);
          *((_OWORD *)v23 - 4) = *(v21 - 4);
          *((_OWORD *)v23 - 3) = *(v21 - 3);
          *((_OWORD *)v23 - 2) = *(v21 - 2);
          *((_OWORD *)v23 - 1) = *(v21 - 1);
          --v22;
        }
        while ( v22 );
        *(_OWORD *)v23 = *v21;
        *((_OWORD *)v23 + 1) = v21[1];
        *((_OWORD *)v23 + 2) = v21[2];
        *((_OWORD *)v23 + 3) = v21[3];
        v25 = *(__int64 ***)((char *)v4 + v7 + 408);
        if ( *v25 != (__int64 *)v18 )
        {
          goto LABEL_32;
        }
        v15[1] = (__int64)v25;
        *v15 = v18;
        *v25 = v15;
        *(_QWORD *)((char *)v4 + v7 + 408) = v15;
        v17 = &a2[v7 + 400];
        v16 = *(char **)v16;
        v15 = v19;
      }
      if ( PoolMm )
      {
        memmove(PoolMm, v9, Size);
      }
      *(_QWORD *)((char *)v4 + v7 + 728) = PoolMm;
      if ( v14 == 17 )
      {
        v26 = a1;
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 14200));
      }
      else
      {
        v27 = v14;
        v26 = a1;
        ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 14200), v27);
      }
      while ( 1 )
      {
        v28 = v30;
        result = &v30;
        if ( (__int128 *)v30 == &v30 )
        {
          break;
        }
        if ( *(__int128 **)(v30 + 8) != &v30 )
        {
          goto LABEL_32;
        }
        v29 = *(_QWORD *)v30;
        if ( *(_QWORD *)(*(_QWORD *)v30 + 8LL) != (_QWORD)v30 )
        {
          goto LABEL_32;
        }
        *(_QWORD *)&v30 = *(_QWORD *)v30;
        *(_QWORD *)(v29 + 8) = &v30;
        ExFreePoolWithTag((PVOID)(v28 - 160), 0);
      }
    }
    *(_QWORD *)(v26 + 14184) = v4;
  }
  return result;
}
