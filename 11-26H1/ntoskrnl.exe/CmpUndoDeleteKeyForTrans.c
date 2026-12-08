/*
 * XREFs of CmpUndoDeleteKeyForTrans
 * Callers:
 *     CmpCreateChild
 * Callees:
 *     CmLockHiveSecurityExclusive
 *     CmpAllocateUnitOfWork
 *     CmpDereferenceSecurityNode
 *     CmpFindSecurityCellCacheIndex
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpLockIXLockExclusive
 *     CmpLockIXLockIntent
 *     CmpRundownUnitOfWork
 *     CmpTransEnlistUowInCmTrans
 *     CmpTransEnlistUowInKcb
 *     CmUnlockHiveSecurity
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvFreeCell
 *     HvLockHiveFlusherShared
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvUnlockHiveFlusherShared
 */

__int64 __fastcall CmpUndoDeleteKeyForTrans(ULONG_PTR BugCheckParameter3, __int64 a2, void *a3)
{
  __int64 v4; // rcx
  struct _KLOCK_ENTRIES *v5; // r12
  __int64 v6; // r15
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int64 v10; // rcx
  ULONG_PTR v11; // rcx
  unsigned int v12; // edx
  unsigned __int64 CellFlat; // rax
  __int64 v14; // rcx
  unsigned int v15; // esi
  unsigned int v16; // ebx
  _QWORD *Pool2; // r14
  ULONG_PTR v18; // rcx
  unsigned __int64 CellPaged; // rax
  unsigned __int64 v20; // rsi
  _QWORD *v21; // r12
  __int64 v22; // rbx
  _QWORD *UnitOfWork; // rax
  __int64 v24; // r13
  int SecurityDescriptorNode; // ebx
  __int64 v26; // rcx
  __int64 v27; // rdx
  _QWORD *v28; // rsi
  __int64 v29; // r8
  struct _KLOCK_ENTRIES *v30; // r9
  ULONG_PTR v31; // rcx
  unsigned int v32; // edx
  __int64 v33; // rax
  __int64 v34; // r13
  unsigned int v35; // r12d
  _DWORD *v36; // rax
  _DWORD *v37; // rax
  __int64 v38; // rcx
  unsigned int v39; // eax
  __int64 i; // r15
  __int64 v41; // rcx
  ULONG_PTR v42; // rdx
  _QWORD *v43; // rcx
  unsigned int v44[2]; // [rsp+40h] [rbp-38h] BYREF
  unsigned int v45; // [rsp+48h] [rbp-30h] BYREF
  unsigned int v46[2]; // [rsp+50h] [rbp-28h] BYREF
  unsigned int v47[2]; // [rsp+58h] [rbp-20h] BYREF
  _DWORD *v48; // [rsp+60h] [rbp-18h]
  ULONG_PTR v49; // [rsp+C0h] [rbp+48h] BYREF
  struct _KLOCK_ENTRIES *v50; // [rsp+C8h] [rbp+50h]
  void *Src; // [rsp+D0h] [rbp+58h]
  unsigned int v52; // [rsp+D8h] [rbp+60h]

  Src = a3;
  v50 = (struct _KLOCK_ENTRIES *)a2;
  v46[0] = -1;
  v46[1] = 0;
  v4 = *(_QWORD *)(BugCheckParameter3 + 72);
  v5 = (struct _KLOCK_ENTRIES *)a2;
  v47[0] = -1;
  v6 = 0LL;
  v47[1] = 0;
  v45 = 0;
  LODWORD(v49) = -1;
  while ( 1 )
  {
    if ( !v6 )
    {
      v6 = *(_QWORD *)(v4 + 216);
    }
    if ( v4 + 208 == v6 || v6 == 32 )
    {
      return 3221225524LL;
    }
    if ( *(_DWORD *)(v6 + 36) == 3 && *(_QWORD *)(v6 + 56) == BugCheckParameter3 )
    {
      break;
    }
    v6 = *(_QWORD *)(v6 + 8);
  }
  v8 = *(_QWORD *)(BugCheckParameter3 + 216);
  v9 = 0LL;
  if ( BugCheckParameter3 + 208 != v8 )
  {
    v9 = v8 - 32;
  }
  if ( !v9 )
  {
    return 3221225524LL;
  }
  v10 = 68LL;
  if ( BugCheckParameter3 + 208 != v8 )
  {
    v10 = v8 + 36;
  }
  v48 = (_DWORD *)v10;
  if ( *(_DWORD *)v10 != 2 )
  {
    return 3221225524LL;
  }
  if ( *(struct _KLOCK_ENTRIES **)(BugCheckParameter3 + 288) == v5 )
  {
    v15 = *(_DWORD *)(BugCheckParameter3 + 280);
    v16 = *(_DWORD *)(BugCheckParameter3 + 284);
    v52 = v15;
  }
  else
  {
    v11 = *(_QWORD *)(BugCheckParameter3 + 32);
    v12 = *(_DWORD *)(BugCheckParameter3 + 40);
    v44[0] = -1;
    v44[1] = 0;
    if ( (*(_BYTE *)(v11 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v11, v12, v44);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v11, v12, v44);
    }
    if ( !CellFlat )
    {
      return 3221225626LL;
    }
    v14 = *(_QWORD *)(BugCheckParameter3 + 32);
    v15 = *(_DWORD *)(CellFlat + 36);
    v16 = *(_DWORD *)(CellFlat + 40);
    v52 = v15;
    if ( (*(_BYTE *)(v14 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v14, (__int64)v44);
    }
    else
    {
      HvpReleaseCellPaged(v14, v44);
    }
  }
  Pool2 = 0LL;
  if ( !v15 )
  {
    goto LABEL_37;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 8LL * v15, '74MC');
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  v18 = *(_QWORD *)(BugCheckParameter3 + 32);
  if ( (*(_BYTE *)(v18 + 140) & 1) != 0 )
  {
    CellPaged = HvpGetCellFlat(v18, v16, v46);
  }
  else
  {
    CellPaged = HvpGetCellPaged(v18, v16, v46);
  }
  v20 = CellPaged;
  v21 = Pool2;
  if ( !CellPaged )
  {
LABEL_75:
    SecurityDescriptorNode = -1073741670;
LABEL_66:
    v39 = v52;
    for ( i = 0LL; (unsigned int)i < v39; i = (unsigned int)(i + 1) )
    {
      v43 = (_QWORD *)v21[i];
      if ( v43 )
      {
        CmpRundownUnitOfWork(v43);
        ExFreePoolWithTag((PVOID)v21[i], 'wUMC');
        v39 = v52;
      }
    }
    goto LABEL_57;
  }
  v22 = 0LL;
  while ( 1 )
  {
    v44[0] = v22;
    if ( (unsigned int)v22 >= v52 )
    {
      break;
    }
    UnitOfWork = CmpAllocateUnitOfWork();
    v24 = (unsigned int)v22;
    Pool2[v22] = UnitOfWork;
    if ( !UnitOfWork )
    {
      goto LABEL_75;
    }
    CmpTransEnlistUowInKcb(UnitOfWork, BugCheckParameter3);
    SecurityDescriptorNode = CmpTransEnlistUowInCmTrans((_QWORD *)Pool2[v22], v50);
    if ( SecurityDescriptorNode < 0 )
    {
      goto LABEL_55;
    }
    if ( !CmpLockIXLockIntent((unsigned int *)(BugCheckParameter3 + 248), Pool2[v24])
      || !CmpLockIXLockExclusive(BugCheckParameter3 + 264, (_QWORD *)Pool2[v24], 1) )
    {
      SecurityDescriptorNode = -1072103423;
      goto LABEL_66;
    }
    v22 = v44[0] + 1;
    *(_DWORD *)(Pool2[v24] + 68LL) = 6;
    *(_DWORD *)(Pool2[v24] + 88LL) = *(_DWORD *)(v20 + 4 * v24);
  }
  v26 = *(_QWORD *)(BugCheckParameter3 + 32);
  if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v26, (__int64)v46);
  }
  else
  {
    HvpReleaseCellPaged(v26, v46);
  }
  v5 = v50;
LABEL_37:
  v28 = CmpAllocateUnitOfWork();
  if ( v28 )
  {
    HvLockHiveFlusherShared(*(_QWORD *)(BugCheckParameter3 + 32), v27, v29, v30);
    CmLockHiveSecurityExclusive(*(_QWORD *)(BugCheckParameter3 + 32));
    CmpTransEnlistUowInKcb(v28, BugCheckParameter3);
    SecurityDescriptorNode = CmpTransEnlistUowInCmTrans(v28, v5);
    if ( SecurityDescriptorNode >= 0 )
    {
      if ( CmpLockIXLockExclusive(BugCheckParameter3 + 248, v28, 0)
        && CmpLockIXLockExclusive(BugCheckParameter3 + 264, v28, 1) )
      {
        *((_DWORD *)v28 + 17) = 9;
        *((_DWORD *)v28 + 24) = -1;
        v28[11] = 0LL;
        *((_BYTE *)v28 + 100) = 0;
        v31 = *(_QWORD *)(BugCheckParameter3 + 32);
        v32 = *(_DWORD *)(BugCheckParameter3 + 40);
        if ( (*(_BYTE *)(v31 + 140) & 1) != 0 )
        {
          v33 = HvpGetCellFlat(v31, v32, v47);
        }
        else
        {
          v33 = HvpGetCellPaged(v31, v32, v47);
        }
        v34 = v33;
        SecurityDescriptorNode = CmpGetSecurityDescriptorNodeEx(
                                   *(_QWORD *)(BugCheckParameter3 + 32),
                                   *(_DWORD *)(BugCheckParameter3 + 40),
                                   v33,
                                   1,
                                   Src,
                                   1,
                                   (unsigned int *)&v49);
        if ( SecurityDescriptorNode < 0 )
        {
          v35 = v49;
        }
        else
        {
          if ( !CmpFindSecurityCellCacheIndex(*(_QWORD *)(BugCheckParameter3 + 32), v49, &v45) )
          {
            KeBugCheckEx(0x51u, 4uLL, 3uLL, BugCheckParameter3, (unsigned int)v49);
          }
          v35 = -1;
          v36 = *(_DWORD **)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 32) + 1896LL) + 16LL * v45 + 8);
          v28[11] = v36;
          *((_DWORD *)v28 + 24) = *v36;
          v37 = v48;
          *((_BYTE *)v28 + 100) = 1;
          v28 = 0LL;
          *(_DWORD *)(v6 + 36) = 13;
          *v37 = 15;
          if ( *(_QWORD *)(BugCheckParameter3 + 288) )
          {
            v42 = *(unsigned int *)(BugCheckParameter3 + 284);
            if ( (_DWORD)v42 != -1 )
            {
              HvFreeCell(*(_QWORD *)(BugCheckParameter3 + 32), v42);
            }
          }
          *(_QWORD *)(BugCheckParameter3 + 288) = v50;
          *(_DWORD *)(BugCheckParameter3 + 280) = 0;
          *(_DWORD *)(BugCheckParameter3 + 284) = -1;
        }
        if ( v35 != -1 )
        {
          CmpDereferenceSecurityNode(*(_QWORD *)(BugCheckParameter3 + 32), v35);
        }
        if ( v34 )
        {
          v38 = *(_QWORD *)(BugCheckParameter3 + 32);
          if ( (*(_BYTE *)(v38 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v38, (__int64)v47);
          }
          else
          {
            HvpReleaseCellPaged(v38, v47);
          }
        }
      }
      else
      {
        SecurityDescriptorNode = -1072103423;
      }
    }
    CmUnlockHiveSecurity(*(_QWORD *)(BugCheckParameter3 + 32));
    HvUnlockHiveFlusherShared(*(_QWORD *)(BugCheckParameter3 + 32));
    if ( v28 )
    {
      CmpRundownUnitOfWork(v28);
      ExFreePoolWithTag(v28, 'wUMC');
    }
  }
  else
  {
    SecurityDescriptorNode = -1073741670;
  }
  v20 = 0LL;
LABEL_55:
  if ( !Pool2 )
  {
    goto LABEL_58;
  }
  v21 = Pool2;
  if ( SecurityDescriptorNode < 0 )
  {
    goto LABEL_66;
  }
LABEL_57:
  ExFreePoolWithTag(Pool2, '74MC');
LABEL_58:
  if ( v20 )
  {
    v41 = *(_QWORD *)(BugCheckParameter3 + 32);
    if ( (*(_BYTE *)(v41 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v41, (__int64)v46);
    }
    else
    {
      HvpReleaseCellPaged(v41, v46);
    }
  }
  return (unsigned int)SecurityDescriptorNode;
}
