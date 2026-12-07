/*
 * XREFs of VmpSplitMemoryRange
 * Callers:
 *     VmSplitMemoryRange
 * Callees:
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockExclusive
 *     ExReleaseSpinLockShared
 *     RtlRbInsertNodeEx
 *     VmpAllocateMemoryRanges
 *     VmpFindNextPinnedPageStateHelper
 *     VmpFreeMemoryRanges
 *     VmpSecureMemoryForPin
 *     VmpUnsecureMemoryForPin
 *     VmpVaRangeCheckPinnedGpaRanges
 *     VmpVaRangeNumberOfGpaRanges
 */

__int64 __fastcall VmpSplitMemoryRange(__int64 SpinLock, unsigned __int64 a2, __int64 a3)
{
  __int64 v6; // r15
  __int64 v7; // rdi
  __int64 v8; // r13
  int v9; // r14d
  KIRQL v10; // r12
  __int64 v11; // rdi
  unsigned __int64 v12; // rbx
  struct _PRIVILEGE_SET **v13; // r14
  struct _PRIVILEGE_SET *v14; // rbx
  int v15; // eax
  int v16; // ecx
  unsigned __int64 v17; // rdx
  BOOLEAN v18; // r8
  _RTL_BALANCED_NODE *v19; // r8
  unsigned __int64 v20; // rax
  struct _PRIVILEGE_SET *v21; // rbx
  _RTL_BALANCED_NODE **v22; // rbp
  __int64 *v23; // r15
  __int64 v24; // rcx
  int v25; // eax
  unsigned __int64 v26; // rdx
  BOOLEAN v27; // r8
  _RTL_BALANCED_NODE *Luid; // r8
  unsigned __int64 v29; // rax
  __int64 v30; // rbp
  int v31; // ebx
  __int64 v32; // r12
  unsigned __int64 v34; // rdi
  __int64 v35; // rax
  __int64 v36; // rax
  __int64 v37; // r13
  int v38; // r15d
  __int64 v39; // [rsp+38h] [rbp-70h]
  __int64 v40; // [rsp+48h] [rbp-60h]
  __int64 v41; // [rsp+50h] [rbp-58h]
  void *v42; // [rsp+58h] [rbp-50h]
  unsigned __int64 v43; // [rsp+60h] [rbp-48h]
  struct _PRIVILEGE_SET **MemoryRanges; // [rsp+68h] [rbp-40h]
  __int64 OldIrql; // [rsp+B0h] [rbp+8h] BYREF
  int v46; // [rsp+C0h] [rbp+18h]
  __int64 v47; // [rsp+C8h] [rbp+20h]

  v6 = 0LL;
  v42 = 0LL;
  v7 = 0LL;
  OldIrql = 0LL;
  v8 = 0LL;
  v9 = 1;
  v47 = 0LL;
  v41 = 0LL;
  v39 = 0LL;
  v40 = 0LL;
  v10 = ExAcquireSpinLockShared((PEX_SPIN_LOCK)SpinLock);
  if ( *(_QWORD *)(SpinLock + 120) != a3 )
  {
    v31 = -1073740007;
    goto LABEL_64;
  }
  v11 = *(_QWORD *)(SpinLock + 48);
  if ( !v11 || a2 > *(_QWORD *)(v11 + 32) || a2 < *(_QWORD *)(v11 + 24) )
  {
    v34 = SpinLock + 24;
    if ( (*(_BYTE *)(SpinLock + 32) & 1) != 0 )
    {
      if ( *(_QWORD *)v34 )
      {
        v11 = *(_QWORD *)v34 ^ v34;
      }
      else
      {
        v11 = 0LL;
      }
    }
    else
    {
      v11 = *(_QWORD *)v34;
    }
    if ( !v11 )
    {
      goto LABEL_62;
    }
    do
    {
      if ( a2 > *(_QWORD *)(v11 + 32) )
      {
        v35 = *(_QWORD *)(v11 + 8);
      }
      else
      {
        if ( a2 >= *(_QWORD *)(v11 + 24) )
        {
          break;
        }
        v35 = *(_QWORD *)v11;
      }
      if ( (*(_BYTE *)(SpinLock + 32) & 1) != 0 && v35 )
      {
        v11 ^= v35;
      }
      else
      {
        v11 = v35;
      }
    }
    while ( v11 );
    if ( !v11 )
    {
LABEL_62:
      v31 = -1073741172;
LABEL_63:
      v7 = 0LL;
LABEL_64:
      v30 = 0LL;
      goto LABEL_41;
    }
    *(_QWORD *)(SpinLock + 48) = v11;
  }
  if ( a2 == *(_QWORD *)(v11 + 32) )
  {
    v31 = -1073741503;
    goto LABEL_63;
  }
  v12 = VmpVaRangeNumberOfGpaRanges(v11);
  ExReleaseSpinLockShared((PEX_SPIN_LOCK)SpinLock, v10);
  MemoryRanges = (struct _PRIVILEGE_SET **)VmpAllocateMemoryRanges(v12);
  v13 = MemoryRanges;
  if ( !MemoryRanges )
  {
    return (unsigned int)-1073741670;
  }
  if ( *(_QWORD *)(v11 + 56) )
  {
    v37 = *(_QWORD *)(v11 + 32);
    v38 = *(_DWORD *)(v11 + 72);
    v47 = *(_QWORD *)(v11 + 24);
    v32 = v37 - a2;
    v39 = v37 - a2;
    v41 = a2 + 1;
    v31 = VmpSecureMemoryForPin((_EX_RUNDOWN_REF *)SpinLock, a2 + 1, v37 - a2, &OldIrql);
    if ( v31 < 0 )
    {
      v6 = OldIrql;
      goto LABEL_46;
    }
    v14 = (struct _PRIVILEGE_SET *)OldIrql;
    v8 = v37 - v47 + 1;
    LODWORD(v6) = v38 & 1;
  }
  else
  {
    v14 = 0LL;
  }
  v46 = 0;
  LOBYTE(OldIrql) = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)SpinLock);
  v43 = a2 - *(_QWORD *)(v11 + 24);
  MemoryRanges[4] = *(struct _PRIVILEGE_SET **)(v11 + 32);
  MemoryRanges[3] = (struct _PRIVILEGE_SET *)(a2 + 1);
  *(_QWORD *)(v11 + 32) = a2;
  v15 = *((_DWORD *)MemoryRanges + 18);
  v16 = (*(_DWORD *)(v11 + 72) ^ v15) & 2;
  MemoryRanges[7] = v14;
  *((_DWORD *)MemoryRanges + 18) = v6 | (v15 ^ v16) & 0xFFFFFFFE;
  v17 = *(_QWORD *)(SpinLock + 24);
  if ( (*(_BYTE *)(SpinLock + 32) & 1) != 0 && v17 )
  {
    v17 ^= SpinLock + 24;
  }
  v18 = 0;
  if ( !v17 )
  {
    goto LABEL_22;
  }
  v19 = (_RTL_BALANCED_NODE *)MemoryRanges[3];
  while ( (unsigned __int64)v19 > *(_QWORD *)(v17 + 32) || (unsigned __int64)v19 >= *(_QWORD *)(v17 + 24) )
  {
    v20 = *(_QWORD *)(v17 + 8);
    if ( (*(_BYTE *)(SpinLock + 32) & 1) != 0 )
    {
      if ( !v20 )
      {
        goto LABEL_21;
      }
      v20 ^= v17;
    }
    if ( !v20 )
    {
LABEL_21:
      v18 = 1;
      goto LABEL_22;
    }
LABEL_18:
    v17 = v20;
  }
  v20 = *(_QWORD *)v17;
  if ( (*(_BYTE *)(SpinLock + 32) & 1) != 0 )
  {
    if ( !v20 )
    {
      goto LABEL_80;
    }
    v20 ^= v17;
  }
  if ( v20 )
  {
    goto LABEL_18;
  }
LABEL_80:
  v18 = 0;
LABEL_22:
  RtlRbInsertNodeEx((PRTL_RB_TREE)(SpinLock + 24), (PRTL_BALANCED_NODE)v17, v18, (PRTL_BALANCED_NODE)MemoryRanges);
  v21 = MemoryRanges[5];
  v22 = (_RTL_BALANCED_NODE **)(SpinLock + 8);
  v23 = *(__int64 **)(v11 + 40);
  while ( 1 )
  {
    v24 = v23[6];
    v21[2].Privilege[0].Luid = (LUID)(v24 + v43 + 1);
    *(_QWORD *)&v21[2].Privilege[0].Attributes = v23[7];
    v25 = *((_DWORD *)v23 + 16);
    v23[7] = v43 + v24;
    if ( (v25 & 1) != 0 )
    {
      if ( VmpFindNextPinnedPageStateHelper(SpinLock, v23[6], v43 + v24, 1) == -1LL )
      {
        *((_DWORD *)v23 + 16) &= ~1u;
      }
      if ( VmpFindNextPinnedPageStateHelper(
             SpinLock,
             *(_QWORD *)&v21[2].Privilege[0].Luid,
             *(_QWORD *)&v21[2].Privilege[0].Attributes,
             1) != -1LL )
      {
        v21[3].Control |= 1u;
      }
    }
    v26 = (unsigned __int64)*v22;
    if ( (*(_BYTE *)(SpinLock + 16) & 1) != 0 && v26 )
    {
      v26 ^= (unsigned __int64)v22;
    }
    v27 = 0;
    if ( v26 )
    {
      Luid = (_RTL_BALANCED_NODE *)v21[2].Privilege[0].Luid;
      while ( 1 )
      {
        if ( (unsigned __int64)Luid > *(_QWORD *)(v26 + 32) || (unsigned __int64)Luid >= *(_QWORD *)(v26 + 24) )
        {
          v29 = *(_QWORD *)(v26 + 8);
          if ( (*(_BYTE *)(SpinLock + 16) & 1) != 0 )
          {
            if ( !v29 )
            {
              goto LABEL_36;
            }
            v29 ^= v26;
          }
          if ( !v29 )
          {
LABEL_36:
            v27 = 1;
            break;
          }
        }
        else
        {
          v29 = *(_QWORD *)v26;
          if ( (*(_BYTE *)(SpinLock + 16) & 1) != 0 )
          {
            if ( !v29 )
            {
              goto LABEL_79;
            }
            v29 ^= v26;
          }
          if ( !v29 )
          {
LABEL_79:
            v27 = 0;
            break;
          }
        }
        v26 = v29;
      }
    }
    RtlRbInsertNodeEx((PRTL_RB_TREE)(SpinLock + 8), (PRTL_BALANCED_NODE)v26, v27, (PRTL_BALANCED_NODE)&v21[1].Control);
    v23 = (__int64 *)*v23;
    if ( v23 == (__int64 *)(v11 + 40) )
    {
      break;
    }
    v21 = *(struct _PRIVILEGE_SET **)&v21->PrivilegeCount;
  }
  v10 = OldIrql;
  if ( MemoryRanges[7] )
  {
    v42 = *(void **)(v11 + 56);
    v6 = VmpVaRangeCheckPinnedGpaRanges((__int64)MemoryRanges);
    v36 = VmpVaRangeCheckPinnedGpaRanges(v11);
    v7 = v47;
    if ( v36 )
    {
      v40 = v47;
      v30 = v8;
    }
    else
    {
      v30 = v39;
      v40 = v41;
    }
  }
  else
  {
    v6 = 0LL;
    v7 = v47;
    v30 = 0LL;
  }
  ++*(_QWORD *)(SpinLock + 88);
  v31 = 0;
  v9 = 0;
LABEL_41:
  if ( v9 )
  {
    ExReleaseSpinLockShared((PEX_SPIN_LOCK)SpinLock, v10);
  }
  else
  {
    ExReleaseSpinLockExclusive((PEX_SPIN_LOCK)SpinLock, v10);
  }
  v13 = 0LL;
  if ( v42 )
  {
    VmpUnsecureMemoryForPin((_EX_RUNDOWN_REF *)SpinLock, v42, v40, v30, v7, v8);
  }
  v32 = v39;
LABEL_46:
  if ( v6 )
  {
    VmpUnsecureMemoryForPin((_EX_RUNDOWN_REF *)SpinLock, (void *)v6, v41, v32, v41, v32);
  }
  if ( v13 )
  {
    VmpFreeMemoryRanges(v13);
  }
  return (unsigned int)v31;
}
