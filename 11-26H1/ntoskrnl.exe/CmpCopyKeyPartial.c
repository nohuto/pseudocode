/*
 * XREFs of CmpCopyKeyPartial
 * Callers:
 *     CmpCopySyncTree2
 *     CmpLightWeightPrepareAddKeyUoW
 *     CmpLoadHiveVolatile
 *     CmpReorganizeHive
 *     CmRestoreKey
 *     CmSaveMergedKeys
 * Callees:
 *     CmpAddValueToListEx
 *     CmpCopyCell
 *     CmpCopyValue
 *     CmpFindSecurityCellCacheIndex
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpLockTwoSecurityCachesExclusiveShared
 *     CmUnlockHiveSecurity
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpCopyKeyPartial(
        ULONG_PTR BugCheckParameter3,
        unsigned int a2,
        ULONG_PTR a3,
        unsigned int a4,
        __int16 a5,
        unsigned int a6,
        int a7,
        unsigned int *a8)
{
  unsigned int v8; // r13d
  __int64 v12; // rdi
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v14; // r15
  int SecurityDescriptorNode; // r14d
  __int16 v16; // r14
  unsigned int v17; // r12d
  unsigned __int64 CellPaged; // rax
  unsigned int v19; // ecx
  __int16 v20; // ax
  __int64 v21; // rcx
  unsigned int v22; // r14d
  bool v23; // zf
  unsigned int v24; // edx
  unsigned __int64 v25; // rax
  __int64 v26; // r15
  unsigned int v27; // r15d
  unsigned int v28; // r13d
  unsigned __int64 v30; // rax
  __int64 v31; // rdi
  unsigned __int64 v32; // rsi
  unsigned int v33; // [rsp+40h] [rbp-49h]
  __int64 v34; // [rsp+44h] [rbp-45h] BYREF
  unsigned int v35[2]; // [rsp+50h] [rbp-39h] BYREF
  unsigned int v36[2]; // [rsp+58h] [rbp-31h] BYREF
  unsigned int v37[2]; // [rsp+60h] [rbp-29h] BYREF
  unsigned int v38[2]; // [rsp+68h] [rbp-21h] BYREF
  unsigned int v39; // [rsp+70h] [rbp-19h] BYREF
  _BYTE v40[12]; // [rsp+74h] [rbp-15h] BYREF
  unsigned __int64 v41; // [rsp+80h] [rbp-9h]
  int v42; // [rsp+88h] [rbp-1h]
  __int64 v43; // [rsp+D0h] [rbp+47h] BYREF
  unsigned int v44; // [rsp+E8h] [rbp+5Fh]

  v44 = a4;
  v8 = a7;
  *(_QWORD *)v40 = 0LL;
  v33 = 0;
  LODWORD(v43) = -1;
  a6 = -1;
  v34 = -1LL;
  v12 = 0LL;
  v39 = 0;
  v35[0] = -1;
  v35[1] = 0;
  v36[0] = -1;
  v36[1] = 0;
  v41 = 0LL;
  v37[0] = -1;
  v37[1] = 0;
  v38[0] = -1;
  v38[1] = 0;
  *(_DWORD *)&v40[8] = -1;
  if ( a7 == 2 )
  {
    if ( a4 == -1 )
    {
      v8 = 0;
    }
    else
    {
      v8 = a4 >> 31;
    }
  }
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(BugCheckParameter3, a2, v35);
  }
  else
  {
    CellFlat = HvpGetCellPaged(BugCheckParameter3, a2, v35);
  }
  v14 = CellFlat;
  v42 = *(_DWORD *)(CellFlat + 44);
  SecurityDescriptorNode = CmpCopyCell(BugCheckParameter3, a2, a3, v8, &v43);
  if ( SecurityDescriptorNode < 0 )
  {
    v17 = v43;
    goto LABEL_51;
  }
  v16 = a5;
  if ( (a5 & 2) != 0 )
  {
    a7 = *(unsigned __int16 *)(v14 + 74);
    if ( (_WORD)a7 )
    {
      SecurityDescriptorNode = CmpCopyCell(BugCheckParameter3, *(unsigned int *)(v14 + 48), a3, v8, &v34);
      if ( SecurityDescriptorNode < 0 )
      {
        v28 = v34;
        v17 = v43;
        a6 = v34;
        goto LABEL_52;
      }
      v16 = a5;
      a6 = v34;
    }
  }
  else
  {
    a7 = 0;
  }
  v17 = v43;
  if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
  {
    CellPaged = HvpGetCellFlat(a3, v43, v36);
  }
  else
  {
    CellPaged = HvpGetCellPaged(a3, v43, v36);
  }
  v19 = v44;
  v12 = CellPaged;
  *(_DWORD *)(CellPaged + 48) = a6;
  *(_WORD *)(CellPaged + 74) = a7;
  *(_DWORD *)(CellPaged + 44) = -1;
  *(_DWORD *)(CellPaged + 28) = -1;
  *(_QWORD *)(CellPaged + 20) = 0LL;
  *(_DWORD *)(CellPaged + 32) = -1;
  *(_DWORD *)(CellPaged + 16) = v19;
  *(_BYTE *)(CellPaged + 12) = 0;
  if ( (v16 & 0x100) != 0 )
  {
    *(_BYTE *)(CellPaged + 13) &= 0xFCu;
  }
  if ( (v16 & 0x80u) != 0 )
  {
    *(_BYTE *)(CellPaged + 13) |= 0x80u;
  }
  v20 = *(_WORD *)(v14 + 2) & 0x30;
  *(_WORD *)(v12 + 2) = v20;
  if ( (v16 & 0x20) != 0 )
  {
    v20 = *(_WORD *)(v14 + 2) & 0xFFBF;
    *(_WORD *)(v12 + 2) = v20;
  }
  if ( v19 == -1 )
  {
    *(_WORD *)(v12 + 2) = v20 | 0xC;
  }
  if ( (v16 & 0x10) == 0 )
  {
    CmpLockTwoSecurityCachesExclusiveShared(a3, BugCheckParameter3);
    CmpFindSecurityCellCacheIndex(BugCheckParameter3, v42, &v39);
    SecurityDescriptorNode = CmpGetSecurityDescriptorNodeEx(
                               a3,
                               v17,
                               v12,
                               v17 >> 31,
                               (_DWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 1896) + 16LL * v39 + 8) + 32LL),
                               0,
                               (unsigned int *)(v12 + 44));
    v21 = a3;
    if ( a3 != BugCheckParameter3 )
    {
      CmUnlockHiveSecurity(a3);
      v21 = BugCheckParameter3;
    }
    CmUnlockHiveSecurity(v21);
    if ( SecurityDescriptorNode < 0 )
    {
LABEL_51:
      v28 = a6;
LABEL_52:
      v27 = HIDWORD(v34);
      goto LABEL_36;
    }
  }
  if ( (*(_BYTE *)(v14 + 2) & 0x40) != 0 )
  {
    v22 = 0;
  }
  else
  {
    v22 = *(_DWORD *)(v14 + 36);
  }
  v23 = (a5 & 4) == 0;
  a7 = v22;
  *(_DWORD *)(v12 + 40) = -1;
  *(_DWORD *)(v12 + 36) = 0;
  if ( v23 || !v22 )
  {
LABEL_35:
    v27 = -1;
    v33 = 0;
    v28 = -1;
    a6 = -1;
    SecurityDescriptorNode = 0;
    *a8 = v17;
    v17 = -1;
  }
  else
  {
    v24 = *(_DWORD *)(v14 + 40);
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      v25 = HvpGetCellFlat(BugCheckParameter3, v24, v37);
    }
    else
    {
      v25 = HvpGetCellPaged(BugCheckParameter3, v24, v37);
    }
    v41 = v25;
    v26 = 0LL;
    while ( 1 )
    {
      if ( (unsigned int)v26 >= v22 )
      {
        *(_QWORD *)(v12 + 36) = *(_QWORD *)&v40[4];
        goto LABEL_35;
      }
      SecurityDescriptorNode = CmpCopyValue(BugCheckParameter3, *(_DWORD *)(v25 + 4 * v26), a3, v8, (unsigned int *)v40);
      if ( SecurityDescriptorNode < 0 )
      {
        break;
      }
      SecurityDescriptorNode = CmpAddValueToListEx(a3, *(int *)v40, v26, v8, (unsigned int *)&v40[4], a7);
      if ( SecurityDescriptorNode < 0 )
      {
        break;
      }
      v22 = a7;
      v26 = (unsigned int)(v26 + 1);
      v25 = v41;
    }
    v27 = *(_DWORD *)&v40[8];
    v28 = a6;
    v33 = *(_DWORD *)&v40[4];
  }
LABEL_36:
  if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(BugCheckParameter3, (__int64)v35);
  }
  else
  {
    HvpReleaseCellPaged(BugCheckParameter3, v35);
  }
  if ( v12 )
  {
    if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a3, (__int64)v36);
    }
    else
    {
      HvpReleaseCellPaged(a3, v36);
    }
  }
  if ( v41 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v37);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v37);
    }
  }
  if ( v27 != -1 )
  {
    if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
    {
      v30 = HvpGetCellFlat(a3, v27, v38);
    }
    else
    {
      v30 = HvpGetCellPaged(a3, v27, v38);
    }
    v31 = 0LL;
    v32 = v30;
    if ( v33 )
    {
      do
      {
        HvFreeCell(a3, *(unsigned int *)(v32 + 4 * v31));
        v31 = (unsigned int)(v31 + 1);
      }
      while ( (unsigned int)v31 < v33 );
      v28 = a6;
    }
    if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a3, (__int64)v38);
    }
    else
    {
      HvpReleaseCellPaged(a3, v38);
    }
    HvFreeCell(a3, v27);
  }
  if ( v28 != -1 )
  {
    HvFreeCell(a3, v28);
  }
  if ( v17 != -1 )
  {
    HvFreeCell(a3, v17);
  }
  return (unsigned int)SecurityDescriptorNode;
}
