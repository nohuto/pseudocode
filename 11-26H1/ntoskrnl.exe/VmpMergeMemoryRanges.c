/*
 * XREFs of VmpMergeMemoryRanges
 * Callers:
 *     VmMergeMemoryRanges
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExReleaseSpinLockExclusive
 *     RtlRbRemoveNode
 *     VmpFreeMemoryRanges
 *     VmpSecureMemoryForPin
 *     VmpUnsecureMemoryForPin
 *     VmpVaMemoryRangeGetNext
 *     VmpVaRangeNumberOfGpaRanges
 */

__int64 __fastcall VmpMergeMemoryRanges(__int64 SpinLock, unsigned __int64 a2, __int64 a3)
{
  struct _PRIVILEGE_SET **v3; // r14
  KIRQL v7; // r13
  int v8; // edi
  unsigned __int64 v9; // rbx
  unsigned __int64 v10; // rbx
  unsigned __int64 v11; // rax
  __int64 Next; // rbp
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  _QWORD *v16; // rdx
  __int64 **v17; // r15
  __int64 **v18; // rcx
  unsigned __int64 v19; // rax
  int v20; // r14d
  int v21; // r12d
  void *v22; // rdx
  char v23; // r14
  void *v24; // rdx
  __int64 *v25; // r14
  _RTL_BALANCED_NODE *v26; // rdi
  __int64 v28; // [rsp+80h] [rbp+8h] BYREF

  v3 = 0LL;
  v28 = 0LL;
  v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)SpinLock);
  if ( *(_QWORD *)(SpinLock + 120) != a3 )
  {
    v8 = -1073740007;
    goto LABEL_55;
  }
  v9 = *(_QWORD *)(SpinLock + 48);
  if ( !v9 || a2 > *(_QWORD *)(v9 + 32) || a2 < *(_QWORD *)(v9 + 24) )
  {
    v10 = SpinLock + 24;
    if ( (*(_BYTE *)(SpinLock + 32) & 1) != 0 )
    {
      if ( *(_QWORD *)v10 )
      {
        v9 = *(_QWORD *)v10 ^ v10;
      }
      else
      {
        v9 = 0LL;
      }
    }
    else
    {
      v9 = *(_QWORD *)v10;
    }
    if ( !v9 )
    {
      goto LABEL_54;
    }
    do
    {
      if ( a2 > *(_QWORD *)(v9 + 32) )
      {
        v11 = *(_QWORD *)(v9 + 8);
      }
      else
      {
        if ( a2 >= *(_QWORD *)(v9 + 24) )
        {
          break;
        }
        v11 = *(_QWORD *)v9;
      }
      if ( (*(_BYTE *)(SpinLock + 32) & 1) != 0 && v11 )
      {
        v9 ^= v11;
      }
      else
      {
        v9 = v11;
      }
    }
    while ( v9 );
    if ( !v9 )
    {
LABEL_54:
      v8 = -1073741172;
      goto LABEL_55;
    }
    *(_QWORD *)(SpinLock + 48) = v9;
  }
  if ( *(_QWORD *)(v9 + 32) == a2
    && (Next = VmpVaMemoryRangeGetNext(SpinLock, v9)) != 0
    && *(_QWORD *)(Next + 24) == a2 + 1 )
  {
    VmpVaRangeNumberOfGpaRanges(v9);
    v13 = VmpVaRangeNumberOfGpaRanges(Next);
    if ( v14 == v13 )
    {
      v15 = *(_QWORD *)(v9 + 56);
      if ( (!v15 || !*(_QWORD *)(Next + 56) || (*(_BYTE *)(v9 + 72) & 1) == (*(_BYTE *)(Next + 72) & 1))
        && ((*(_DWORD *)(v9 + 72) & 2) != 0) == ((*(_DWORD *)(Next + 72) & 2) != 0) )
      {
        v16 = *(_QWORD **)(Next + 40);
        v17 = (__int64 **)(v9 + 40);
        v18 = *(__int64 ***)(v9 + 40);
        while ( 1 )
        {
          v19 = (unsigned __int64)v18[7];
          if ( v19 + 1 < v19 || v19 + 1 != v16[6] )
          {
            break;
          }
          v18 = (__int64 **)*v18;
          v16 = (_QWORD *)*v16;
          if ( v18 == v17 )
          {
            if ( v15 || *(_QWORD *)(Next + 56) )
            {
              ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)SpinLock, v7);
              v20 = *(_DWORD *)(v9 + 72);
              v21 = *(_DWORD *)(Next + 72);
              v8 = VmpSecureMemoryForPin(
                     (_EX_RUNDOWN_REF *)SpinLock,
                     *(_QWORD *)(v9 + 24),
                     *(_QWORD *)(Next + 32) - *(_QWORD *)(v9 + 24) + 1LL,
                     &v28);
              if ( v8 < 0 )
              {
                return (unsigned int)v8;
              }
              v22 = *(void **)(Next + 56);
              v23 = v21 | v20;
              if ( v22 )
              {
                VmpUnsecureMemoryForPin(
                  (_EX_RUNDOWN_REF *)SpinLock,
                  v22,
                  *(_QWORD *)(Next + 24),
                  *(_QWORD *)(Next + 32) - *(_QWORD *)(Next + 24) + 1LL,
                  *(_QWORD *)(Next + 24),
                  *(_QWORD *)(Next + 32) - *(_QWORD *)(Next + 24) + 1LL);
              }
              v24 = *(void **)(v9 + 56);
              if ( v24 )
              {
                VmpUnsecureMemoryForPin(
                  (_EX_RUNDOWN_REF *)SpinLock,
                  v24,
                  *(_QWORD *)(v9 + 24),
                  *(_QWORD *)(v9 + 32) - *(_QWORD *)(v9 + 24) + 1LL,
                  *(_QWORD *)(v9 + 24),
                  *(_QWORD *)(v9 + 32) - *(_QWORD *)(v9 + 24) + 1LL);
              }
              v7 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)SpinLock);
              *(_QWORD *)(v9 + 56) = v28;
              *(_DWORD *)(v9 + 72) = ((v23 & 1) != 0) | *(_DWORD *)(v9 + 72) & 0xFFFFFFFE;
              *(_DWORD *)(Next + 72) &= ~1u;
              *(_QWORD *)(Next + 56) = 0LL;
            }
            v25 = *v17;
            v26 = *(_RTL_BALANCED_NODE **)(Next + 40);
            do
            {
              RtlRbRemoveNode((PRTL_RB_TREE)(SpinLock + 8), v26 + 1);
              v26[1].ParentValue = -1LL;
              if ( *(_RTL_BALANCED_NODE **)(SpinLock + 40) == v26 )
              {
                *(_QWORD *)(SpinLock + 40) = 0LL;
              }
              v25[7] = (__int64)v26[2].Children[1];
              if ( (*(_DWORD *)&v26[2].0 & 1) != 0 )
              {
                *((_DWORD *)v25 + 16) |= 1u;
                *(_DWORD *)&v26[2].0 &= ~1u;
              }
              v25 = (__int64 *)*v25;
              v26 = v26->Children[0];
            }
            while ( v25 != (__int64 *)v17 );
            RtlRbRemoveNode((PRTL_RB_TREE)(SpinLock + 24), (PRTL_BALANCED_NODE)Next);
            *(_QWORD *)(Next + 16) = -1LL;
            if ( *(_QWORD *)(SpinLock + 48) == Next )
            {
              *(_QWORD *)(SpinLock + 48) = 0LL;
            }
            v3 = (struct _PRIVILEGE_SET **)Next;
            *(_QWORD *)(v9 + 32) = *(_QWORD *)(Next + 32);
            ++*(_QWORD *)(SpinLock + 88);
            v8 = 0;
            goto LABEL_55;
          }
        }
      }
    }
    v8 = -1073741182;
  }
  else
  {
    v8 = -1073741503;
  }
LABEL_55:
  ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)SpinLock, v7);
  if ( v3 )
  {
    VmpFreeMemoryRanges(v3);
  }
  return (unsigned int)v8;
}
