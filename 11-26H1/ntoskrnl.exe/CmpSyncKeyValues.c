/*
 * XREFs of CmpSyncKeyValues
 * Callers:
 *     CmpCopySyncTree2
 *     CmpMergeKeyValues
 * Callees:
 *     CmpAddValueToListEx
 *     CmpCopyCell
 *     CmpCopyValue
 *     CmpDereferenceSecurityNode
 *     CmpFindSecurityCellCacheIndex
 *     CmpFreeKeyValueList
 *     CmpFreeKeyValues
 *     CmpFreeSecurityDescriptor
 *     CmpFreeValue
 *     CmpGetSecurityDescriptorNodeEx
 *     CmpLockTwoSecurityCachesExclusiveShared
 *     CmpUnlockTwoSecurityCaches
 *     HvFreeCell
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 */

__int64 __fastcall CmpSyncKeyValues(
        ULONG_PTR BugCheckParameter3,
        __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7)
{
  unsigned int v10; // r13d
  unsigned int v11; // r12d
  unsigned __int16 v12; // r8
  int v13; // r9d
  unsigned int v14; // esi
  __int64 v15; // rdx
  char v16; // bl
  int v17; // eax
  int SecurityDescriptorNode; // esi
  unsigned int v19; // esi
  _BYTE *v20; // rbx
  unsigned int v21; // edx
  unsigned __int64 CellFlat; // rax
  unsigned __int64 v23; // rcx
  unsigned int v24; // eax
  unsigned int v25; // r12d
  __int64 v26; // r9
  __int64 v27; // rsi
  unsigned int v28; // edx
  __int64 v29; // rax
  __int16 v31; // [rsp+40h] [rbp-28h]
  __int64 v32; // [rsp+48h] [rbp-20h] BYREF
  __int64 v33; // [rsp+50h] [rbp-18h] BYREF
  unsigned __int64 v34; // [rsp+58h] [rbp-10h]
  ULONG_PTR BugCheckParameter3a; // [rsp+B0h] [rbp+48h] BYREF
  __int64 v36; // [rsp+B8h] [rbp+50h] BYREF
  unsigned int v37; // [rsp+C0h] [rbp+58h] BYREF
  unsigned int v38; // [rsp+C8h] [rbp+60h]

  LODWORD(BugCheckParameter3a) = -1;
  LODWORD(v36) = -1;
  v33 = 0LL;
  v10 = -1;
  v37 = 0;
  v11 = -1;
  v31 = 0;
  LODWORD(a7) = -1;
  v32 = 0xFFFFFFFF00000000uLL;
  HvpGetCellContextInitialize((__int64)&v33);
  v14 = a5 >> 31;
  v38 = a5 >> 31;
  if ( *(_WORD *)(a3 + 74) > v12 )
  {
    v15 = *(unsigned int *)(a3 + 48);
    if ( (_DWORD)v15 != v13 )
    {
      v16 = v12;
      v17 = CmpCopyCell(BugCheckParameter3, v15, a4, v14, &BugCheckParameter3a);
      v10 = BugCheckParameter3a;
      SecurityDescriptorNode = v17;
      if ( v17 < 0 )
      {
        goto LABEL_26;
      }
      v14 = v38;
      v31 = *(_WORD *)(a3 + 74);
    }
  }
  CmpLockTwoSecurityCachesExclusiveShared(a4, BugCheckParameter3);
  v16 = 1;
  if ( CmpFindSecurityCellCacheIndex(BugCheckParameter3, *(_DWORD *)(a3 + 44), &v37) )
  {
    SecurityDescriptorNode = CmpGetSecurityDescriptorNodeEx(
                               a4,
                               a5,
                               a6,
                               v14,
                               (_DWORD *)(*(_QWORD *)(*(_QWORD *)(BugCheckParameter3 + 1896) + 16LL * v37 + 8) + 32LL),
                               0,
                               (unsigned int *)&v36);
    if ( SecurityDescriptorNode >= 0 )
    {
      v19 = *(_DWORD *)(a3 + 36);
      v20 = (_BYTE *)(BugCheckParameter3 + 140);
      v34 = 0LL;
      v37 = v19;
      if ( v19 )
      {
        v21 = *(_DWORD *)(a3 + 40);
        if ( (*v20 & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(BugCheckParameter3, v21, (unsigned int *)&v33);
        }
        else
        {
          CellFlat = HvpGetCellPaged(BugCheckParameter3, v21, &v33);
        }
        v23 = CellFlat;
        v34 = CellFlat;
        v24 = 0;
        while ( 1 )
        {
          LODWORD(BugCheckParameter3a) = v24;
          if ( v24 >= v19 )
          {
            break;
          }
          v25 = v38;
          SecurityDescriptorNode = CmpCopyValue(
                                     BugCheckParameter3,
                                     *(_DWORD *)(v23 + 4LL * v24),
                                     a4,
                                     v38,
                                     (unsigned int *)&a7);
          if ( SecurityDescriptorNode < 0 )
          {
            v11 = a7;
            goto LABEL_20;
          }
          v26 = v25;
          v11 = a7;
          SecurityDescriptorNode = CmpAddValueToListEx(a4, a7, BugCheckParameter3a, v26, (unsigned int *)&v32, 1);
          if ( SecurityDescriptorNode < 0 )
          {
            goto LABEL_20;
          }
          v11 = -1;
          v23 = v34;
          v24 = BugCheckParameter3a + 1;
          v19 = v37;
          LODWORD(a7) = -1;
        }
      }
      SecurityDescriptorNode = CmpFreeKeyValues(a4, a5, a6);
      if ( SecurityDescriptorNode >= 0 )
      {
        v27 = a6;
        v28 = a5;
        *(_WORD *)(a6 + 74) = v31;
        v29 = v32;
        *(_DWORD *)(v27 + 48) = v10;
        v10 = -1;
        *(_QWORD *)(v27 + 36) = v29;
        *(_DWORD *)(v27 + 60) = *(_DWORD *)(a3 + 60);
        LODWORD(v29) = *(_DWORD *)(a3 + 64);
        HIDWORD(v32) = -1;
        *(_DWORD *)(v27 + 64) = v29;
        LODWORD(v32) = 0;
        CmpFreeSecurityDescriptor(a4, v28);
        *(_DWORD *)(v27 + 44) = v36;
        SecurityDescriptorNode = 0;
        LODWORD(v36) = -1;
      }
LABEL_20:
      if ( v34 )
      {
        if ( (*v20 & 1) != 0 )
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)&v33);
        }
        else
        {
          HvpReleaseCellPaged(BugCheckParameter3, (unsigned int *)&v33);
        }
      }
      v16 = 1;
      if ( v11 != -1 )
      {
        CmpFreeValue(a4, v11);
      }
    }
  }
  else
  {
    SecurityDescriptorNode = -1073741492;
  }
LABEL_26:
  CmpFreeKeyValueList(a4, &v32);
  if ( v10 != -1 )
  {
    HvFreeCell(a4, v10);
  }
  if ( (_DWORD)v36 != -1 )
  {
    CmpDereferenceSecurityNode(a4, v36);
  }
  if ( v16 )
  {
    CmpUnlockTwoSecurityCaches(a4, BugCheckParameter3);
  }
  return (unsigned int)SecurityDescriptorNode;
}
