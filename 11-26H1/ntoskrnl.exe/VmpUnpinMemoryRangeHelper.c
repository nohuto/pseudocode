/*
 * XREFs of VmpUnpinMemoryRangeHelper
 * Callers:
 *     VmpUnpinMemoryRanges
 *     VmpUnpinRangeSinglePages
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     MmUnlockPhysicalPagesByVa
 *     VmpCheckUnpinAndDereference
 *     VmpDereferencePinInProgress
 *     VmpFindNextPinnedPageStateHelper
 *     VmpInvalidateSlatBatched
 *     VmpProcessInvalidateList
 *     VmpUnsecureMemoryForPin
 */

__int64 __fastcall VmpUnpinMemoryRangeHelper(PEX_SPIN_LOCK SpinLock, __int64 a2, int a3, _QWORD *a4, _QWORD *a5)
{
  unsigned __int64 *v5; // rbx
  _QWORD *v6; // rax
  __int64 v8; // r13
  __int64 v9; // rax
  unsigned __int64 v10; // r14
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // r15
  unsigned __int64 *v14; // rsi
  unsigned __int64 v15; // r12
  _RTL_BALANCED_NODE *v16; // r9
  _RTL_BALANCED_NODE *v17; // rcx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  _RTL_BALANCED_NODE *v20; // rcx
  _RTL_BALANCED_NODE *v21; // rdx
  _RTL_BALANCED_NODE *v22; // r8
  __int64 v23; // rcx
  unsigned int v24; // r12d
  __int64 v25; // r12
  unsigned __int64 *v26; // rsi
  unsigned __int64 v27; // r8
  __int64 v28; // r8
  unsigned __int64 *v29; // rsi
  __int64 v30; // r12
  __int64 v31; // r11
  unsigned __int64 *i; // r10
  __int64 v33; // rax
  void *v34; // rdx
  __int64 v35; // rcx
  PVOID v36; // rcx
  __int64 v37; // rax
  int v39; // [rsp+48h] [rbp-31h]
  __int64 v40; // [rsp+50h] [rbp-29h]
  __int64 v41; // [rsp+58h] [rbp-21h] BYREF
  __int64 v42; // [rsp+60h] [rbp-19h] BYREF
  __int64 v43; // [rsp+68h] [rbp-11h]
  unsigned __int64 *v44; // [rsp+70h] [rbp-9h]
  PVOID P; // [rsp+78h] [rbp-1h] BYREF
  PVOID *p_P; // [rsp+80h] [rbp+7h]
  _RTL_BALANCED_NODE v47[2]; // [rsp+88h] [rbp+Fh] BYREF
  int v48; // [rsp+E0h] [rbp+67h] BYREF
  int v49; // [rsp+E8h] [rbp+6Fh]
  _QWORD *v50; // [rsp+F0h] [rbp+77h]

  v50 = a4;
  v49 = a3;
  v5 = *(unsigned __int64 **)(a2 + 8);
  v6 = a5;
  v48 = 0;
  v8 = 0LL;
  *a4 = 0LL;
  v42 = 0LL;
  *v6 = 0LL;
  p_P = &P;
  P = &P;
  v47[0].Children[1] = v47;
  v47[0].Children[0] = v47;
  v9 = *(_QWORD *)(a2 + 16);
  v44 = v5;
  v10 = (unsigned __int64)&v5[6 * v9];
  v13 = ExAcquireSpinLockExclusive(SpinLock);
  v39 = 0;
  v40 = 0LL;
  v14 = v5;
  v41 = v13;
  while ( (unsigned __int64)v14 < v10 )
  {
    v15 = v14[3];
    v16 = (_RTL_BALANCED_NODE *)*v14;
    v17 = (_RTL_BALANCED_NODE *)(*v14 + v14[1] - 1);
    v43 = *(_QWORD *)(v15 + 16);
    v39 = VmpCheckUnpinAndDereference((__int64)SpinLock, v11, v12, v16, v17, v49, v47, &v48);
    v11 = (unsigned int)v39;
    if ( v39 < 0 )
    {
      goto LABEL_20;
    }
    v18 = v14[1];
    ++*v50;
    *a5 += v18;
    v19 = v14[2];
    if ( v48 )
    {
      v14[2] = v19 | 0x40000000000000LL;
    }
    else
    {
      v14[2] = v19 | 0x10000000000000LL;
      v20 = v47[0].Children[0];
      if ( v47[0].Children[0] != v47 )
      {
        if ( v47[0].Children[0]->Children[1] != v47
          || (v21 = v47[0].Children[1], v47[0].Children[1]->Children[0] != v47)
          || (v47[0].Children[1]->Children[0] = v47[0].Children[0], v20->Children[1] = v21, *((PVOID **)P + 1) != &P)
          || (v22 = (_RTL_BALANCED_NODE *)p_P, *p_P != &P)
          || v20->Children[0]->Children[1] != v20
          || v21->Children[0] != v20 )
        {
LABEL_57:
          __fastfail(3u);
        }
        *p_P = v20;
        p_P = (PVOID *)v20->Children[1]->Children;
        v20->Children[1]->Children[0] = (_RTL_BALANCED_NODE *)&P;
        v20->Children[1] = v22;
        v47[0].Children[1] = v47;
        v47[0].Children[0] = v47;
      }
      v23 = v43;
      ++v40;
      if ( (*(_DWORD *)(v43 + 72) & 1) != 0 )
      {
        v14[2] |= 0x20000000000000uLL;
      }
      v14[5] = *(_QWORD *)(v23 + 56);
      ++*(_QWORD *)(v23 + 64);
      if ( VmpFindNextPinnedPageStateHelper((__int64)SpinLock, *(_QWORD *)(v15 + 48), *(_QWORD *)(v15 + 56), 1) == -1LL )
      {
        *(_DWORD *)(v15 + 64) &= ~1u;
      }
    }
    v14 += 6;
  }
  LODWORD(v11) = v39;
LABEL_20:
  v24 = 0;
  if ( v14 != (unsigned __int64 *)v10 )
  {
    v24 = v11;
  }
  LODWORD(v50) = v24;
  if ( v40 )
  {
    ++*((_QWORD *)SpinLock + 11);
    if ( (v49 & 2) == 0 )
    {
      v25 = v40;
      v26 = v5;
      if ( (unsigned __int64)v5 < v10 )
      {
        do
        {
          v27 = v26[2];
          if ( (v27 & 0x40000000000000LL) == 0 )
          {
            VmpInvalidateSlatBatched(
              SpinLock,
              *v26,
              v27 & 0xFFFFFFFFFFFFFLL,
              v26[1],
              &v41,
              (*(_DWORD *)(*(_QWORD *)(v26[3] + 16) + 72LL) & 2) != 0 ? 3 : 1,
              (unsigned int **)&v42);
            if ( !--v25 )
            {
              break;
            }
          }
          v26 += 6;
        }
        while ( (unsigned __int64)v26 < v10 );
        v13 = v41;
        v8 = v42;
        v5 = v44;
      }
      if ( *(_QWORD *)(v8 + 8) )
      {
        VmpProcessInvalidateList((__int64)SpinLock, (unsigned int *)v8);
      }
      v24 = (unsigned int)v50;
      *(_DWORD *)(v8 + 4) = 0;
    }
    if ( v13 == -2 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
    }
    else
    {
      ExReleaseSpinLockExclusive(SpinLock, v13);
    }
    v29 = v5;
    if ( (unsigned __int64)v5 < v10 )
    {
      v30 = v40;
      do
      {
        if ( (v29[2] & 0x40000000000000LL) == 0 )
        {
          MmUnlockPhysicalPagesByVa(v29[2] << 12, v29[1] << 12, v28, (v29[2] >> 53) & 1);
          v29[2] &= ~0x10000000000000uLL;
          if ( !--v30 )
          {
            break;
          }
        }
        v29 += 6;
      }
      while ( (unsigned __int64)v29 < v10 );
      v24 = (unsigned int)v50;
    }
    v31 = ExAcquireSpinLockExclusive(SpinLock);
    for ( i = v5; (unsigned __int64)i < v10; i += 6 )
    {
      if ( (i[2] & 0x40000000000000LL) == 0 )
      {
        if ( !i[5] )
        {
          break;
        }
        v33 = VmpDereferencePinInProgress(*(_QWORD *)(i[3] + 16));
        i[5] = v33;
      }
    }
    if ( v31 == -2 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
    }
    else
    {
      ExReleaseSpinLockExclusive(SpinLock, v31);
    }
    while ( (unsigned __int64)v5 < v10 )
    {
      v34 = (void *)v5[5];
      if ( v34 )
      {
        v35 = *(_QWORD *)(v5[3] + 16);
        VmpUnsecureMemoryForPin(
          (_EX_RUNDOWN_REF *)SpinLock,
          v34,
          *(_QWORD *)(v35 + 24),
          *(_QWORD *)(v35 + 32) - *(_QWORD *)(v35 + 24) + 1LL,
          *(_QWORD *)(v35 + 24),
          *(_QWORD *)(v35 + 32) - *(_QWORD *)(v35 + 24) + 1LL);
        v5[5] = 0LL;
      }
      v5 += 6;
    }
    while ( 1 )
    {
      v36 = P;
      if ( P == &P )
      {
        break;
      }
      if ( *((PVOID **)P + 1) != &P )
      {
        goto LABEL_57;
      }
      v37 = *(_QWORD *)P;
      if ( *(PVOID *)(*(_QWORD *)P + 8LL) != P )
      {
        goto LABEL_57;
      }
      P = *(PVOID *)P;
      *(_QWORD *)(v37 + 8) = &P;
      ExFreePoolWithTag(v36, 0);
    }
  }
  else
  {
    ExReleaseSpinLockExclusive(SpinLock, v13);
  }
  return v24;
}
