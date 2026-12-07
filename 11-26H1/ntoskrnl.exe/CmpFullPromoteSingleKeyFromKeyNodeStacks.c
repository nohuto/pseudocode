/*
 * XREFs of CmpFullPromoteSingleKeyFromKeyNodeStacks
 * Callers:
 *     CmpFullPromoteHiveRootFromKcbStack
 *     CmpPromoteSingleKeyFromKcbStacks
 *     CmpPromoteSingleKeyFromParentKcbAndChildKeyNode
 *     CmpPromoteSubtree
 *     CmSaveKey
 * Callees:
 *     __security_check_cookie
 *     CmpAddValueToListEx
 *     CmpConcatenateValueLists
 *     CmpCopyCell
 *     CmpCopyValue
 *     CmpFreeKeyValueList
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpValueEnumStackAdvance
 *     CmpValueEnumStackCleanup
 *     CmpValueEnumStackGetCurrentValueHive
 *     CmpValueEnumStackInitialize
 *     CmpValueEnumStackStartFromKeyNodeStack
 *     HvFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset_0
 */

__int64 __fastcall CmpFullPromoteSingleKeyFromKeyNodeStacks(__int64 a1, __int16 *a2)
{
  __int64 v2; // r15
  __int16 *v3; // rbx
  unsigned int v5; // r12d
  unsigned int v6; // r14d
  __int16 v7; // dx
  __int64 EntryAtLayerHeight; // rdi
  ULONG_PTR v9; // rsi
  unsigned int v10; // r13d
  __int16 v11; // dx
  __int16 v12; // r9
  ULONG_PTR *v13; // r13
  ULONG_PTR v14; // rcx
  int v15; // ebx
  int v16; // eax
  ULONG_PTR CurrentValueHive; // rax
  int v18; // ebx
  unsigned __int64 CellFlat; // rax
  unsigned __int16 v20; // dx
  char v21; // r8
  unsigned __int16 v22; // cx
  bool v23; // zf
  unsigned int v24; // eax
  unsigned int v25; // edx
  unsigned int v26; // ecx
  int v27; // eax
  int v28; // eax
  unsigned __int16 v29; // r13
  int v30; // edx
  __int64 v31; // rcx
  char v32; // al
  __int64 v33; // rcx
  ULONG_PTR v34; // rdx
  __int64 v35; // rax
  __int64 v36; // rax
  int v38; // eax
  int v39; // [rsp+30h] [rbp-89h]
  unsigned int v40; // [rsp+30h] [rbp-89h]
  __int64 v41; // [rsp+34h] [rbp-85h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+3Ch] [rbp-7Dh]
  __int16 v43; // [rsp+44h] [rbp-75h]
  __int64 v44; // [rsp+48h] [rbp-71h] BYREF
  __int64 v45; // [rsp+50h] [rbp-69h] BYREF
  __int64 v46; // [rsp+58h] [rbp-61h] BYREF
  __int16 *v47; // [rsp+60h] [rbp-59h]
  unsigned int v48; // [rsp+70h] [rbp-49h] BYREF
  __int16 v49; // [rsp+76h] [rbp-43h]

  v2 = 0LL;
  v47 = a2;
  v3 = a2;
  v45 = 0LL;
  memset_0(&v48, 0, 0x58uLL);
  v5 = -1;
  v41 = 0xFFFFFFFFLL;
  BugCheckParameter3 = 0xFFFFFFFFLL;
  v6 = -1;
  LODWORD(v44) = -1;
  v46 = 0xFFFFFFFF00000000uLL;
  HvpGetCellContextInitialize((__int64)&v45);
  CmpValueEnumStackInitialize(&v48);
  v43 = *v3;
  EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)v3, v43);
  if ( a1 )
  {
    v2 = CmpKeyNodeStackGetEntryAtLayerHeight(a1, v7);
  }
  v9 = *(_QWORD *)EntryAtLayerHeight;
  v10 = *(_DWORD *)(EntryAtLayerHeight + 8) >> 31;
  v39 = v10;
  if ( *(char *)(*(_QWORD *)(EntryAtLayerHeight + 16) + 13LL) >= 0 )
  {
LABEL_9:
    v15 = CmpValueEnumStackStartFromKeyNodeStack((__int64)&v48, v3);
    if ( v15 >= 0 )
    {
      LODWORD(v41) = 0;
      v40 = 0;
      while ( 1 )
      {
        v16 = CmpValueEnumStackAdvance((__int64)&v48);
        v15 = v16;
        if ( v16 == -2147483622 )
        {
          break;
        }
        if ( v16 < 0 )
        {
          goto LABEL_51;
        }
        if ( v49 != v43 )
        {
          CurrentValueHive = CmpValueEnumStackGetCurrentValueHive((__int64)&v48);
          v15 = CmpCopyValue(CurrentValueHive, v48, v9, v10, (unsigned int *)&v44);
          if ( v15 < 0 )
          {
            goto LABEL_51;
          }
          v18 = v44;
          if ( (*(_BYTE *)(v9 + 140) & 1) != 0 )
          {
            CellFlat = HvpGetCellFlat(v9, v44, (unsigned int *)&v45);
          }
          else
          {
            CellFlat = HvpGetCellPaged(v9, v44, &v45);
          }
          v20 = *(_WORD *)(CellFlat + 2);
          v21 = *(_BYTE *)(v9 + 140);
          v22 = 2 * v20;
          v23 = (*(_BYTE *)(CellFlat + 16) & 1) == 0;
          v24 = *(_DWORD *)(CellFlat + 4);
          if ( v23 )
          {
            v22 = v20;
          }
          v25 = v22;
          v26 = v24 + 0x80000000;
          if ( v24 < 0x80000000 )
          {
            v26 = v24;
          }
          v27 = v41;
          if ( v26 > (unsigned int)v41 )
          {
            v27 = v26;
          }
          LODWORD(v41) = v27;
          if ( v25 <= v40 )
          {
            v25 = v40;
          }
          v40 = v25;
          if ( (v21 & 1) != 0 )
          {
            HvpReleaseCellFlat(v9, (__int64)&v45);
          }
          else
          {
            HvpReleaseCellPaged(v9, (unsigned int *)&v45);
          }
          v15 = CmpAddValueToListEx(v9, v18, HIDWORD(v41), 1LL, (unsigned int *)&v41 + 1, 1);
          if ( v15 < 0 )
          {
            goto LABEL_51;
          }
          LODWORD(v44) = -1;
        }
      }
      if ( !HIDWORD(v41)
        || (v28 = CmpConcatenateValueLists(
                    v9,
                    (unsigned int *)(*(_QWORD *)(EntryAtLayerHeight + 16) + 36LL),
                    (unsigned int *)&v41 + 1,
                    v10,
                    (unsigned int *)&v46),
            v6 = HIDWORD(v46),
            v15 = v28,
            v28 >= 0) )
      {
        if ( *(char *)(*(_QWORD *)(EntryAtLayerHeight + 16) + 13LL) >= 0 )
        {
          v29 = WORD2(BugCheckParameter3);
        }
        else
        {
          v15 = HvpMarkCellDirty(*(_QWORD *)EntryAtLayerHeight, *(_DWORD *)(EntryAtLayerHeight + 8), 0, 0);
          if ( v15 < 0 )
          {
            goto LABEL_51;
          }
          v29 = WORD2(BugCheckParameter3);
          if ( v2 )
          {
            if ( *(_DWORD *)(*(_QWORD *)(v2 + 16) + 56LL) < (unsigned int)WORD2(BugCheckParameter3) )
            {
              v15 = HvpMarkCellDirty(*(_QWORD *)v2, *(_DWORD *)(v2 + 8), 0, 0);
              if ( v15 < 0 )
              {
                goto LABEL_51;
              }
            }
          }
        }
        if ( v6 == -1
          || (v15 = HvpMarkCellDirty(*(_QWORD *)EntryAtLayerHeight, *(_DWORD *)(EntryAtLayerHeight + 8), 0, 0), v15 >= 0)
          && ((v30 = *(_DWORD *)(*(_QWORD *)(EntryAtLayerHeight + 16) + 40LL), v30 == -1)
           || (v15 = HvpMarkCellDirty(*(_QWORD *)EntryAtLayerHeight, v30, 0, 0), v15 >= 0)) )
        {
          v31 = *(_QWORD *)(EntryAtLayerHeight + 16);
          v32 = *(_BYTE *)(v31 + 13);
          if ( v32 < 0 )
          {
            *(_BYTE *)(v31 + 13) = v32 & 0x7F;
            *(_DWORD *)(*(_QWORD *)(EntryAtLayerHeight + 16) + 48LL) = v5;
            v5 = -1;
            *(_WORD *)(*(_QWORD *)(EntryAtLayerHeight + 16) + 74LL) = v29;
            if ( v2 )
            {
              v33 = *(_QWORD *)(v2 + 16);
              if ( *(_DWORD *)(v33 + 56) < (unsigned int)v29 )
              {
                *(_DWORD *)(v33 + 56) = v29;
              }
            }
          }
          if ( v6 != -1 )
          {
            v34 = *(unsigned int *)(*(_QWORD *)(EntryAtLayerHeight + 16) + 40LL);
            if ( (_DWORD)v34 != -1 )
            {
              HvFreeCell(*(_QWORD *)EntryAtLayerHeight, v34);
            }
            v6 = -1;
            *(_QWORD *)(*(_QWORD *)(EntryAtLayerHeight + 16) + 36LL) = v46;
            v35 = *(_QWORD *)(EntryAtLayerHeight + 16);
            if ( *(_DWORD *)(v35 + 64) < (unsigned int)v41 )
            {
              *(_DWORD *)(v35 + 64) = v41;
            }
            v36 = *(_QWORD *)(EntryAtLayerHeight + 16);
            if ( *(_DWORD *)(v36 + 60) < v40 )
            {
              *(_DWORD *)(v36 + 60) = v40;
            }
            HvFreeCell(v9, (unsigned int)BugCheckParameter3);
            LODWORD(BugCheckParameter3) = -1;
            HIDWORD(v41) = 0;
          }
          v15 = 0;
        }
      }
    }
  }
  else
  {
    do
    {
      v11 = v7 - 1;
      if ( v11 < 0 )
      {
        goto LABEL_8;
      }
      v13 = (ULONG_PTR *)CmpKeyNodeStackGetEntryAtLayerHeight((__int64)v3, v11);
      v14 = v13[2];
    }
    while ( !v14 || *(char *)(v14 + 13) < (char)v12 );
    if ( *(_WORD *)(v14 + 74) == v12 )
    {
LABEL_8:
      v10 = v39;
      goto LABEL_9;
    }
    v38 = CmpCopyCell(*v13, *(unsigned int *)(v14 + 48), v9, v39, &v41);
    v5 = v41;
    v15 = v38;
    if ( v38 >= 0 )
    {
      v3 = v47;
      HIDWORD(BugCheckParameter3) = *(unsigned __int16 *)(v13[2] + 74);
      goto LABEL_8;
    }
  }
LABEL_51:
  CmpValueEnumStackCleanup((__int64)&v48);
  if ( (_DWORD)BugCheckParameter3 != -1 )
  {
    CmpFreeKeyValueList(v9, (_DWORD *)&v41 + 1);
  }
  if ( v6 != -1 )
  {
    HvFreeCell(v9, v6);
  }
  if ( v5 != -1 )
  {
    HvFreeCell(v9, v5);
  }
  return (unsigned int)v15;
}
