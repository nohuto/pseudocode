/*
 * XREFs of CmpCopyMergeOfLayeredKeyNode
 * Callers:
 *     CmpPartialPromoteSingleKeyFromKeyNodeStacks
 *     CmSaveKey
 * Callees:
 *     CmLockHiveSecurityExclusive
 *     CmpCopyCell
 *     CmpFreeKeyByCell
 *     CmpGetEffectiveKeyNodeSemantics
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmUnlockHiveSecurity
 *     HvAllocateCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmpCopyMergeOfLayeredKeyNode(
        __int16 *a1,
        ULONG_PTR a2,
        int a3,
        int a4,
        unsigned int a5,
        unsigned int *a6)
{
  unsigned int v8; // r8d
  ULONG_PTR v9; // r11
  int v10; // r14d
  __int16 v11; // r10
  ULONG_PTR v12; // rsi
  __int16 v13; // dx
  __int64 EntryAtLayerHeight; // rax
  __int16 v15; // dx
  ULONG_PTR *v16; // rbx
  __int16 v17; // r9
  __int64 *v18; // rax
  __int16 v19; // r9
  __int64 v20; // rdx
  int EffectiveKeyNodeSemantics; // eax
  ULONG_PTR *v22; // r11
  ULONG_PTR v23; // rax
  ULONG_PTR v24; // r13
  __int16 v25; // r12
  unsigned int v26; // edi
  int v27; // eax
  char *v28; // rbx
  int SecurityDescriptorNode; // esi
  size_t v30; // r8
  ULONG_PTR v31; // rdi
  int v32; // r8d
  __int16 v33; // cx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v35; // rsi
  unsigned int v36; // edi
  __int64 v38; // rax
  __int16 v39; // r10
  int v40; // eax
  __int64 v41; // rdx
  ULONG_PTR v42; // rcx
  char v43; // r11
  __int64 v44; // [rsp+40h] [rbp-38h] BYREF
  __int64 v45; // [rsp+48h] [rbp-30h] BYREF
  __int64 v46; // [rsp+50h] [rbp-28h] BYREF
  ULONG_PTR v47; // [rsp+58h] [rbp-20h]
  void *v48; // [rsp+60h] [rbp-18h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+68h] [rbp-10h]
  ULONG_PTR v50; // [rsp+C0h] [rbp+48h] BYREF
  unsigned int v51; // [rsp+C8h] [rbp+50h]
  int v52; // [rsp+D0h] [rbp+58h]
  int v53; // [rsp+D8h] [rbp+60h]

  v53 = a4;
  v52 = a3;
  v45 = 0LL;
  v46 = 0LL;
  LODWORD(v50) = -1;
  v48 = 0LL;
  HvpGetCellContextInitialize((__int64)&v46);
  HvpGetCellContextInitialize((__int64)&v45);
  v10 = a5;
  LODWORD(v44) = -1;
  if ( a5 == 2 )
  {
    if ( v8 == -1 )
    {
      v10 = v9;
    }
    else
    {
      v10 = v8 >> 31;
    }
  }
  v11 = *a1;
  v12 = v9;
  v13 = *a1;
  v47 = v9;
  while ( v13 >= 0 )
  {
    EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, v13);
    if ( *(_DWORD *)(EntryAtLayerHeight + 8) != -1 )
    {
      v12 = EntryAtLayerHeight;
      v47 = EntryAtLayerHeight;
      break;
    }
    v13 = v15 - 1;
  }
  v16 = (ULONG_PTR *)v9;
  v17 = v11;
  if ( v11 >= 0 )
  {
    do
    {
      v18 = (__int64 *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, v17);
      v20 = v18[2];
      if ( v20 )
      {
        EffectiveKeyNodeSemantics = CmpGetEffectiveKeyNodeSemantics(*v18, v20);
        if ( EffectiveKeyNodeSemantics == 1 )
        {
          break;
        }
        v16 = v22;
        if ( EffectiveKeyNodeSemantics )
        {
          break;
        }
      }
      v17 = v19 - 1;
    }
    while ( v17 >= 0 );
    v12 = v47;
    v9 = 0LL;
  }
  v23 = v16[2];
  v24 = *v16;
  v51 = -1;
  v25 = v9;
  BugCheckParameter3 = v9;
  a5 = *(_DWORD *)(v23 + 44);
  if ( (v53 & 1) != 0 )
  {
    while ( v11 >= 0 )
    {
      v38 = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)a1, v11);
      if ( *(_DWORD *)(v38 + 8) != -1 )
      {
        v40 = CmpGetEffectiveKeyNodeSemantics(*(_QWORD *)v38, *(_QWORD *)(v38 + 16));
        if ( v40 == 1 )
        {
          break;
        }
        if ( *(char *)(v41 + 13) >= v43 )
        {
          v25 = *(_WORD *)(v41 + 74);
          v51 = *(_DWORD *)(v41 + 48);
          BugCheckParameter3 = v42;
          break;
        }
        if ( v40 )
        {
          break;
        }
      }
      v11 = v39 - 1;
    }
  }
  v26 = *(unsigned __int16 *)(*(_QWORD *)(v12 + 16) + 72LL) + 76;
  v27 = HvAllocateCell(a2, v26, v10, (unsigned int *)&v50, &v48, (__int64)&v46);
  v28 = (char *)v48;
  SecurityDescriptorNode = v27;
  if ( v27 < 0 )
  {
    v36 = v50;
  }
  else
  {
    v30 = v26;
    v31 = v47;
    memmove(v48, *(const void **)(v47 + 16), v30);
    v32 = v52;
    v28[12] = 0;
    v28[13] = v28[13] & 0x7C | 0x80;
    *((_DWORD *)v28 + 4) = v32;
    *(_QWORD *)(v28 + 20) = 0LL;
    *((_DWORD *)v28 + 7) = -1;
    *((_DWORD *)v28 + 8) = -1;
    *((_DWORD *)v28 + 9) = 0;
    *((_DWORD *)v28 + 10) = -1;
    *((_DWORD *)v28 + 11) = -1;
    *((_DWORD *)v28 + 12) = -1;
    *((_WORD *)v28 + 26) = 0;
    *((_QWORD *)v28 + 7) = 0LL;
    *((_QWORD *)v28 + 8) = 0LL;
    *((_WORD *)v28 + 37) = 0;
    v33 = *(_WORD *)(*(_QWORD *)(v31 + 16) + 2LL) & 0xFFBF;
    *((_WORD *)v28 + 1) = v33;
    if ( v32 == -1 )
    {
      *((_WORD *)v28 + 1) = v33 | 0xC;
    }
    if ( (*(_BYTE *)(v24 + 140) & 1) != 0 )
    {
      CellFlat = HvpGetCellFlat(v24, a5, (unsigned int *)&v45);
    }
    else
    {
      CellFlat = HvpGetCellPaged(v24, a5, &v45);
    }
    v35 = CellFlat;
    CmLockHiveSecurityExclusive(a2);
    v36 = v50;
    SecurityDescriptorNode = CmpGetSecurityDescriptorNodeEx(
                               a2,
                               v50,
                               (__int64)v28,
                               (unsigned int)v50 >> 31,
                               (_DWORD *)(v35 + 20),
                               0,
                               (unsigned int *)v28 + 11);
    CmUnlockHiveSecurity(a2);
    if ( (*(_BYTE *)(v24 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v24, (__int64)&v45);
    }
    else
    {
      HvpReleaseCellPaged(v24, (unsigned int *)&v45);
    }
    if ( SecurityDescriptorNode >= 0 )
    {
      if ( !v25 )
      {
LABEL_22:
        SecurityDescriptorNode = 0;
        *a6 = v36;
        v36 = -1;
        goto LABEL_23;
      }
      SecurityDescriptorNode = CmpCopyCell(BugCheckParameter3, v51, a2, v10, &v44);
      if ( SecurityDescriptorNode >= 0 )
      {
        *((_DWORD *)v28 + 12) = v44;
        *((_WORD *)v28 + 37) = v25;
        goto LABEL_22;
      }
    }
  }
LABEL_23:
  if ( v28 )
  {
    if ( (*(_BYTE *)(a2 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a2, (__int64)&v46);
    }
    else
    {
      HvpReleaseCellPaged(a2, (unsigned int *)&v46);
    }
  }
  if ( v36 != -1 )
  {
    CmpFreeKeyByCell(a2, v36, 0);
  }
  return (unsigned int)SecurityDescriptorNode;
}
