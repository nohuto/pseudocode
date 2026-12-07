/*
 * XREFs of VmpPinMemoryRanges
 * Callers:
 *     VmPinMemoryRanges
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockShared
 *     ExFreePoolWithTag
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExReleaseSpinLockShared
 *     MmLockPhysicalPagesByVa
 *     MmUnlockPhysicalPagesByVa
 *     VmpAccessFault
 *     VmpCheckPinAndReference
 *     VmpCheckPinTooLate
 *     VmpDereferencePinInProgress
 *     VmpNewPinnedRangesNeeded
 *     VmpSecureMemoryForPin
 *     VmpUnpinRangeSinglePages
 *     VmpUnsecureMemoryForPin
 *     VmpUpdatePinRangesForFirstPin
 */

__int64 __fastcall VmpPinMemoryRanges(PEX_SPIN_LOCK SpinLock, __int64 a2, _DWORD *a3)
{
  unsigned __int64 *v3; // rdi
  bool v4; // zf
  __int64 v5; // r15
  __int64 v7; // rax
  unsigned __int64 *v8; // r13
  LONG *v9; // rcx
  __int64 v10; // r8
  int updated; // r14d
  __int64 v12; // rsi
  BOOL v13; // r15d
  unsigned __int64 v14; // r14
  KIRQL v15; // al
  unsigned __int64 *v16; // rbx
  __int64 v17; // rsi
  __int64 v18; // rbx
  unsigned __int64 *v19; // rsi
  unsigned __int64 *i; // rbx
  unsigned __int64 *v21; // rcx
  __int64 v22; // rdx
  unsigned __int64 v23; // rax
  __int64 v24; // r15
  unsigned __int64 *j; // rsi
  _RTL_BALANCED_NODE *v26; // r8
  _RTL_BALANCED_NODE *v27; // r9
  int v28; // eax
  unsigned __int64 v29; // rcx
  unsigned __int64 *k; // rbx
  unsigned __int64 *v31; // rsi
  int v32; // eax
  unsigned __int64 v33; // rdx
  __int64 v34; // rcx
  unsigned __int64 Root; // rax
  unsigned __int64 *m; // rsi
  unsigned __int64 v37; // r14
  unsigned __int64 *v38; // rsi
  unsigned __int64 v39; // rcx
  unsigned __int64 *v40; // rsi
  int v41; // edi
  unsigned __int64 v42; // rcx
  unsigned __int64 *v43; // rsi
  void *v44; // rdx
  __int64 v45; // rsi
  __int64 v46; // r8
  __int64 v47; // rbx
  void *v48; // rdx
  unsigned __int64 v49; // rcx
  int v50; // edi
  unsigned __int64 v51; // rax
  _QWORD *v52; // rdx
  unsigned __int64 v53; // rbx
  int v55; // [rsp+40h] [rbp-40h] BYREF
  BOOL v56; // [rsp+44h] [rbp-3Ch]
  int v57; // [rsp+48h] [rbp-38h]
  __int64 v58; // [rsp+50h] [rbp-30h]
  unsigned __int64 *v59; // [rsp+58h] [rbp-28h]
  __int64 v60; // [rsp+60h] [rbp-20h]
  _RTL_RB_TREE v61; // [rsp+68h] [rbp-18h] BYREF
  KIRQL v64; // [rsp+D8h] [rbp+58h]
  __int64 v65; // [rsp+D8h] [rbp+58h]

  v3 = *(unsigned __int64 **)(a2 + 8);
  v4 = (*(_DWORD *)(a2 + 40) & 2) == 0;
  v57 = *(_DWORD *)(a2 + 40) & 2;
  v5 = a2;
  v55 = 0;
  *a3 = 0;
  v56 = !v4;
  v7 = *(_QWORD *)(a2 + 16);
  v61 = 0LL;
  v59 = v3;
  v8 = &v3[6 * v7];
  updated = VmpCheckPinTooLate((__int64)SpinLock);
  if ( updated < 0 )
  {
    v18 = -1LL;
    goto LABEL_16;
  }
  v12 = 0LL;
  v58 = 0LL;
  v13 = 0;
  v60 = 0LL;
  v14 = 0LL;
  v15 = ExAcquireSpinLockShared(v9);
  v64 = v15;
  v16 = v3;
  if ( v3 < v8 )
  {
    do
    {
      if ( v16 > v3 && *v16 <= v14 )
      {
        break;
      }
      v14 = *v16 + v16[1] - 1;
      v17 = *(_QWORD *)(v16[3] + 16);
      if ( !v13 )
      {
        v13 = VmpNewPinnedRangesNeeded((__int64)SpinLock, *v16, *v16 + v16[1] - 1);
      }
      if ( !*(_QWORD *)(v17 + 56) && v60 != v17 )
      {
        ++v58;
        v16[2] |= 0x20000000000000uLL;
        v60 = v17;
      }
      v16 += 6;
    }
    while ( v16 < v8 );
    v12 = v58;
    v15 = v64;
  }
  ExReleaseSpinLockShared(SpinLock, v15);
  if ( v16 != v8 )
  {
    v18 = -1LL;
    *a3 = 2;
LABEL_14:
    updated = -1073741267;
    goto LABEL_15;
  }
  if ( !v13 )
  {
    goto LABEL_46;
  }
LABEL_21:
  for ( i = v3; i < v8; i += 6 )
  {
    if ( v13 )
    {
      updated = VmpUpdatePinRangesForFirstPin(
                  (__int64)SpinLock,
                  (_RTL_BALANCED_NODE *)*i,
                  (_RTL_BALANCED_NODE *)(*i + i[1] - 1),
                  &v61,
                  1);
      if ( updated < 0 )
      {
LABEL_48:
        v18 = -1LL;
LABEL_15:
        v5 = a2;
        goto LABEL_16;
      }
    }
    if ( (i[2] & 0x20000000000000LL) != 0 )
    {
      updated = VmpSecureMemoryForPin(
                  (_EX_RUNDOWN_REF *)SpinLock,
                  *(_QWORD *)(*(_QWORD *)(i[3] + 16) + 24LL),
                  *(_QWORD *)(*(_QWORD *)(i[3] + 16) + 32LL) - *(_QWORD *)(*(_QWORD *)(i[3] + 16) + 24LL) + 1LL,
                  i + 4);
      if ( updated < 0 )
      {
        goto LABEL_48;
      }
      i[2] &= ~0x20000000000000uLL;
      if ( !--v12 && !v13 )
      {
        break;
      }
    }
  }
  while ( 1 )
  {
    v18 = ExAcquireSpinLockExclusive(SpinLock);
    v21 = v3;
    v65 = v18;
    while ( v21 < v8 )
    {
      if ( !v21[5] )
      {
        v22 = *(_QWORD *)(v21[3] + 16);
        if ( !*(_QWORD *)(v22 + 56) )
        {
          v23 = v21[4];
          if ( !v23 )
          {
            ++v12;
            v21[2] |= 0x20000000000000uLL;
            break;
          }
          v4 = v57 == 0;
          *(_QWORD *)(v22 + 56) = v23;
          v21[4] = 0LL;
          if ( !v4 )
          {
            *(_DWORD *)(v22 + 72) |= 1u;
          }
        }
        v21[5] = *(_QWORD *)(v22 + 56);
        if ( v21 > v3 && v22 == *(_QWORD *)(*(v21 - 3) + 16) && *(v21 - 1) )
        {
          v21[2] |= 0x100000000000000uLL;
        }
        else
        {
          ++*(_QWORD *)(v22 + 64);
        }
      }
      v21 += 6;
    }
    if ( !v12 )
    {
      break;
    }
    v13 = 0;
    ExReleaseSpinLockExclusive(SpinLock, v18);
LABEL_46:
    if ( v12 )
    {
      goto LABEL_21;
    }
  }
  v24 = 0LL;
  for ( j = v3; j < v8; j += 6 )
  {
    v26 = (_RTL_BALANCED_NODE *)*j;
    v27 = (_RTL_BALANCED_NODE *)(*j + j[1] - 1);
    v60 = *(_QWORD *)(j[3] + 16);
    v28 = VmpCheckPinAndReference((__int64)SpinLock, v60, v26, v27, v56, &v55);
    updated = v28;
    if ( v28 < 0 )
    {
      if ( !v55 )
      {
        if ( v28 == -1073741267 )
        {
          *a3 = 1;
        }
        goto LABEL_15;
      }
    }
    else if ( !v55 )
    {
      ++v24;
      continue;
    }
    v29 = j[2];
    j[2] = v29 | 0x40000000000000LL;
    if ( *(_QWORD *)(v60 + 64) == 1LL )
    {
      j[2] = v29 | 0xC0000000000000LL;
    }
  }
  if ( v24 )
  {
    ExReleaseSpinLockExclusive(SpinLock, v18);
    for ( k = v3; k < v8; k += 6 )
    {
      if ( (k[2] & 0x40000000000000LL) == 0 )
      {
        updated = MmLockPhysicalPagesByVa(k[2] << 12, k[1] << 12, k[5], v56);
        if ( updated < 0 )
        {
          goto LABEL_48;
        }
        k[2] |= 0x10000000000000uLL;
        if ( !--v24 )
        {
          break;
        }
      }
    }
    v18 = ExAcquireSpinLockExclusive(SpinLock);
    v31 = v3;
    v65 = v18;
    while ( 2 )
    {
      if ( v31 >= v8 )
      {
        if ( !v24 )
        {
          break;
        }
        Root = (unsigned __int64)v61.Root;
        if ( (*(_BYTE *)&v61.0 & 1) != 0 )
        {
          if ( v61.Root )
          {
            Root = (unsigned __int64)&v61 ^ (unsigned __int64)v61.Root;
            goto LABEL_83;
          }
LABEL_84:
          for ( m = v3; m < v8; m += 6 )
          {
            if ( (m[2] & 0x40000000000000LL) == 0 )
            {
              if ( VmpNewPinnedRangesNeeded((__int64)SpinLock, *m, *m + m[1] - 1) )
              {
                goto LABEL_14;
              }
              if ( !--v24 )
              {
                break;
              }
            }
          }
        }
        else
        {
LABEL_83:
          if ( !Root )
          {
            goto LABEL_84;
          }
        }
        ++*((_QWORD *)SpinLock + 11);
        break;
      }
      if ( (v31[2] & 0x40000000000000LL) == 0 )
      {
        v32 = VmpCheckPinAndReference(
                (__int64)SpinLock,
                *(_QWORD *)(v31[3] + 16),
                (_RTL_BALANCED_NODE *)*v31,
                (_RTL_BALANCED_NODE *)(*v31 + v31[1] - 1),
                v56,
                &v55);
        updated = v32;
        if ( v32 < 0 )
        {
          if ( !v55 )
          {
            v5 = a2;
            if ( v32 == -1073741267 )
            {
              *a3 = 1;
            }
LABEL_16:
            v19 = v3;
            if ( v3 < v8 )
            {
              do
              {
                if ( (v19[2] & 0x40000000000000LL) != 0 )
                {
                  if ( v18 != -1 )
                  {
                    ExReleaseSpinLockExclusive(SpinLock, v18);
                    v18 = -1LL;
                  }
                  VmpUnpinRangeSinglePages(SpinLock, v19, v19[2] & 0xFFFFFFFFFFFFFLL, *(_QWORD *)(v5 + 48), 0, 0LL);
                }
                v19 += 6;
              }
              while ( v19 < v8 );
              v3 = v59;
              goto LABEL_101;
            }
            goto LABEL_122;
          }
        }
        else if ( !v55 )
        {
          ++v24;
          goto LABEL_76;
        }
        v10 = 0x40000000000000LL;
        v33 = v31[2];
        v34 = *(_QWORD *)(v31[3] + 16);
        v31[2] = v33 | 0x40000000000000LL;
        if ( *(_QWORD *)(v34 + 64) == 1LL )
        {
          v31[2] = v33 | 0xC0000000000000LL;
        }
      }
LABEL_76:
      v31 += 6;
      continue;
    }
  }
  v37 = 0LL;
  v38 = v3;
  if ( v3 >= v8 )
  {
    goto LABEL_100;
  }
  do
  {
    v39 = v38[2];
    if ( (v39 & 0x40000000000000LL) == 0 )
    {
      VmpUpdatePinRangesForFirstPin(
        (__int64)SpinLock,
        (_RTL_BALANCED_NODE *)*v38,
        (_RTL_BALANCED_NODE *)(*v38 + v38[1] - 1),
        &v61,
        0);
      *(_DWORD *)(v38[3] + 64) |= 1u;
      v39 = v38[2] & 0xFFAFFFFFFFFFFFFFuLL | 0x40000000000000LL;
      v38[2] = v39;
    }
    if ( (v39 & 0x80000000000000LL) == 0 )
    {
      *(_OWORD *)(*(_QWORD *)(a2 + 24) + 16 * v37) = *(_OWORD *)v38;
      *(_QWORD *)(*(_QWORD *)(a2 + 32) + 8 * v37++) = v38[2] & 0xFFFFFFFFFFFFFLL;
    }
    v38 += 6;
  }
  while ( v38 < v8 );
  v18 = v65;
  v3 = v59;
  if ( v37 )
  {
    ExReleaseSpinLockExclusive(SpinLock, v65);
    v5 = a2;
    v18 = -1LL;
    updated = VmpAccessFault(
                *(_QWORD *)(a2 + 24),
                *(__int64 **)(a2 + 32),
                0LL,
                v37,
                *(_DWORD *)(a2 + 40),
                0,
                0,
                *(_QWORD *)(a2 + 48));
    if ( updated < 0 )
    {
      goto LABEL_16;
    }
    updated = 0;
LABEL_101:
    v40 = v3;
    v41 = v56;
    do
    {
      v42 = v40[2];
      if ( (v42 & 0x10000000000000LL) != 0 )
      {
        if ( v18 != -1 )
        {
          if ( v18 == -2 )
          {
            ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
          }
          else
          {
            ExReleaseSpinLockExclusive(SpinLock, v18);
          }
          v42 = v40[2];
          v18 = -1LL;
        }
        MmUnlockPhysicalPagesByVa(v42 << 12, v40[1] << 12, v10, v41);
        v40[2] &= ~0x10000000000000uLL;
      }
      v40 += 6;
    }
    while ( v40 < v8 );
    v3 = v59;
    v43 = v59;
    do
    {
      if ( v43[5] )
      {
        if ( (v43[2] & 0x100000000000000LL) != 0 )
        {
          v43[5] = 0LL;
        }
        else
        {
          if ( v18 == -1 )
          {
            v18 = ExAcquireSpinLockExclusive(SpinLock);
          }
          v43[5] = VmpDereferencePinInProgress(*(_QWORD *)(v43[3] + 16));
        }
      }
      v43 += 6;
    }
    while ( v43 < v8 );
  }
  else
  {
LABEL_100:
    updated = 0;
    if ( v3 < v8 )
    {
      goto LABEL_101;
    }
  }
LABEL_122:
  if ( v18 != -1 )
  {
    if ( v18 == -2 )
    {
      ExReleaseSpinLockExclusiveFromDpcLevel(SpinLock);
    }
    else
    {
      ExReleaseSpinLockExclusive(SpinLock, v18);
    }
  }
  while ( v3 < v8 )
  {
    v44 = (void *)v3[4];
    if ( v44 || v3[5] )
    {
      v45 = *(_QWORD *)(v3[3] + 16);
      v46 = *(_QWORD *)(v45 + 24);
      v47 = *(_QWORD *)(v45 + 32) - v46 + 1;
      if ( v44 )
      {
        VmpUnsecureMemoryForPin((_EX_RUNDOWN_REF *)SpinLock, v44, v46, v47, v46, *(_QWORD *)(v45 + 32) - v46 + 1);
        v3[4] = 0LL;
      }
      v48 = (void *)v3[5];
      if ( v48 )
      {
        VmpUnsecureMemoryForPin(
          (_EX_RUNDOWN_REF *)SpinLock,
          v48,
          *(_QWORD *)(v45 + 24),
          v47,
          *(_QWORD *)(v45 + 24),
          v47);
        v3[5] = 0LL;
      }
    }
    v3 += 6;
  }
  v49 = (unsigned __int64)v61.Root;
  if ( (*(_BYTE *)&v61.0 & 1) != 0 )
  {
    if ( v61.Root )
    {
      v49 = (unsigned __int64)&v61 ^ (unsigned __int64)v61.Root;
    }
    else
    {
      v49 = 0LL;
    }
  }
  v50 = *(_BYTE *)&v61.0 & 1;
  if ( v49 )
  {
    while ( 2 )
    {
      while ( 1 )
      {
        v51 = *(_QWORD *)v49;
        if ( *(_QWORD *)v49 )
        {
          break;
        }
        v52 = (_QWORD *)(v49 + 8);
        v51 = *(_QWORD *)(v49 + 8);
        if ( v51 )
        {
          goto LABEL_142;
        }
        v53 = *(_QWORD *)(v49 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v50 && v53 )
        {
          v53 ^= v49;
        }
        ExFreePoolWithTag((PVOID)v49, 0);
        if ( !v53 )
        {
          return (unsigned int)updated;
        }
        v49 = v53;
      }
      v52 = (_QWORD *)v49;
LABEL_142:
      if ( v50 )
      {
        v49 ^= v51;
      }
      else
      {
        v49 = v51;
      }
      *v52 = 0LL;
      continue;
    }
  }
  return (unsigned int)updated;
}
