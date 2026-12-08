/*
 * XREFs of CmpCopySyncTree2
 * Callers:
 *     CmpCopySyncTree
 * Callees:
 *     CmpAddSubKeyEx
 *     CmpCopyKeyPartial
 *     CmpFindSubKeyByNameWithStatus
 *     CmpFindSubKeyByNumber
 *     CmpInitializeKeyNameString
 *     CmpMarkKeyParentDirty
 *     CmpMergeKeyValues
 *     CmpSyncKeyValues
 *     CmpSyncSubKeysAfterDelete
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 */

__int64 __fastcall CmpCopySyncTree2(
        struct _PRIVILEGE_SET *a1,
        __int64 a2,
        __int64 a3,
        ULONG_PTR a4,
        ULONG_PTR BugCheckParameter3,
        __int16 a6,
        int a7)
{
  struct _PRIVILEGE_SET *v8; // rsi
  __int64 v9; // rdx
  int v10; // eax
  __int64 v11; // r8
  struct _PRIVILEGE_SET *v12; // r12
  unsigned int PrivilegeCount; // edx
  _DWORD *CellFlat; // rax
  unsigned int LowPart; // r8d
  __int64 v16; // rsi
  __int64 v17; // r15
  int SubKeyByNumber; // ebx
  unsigned __int64 v19; // r13
  char v20; // r15
  unsigned __int64 v21; // rax
  char v22; // al
  int v23; // ecx
  char v24; // dl
  __int64 v25; // rdx
  unsigned int v26; // r9d
  unsigned int v27; // edx
  char v28; // r13
  unsigned __int64 v29; // rax
  ULONG v30; // r12d
  unsigned __int64 v31; // rbx
  unsigned __int64 v32; // rax
  unsigned __int16 v33; // cx
  unsigned int v34; // eax
  int v35; // edx
  __int64 v36; // rcx
  ULONG v37; // eax
  unsigned int v38; // r8d
  _DWORD *v39; // r13
  int v40; // r15d
  int v41; // edx
  struct _PRIVILEGE_SET *v42; // rsi
  __int64 v43; // rdx
  bool v44; // zf
  unsigned int v45; // ebx
  size_t v46; // r8
  int v47; // ecx
  ULONG_PTR CellPaged; // rax
  unsigned int Control; // edx
  __int64 v50; // rax
  unsigned int v51; // ebx
  int v52; // esi
  __int64 v53; // rsi
  PVOID Pool2; // rbx
  unsigned int v55; // eax
  __int64 v56; // rcx
  unsigned int v57; // edx
  _DWORD *v58; // rax
  int v59; // ecx
  unsigned __int64 v60; // rax
  __int64 v61; // rdx
  int v62; // eax
  unsigned int v63; // edx
  unsigned __int64 v64; // rax
  unsigned int v65; // ecx
  unsigned int v67; // [rsp+30h] [rbp-A9h]
  __int64 v68; // [rsp+38h] [rbp-A1h]
  __int64 v69; // [rsp+48h] [rbp-91h]
  _DWORD *Src; // [rsp+50h] [rbp-89h]
  __int64 v71; // [rsp+58h] [rbp-81h] BYREF
  _DWORD *v72; // [rsp+60h] [rbp-79h]
  unsigned int v73; // [rsp+68h] [rbp-71h]
  unsigned int v74[2]; // [rsp+70h] [rbp-69h] BYREF
  unsigned int v75[2]; // [rsp+78h] [rbp-61h] BYREF
  unsigned int v76[2]; // [rsp+80h] [rbp-59h] BYREF
  int v77; // [rsp+88h] [rbp-51h]
  unsigned int v78[2]; // [rsp+90h] [rbp-49h] BYREF
  unsigned int v79[2]; // [rsp+98h] [rbp-41h] BYREF
  unsigned int v80; // [rsp+A0h] [rbp-39h]
  unsigned int v81; // [rsp+A4h] [rbp-35h] BYREF
  unsigned int v82[2]; // [rsp+A8h] [rbp-31h] BYREF
  unsigned int v83[2]; // [rsp+B0h] [rbp-29h] BYREF
  unsigned int v84[2]; // [rsp+B8h] [rbp-21h] BYREF
  int v85; // [rsp+C0h] [rbp-19h]
  int v86; // [rsp+C4h] [rbp-15h]
  int v87; // [rsp+C8h] [rbp-11h]
  PVOID P; // [rsp+D0h] [rbp-9h]
  unsigned __int16 v89[32]; // [rsp+D8h] [rbp-1h] BYREF
  char v91; // [rsp+130h] [rbp+57h]
  bool v92; // [rsp+138h] [rbp+5Fh]
  __int16 v93; // [rsp+150h] [rbp+77h]

  v81 = 0;
  v76[1] = 0;
  v79[1] = 0;
  v78[1] = 0;
  v74[1] = 0;
  v8 = a1;
  v82[1] = 0;
  P = 0LL;
  LODWORD(v71) = 0;
  v76[0] = -1;
  *(_OWORD *)v89 = 0LL;
  v79[0] = -1;
  v78[0] = -1;
  v74[0] = -1;
  v82[0] = -1;
  v92 = (unsigned int)(a7 - 1) <= 1;
  v75[0] = -1;
  v75[1] = 0;
  if ( (unsigned int)(a7 - 1) <= 1 )
  {
    P = ExAllocatePool2(POOL_FLAG_PAGED, 0x200uLL, 'nZmC');
    if ( !P )
    {
      return 3221225626LL;
    }
  }
  v9 = 0LL;
  v80 = 0;
  v10 = a6 & 0x40;
  v91 = 0;
  v86 = -1;
  v11 = 0LL;
  v85 = a6 & 1;
  Src = 0LL;
  v93 = a6 | 4;
  v69 = 0xFFFFFFFFLL;
  v77 = 1;
  v87 = v10;
LABEL_3:
  v12 = &v8[v9];
  v12->Privilege[0].Luid.LowPart = 0;
  while ( 1 )
  {
    while ( 1 )
    {
      if ( v11 )
      {
        if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(a4, (__int64)v78);
        }
        else
        {
          HvpReleaseCellPaged(a4, v78);
        }
      }
      PrivilegeCount = v12->PrivilegeCount;
      if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
      {
        CellFlat = (_DWORD *)HvpGetCellFlat(a4, PrivilegeCount, v78);
      }
      else
      {
        CellFlat = (_DWORD *)HvpGetCellPaged(a4, PrivilegeCount, v78);
      }
      LowPart = v12->Privilege[0].Luid.LowPart;
      v72 = CellFlat;
      v16 = 0LL;
      v17 = 0LL;
      SubKeyByNumber = CmpFindSubKeyByNumber(a4, CellFlat, LowPart, (int *)&v81);
      if ( SubKeyByNumber < 0 )
      {
        goto LABEL_139;
      }
      ++v12->Privilege[0].Luid.LowPart;
      v19 = v81;
      v20 = v85;
      if ( v81 == -1 || !(_BYTE)v85 && (v81 & 0x80000000) != 0 )
      {
        break;
      }
      if ( v92 )
      {
        if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
        {
          CellPaged = HvpGetCellFlat(a4, v81, v76);
        }
        else
        {
          CellPaged = HvpGetCellPaged(a4, v81, v76);
        }
        v17 = CellPaged;
        CmpInitializeKeyNameString(CellPaged, (__int64)v89, (unsigned __int64)P);
        Control = v12->Control;
        if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
        {
          v50 = HvpGetCellFlat(BugCheckParameter3, Control, v82);
        }
        else
        {
          v50 = HvpGetCellPaged(BugCheckParameter3, Control, v82);
        }
        LODWORD(v71) = 0;
        CmpFindSubKeyByNameWithStatus(BugCheckParameter3, v50, v89, (int *)&v71);
        v44 = (*(_BYTE *)(BugCheckParameter3 + 140) & 1) == 0;
        v51 = v71;
        v73 = v71;
        if ( v44 )
        {
          HvpReleaseCellPaged(BugCheckParameter3, v82);
        }
        else
        {
          HvpReleaseCellFlat(BugCheckParameter3, (__int64)v82);
        }
        if ( v51 != -1 )
        {
          if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
          {
            v60 = HvpGetCellFlat(BugCheckParameter3, v51, v79);
          }
          else
          {
            v60 = HvpGetCellPaged(BugCheckParameter3, v51, v79);
          }
          v16 = v60;
          if ( a7 != 2 && *(_QWORD *)(v60 + 4) >= *(_QWORD *)(v17 + 4) )
          {
            goto LABEL_127;
          }
          if ( (v12->Privilege[0].Attributes & 2) != 0 || *(_WORD *)(v17 + 74) <= *(_WORD *)(v60 + 74) )
          {
            goto LABEL_117;
          }
          SubKeyByNumber = HvpMarkCellDirty(BugCheckParameter3, v12->Control, 0, 0);
          if ( SubKeyByNumber >= 0 )
          {
            LOBYTE(v12->Privilege[0].Attributes) |= 2u;
            v51 = v73;
LABEL_117:
            if ( a7 == 2 )
            {
              v62 = CmpMergeKeyValues(a4, v61, (_DWORD *)v17, BugCheckParameter3, v51, v16);
            }
            else
            {
              v62 = CmpSyncKeyValues(a4, v61, v17, BugCheckParameter3, v51, v16, v68);
            }
            SubKeyByNumber = v62;
            if ( v62 < 0 )
            {
              goto LABEL_139;
            }
            v63 = v12->Control;
            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
            {
              v64 = HvpGetCellFlat(BugCheckParameter3, v63, v74);
            }
            else
            {
              v64 = HvpGetCellPaged(BugCheckParameter3, v63, v74);
            }
            v65 = *(unsigned __int16 *)(v16 + 74);
            if ( v65 > *(_DWORD *)(v64 + 56) )
            {
              *(_DWORD *)(v64 + 56) = v65;
            }
            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(BugCheckParameter3, (__int64)v74);
            }
            else
            {
              HvpReleaseCellPaged(BugCheckParameter3, v74);
            }
            *(_QWORD *)(v16 + 4) = *(_QWORD *)(v17 + 4);
LABEL_127:
            if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(BugCheckParameter3, (__int64)v79);
            }
            else
            {
              HvpReleaseCellPaged(BugCheckParameter3, v79);
            }
            if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(a4, (__int64)v76);
            }
            else
            {
              HvpReleaseCellPaged(a4, v76);
            }
            v30 = v73;
            v28 = 0;
LABEL_41:
            v35 = HIDWORD(v69);
LABEL_42:
            v9 = (unsigned int)(v35 + 1);
            HIDWORD(v69) = v9;
            if ( (unsigned int)v9 < 0x200 )
            {
              v8 = a1;
              v36 = v9;
              v37 = v81;
              v11 = (__int64)v72;
              a1[v36].Privilege[0].Luid.HighPart &= 0xFFFFFFF8;
              a1[v36].PrivilegeCount = v37;
              LOBYTE(v37) = a1[v9].Privilege[0].Attributes & 0xFC;
              a1[v36].Control = v30;
              LOBYTE(a1[v36].Privilege[0].Attributes) = (2 * v28) | v37;
              goto LABEL_3;
            }
            v17 = 0LL;
            SubKeyByNumber = -1073741670;
            v16 = 0LL;
            goto LABEL_139;
          }
          goto LABEL_139;
        }
        if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(a4, (__int64)v76);
        }
        else
        {
          HvpReleaseCellPaged(a4, v76);
        }
        v91 = 1;
      }
      if ( !v87 )
      {
        goto LABEL_23;
      }
      if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
      {
        v21 = HvpGetCellFlat(a4, v19, v75);
      }
      else
      {
        v21 = HvpGetCellPaged(a4, v19, v75);
      }
      v22 = *(_BYTE *)(v21 + 12);
      if ( (v22 & 2) != 0 )
      {
        v23 = 1;
      }
      else
      {
        v23 = ((v22 & 1) == 0) | 2;
      }
      if ( v23 > v77 )
      {
        LOBYTE(v12->Privilege[0].Attributes) |= 1u;
        v44 = (*(_BYTE *)(a4 + 140) & 1) == 0;
      }
      else
      {
        v24 = *(_BYTE *)(a4 + 140) & 1;
        if ( v23 > v12->Privilege[0].Luid.HighPart << 29 >> 29 )
        {
          if ( v24 )
          {
            HvpReleaseCellFlat(a4, (__int64)v75);
          }
          else
          {
            HvpReleaseCellPaged(a4, v75);
          }
LABEL_23:
          v16 = 0LL;
          v17 = 0LL;
          SubKeyByNumber = CmpCopyKeyPartial(
                             a4,
                             v19,
                             BugCheckParameter3,
                             v12->Control,
                             v93,
                             v67,
                             2,
                             (unsigned int *)&v71);
          if ( SubKeyByNumber >= 0 )
          {
            if ( (v12->Privilege[0].Attributes & 2) == 0 )
            {
              SubKeyByNumber = HvpMarkCellDirty(BugCheckParameter3, v12->Control, 0, 0);
              if ( SubKeyByNumber < 0 )
              {
                goto LABEL_139;
              }
              LOBYTE(v12->Privilege[0].Attributes) |= 2u;
            }
            v25 = v12->Control;
            v26 = v72[(v19 >> 31) + 5];
            v73 = v71;
            v16 = 0LL;
            v17 = 0LL;
            SubKeyByNumber = CmpAddSubKeyEx(BugCheckParameter3, v25, v71, v26);
            if ( SubKeyByNumber >= 0 )
            {
              v27 = v12->Control;
              v84[0] = -1;
              v28 = 1;
              v84[1] = 0;
              v83[0] = -1;
              v83[1] = 0;
              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
              {
                v29 = HvpGetCellFlat(BugCheckParameter3, v27, v84);
              }
              else
              {
                v29 = HvpGetCellPaged(BugCheckParameter3, v27, v84);
              }
              v30 = v73;
              v31 = v29;
              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
              {
                v32 = HvpGetCellFlat(BugCheckParameter3, v73, v83);
              }
              else
              {
                v32 = HvpGetCellPaged(BugCheckParameter3, v73, v83);
              }
              v33 = 2 * *(_WORD *)(v32 + 72);
              if ( (*(_BYTE *)(v32 + 2) & 0x20) == 0 )
              {
                v33 = *(_WORD *)(v32 + 72);
              }
              if ( (unsigned __int16)*(_DWORD *)(v31 + 52) < (unsigned int)v33 )
              {
                *(_WORD *)(v31 + 52) = v33;
              }
              v34 = *(unsigned __int16 *)(v32 + 74);
              if ( *(_DWORD *)(v31 + 56) < v34 )
              {
                *(_DWORD *)(v31 + 56) = v34;
              }
              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(BugCheckParameter3, (__int64)v83);
              }
              else
              {
                HvpReleaseCellPaged(BugCheckParameter3, v83);
              }
              if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
              {
                HvpReleaseCellFlat(BugCheckParameter3, (__int64)v84);
              }
              else
              {
                HvpReleaseCellPaged(BugCheckParameter3, v84);
              }
              if ( !v92 || !v91 )
              {
                goto LABEL_41;
              }
              SubKeyByNumber = CmpMarkKeyParentDirty(BugCheckParameter3, v30);
              if ( SubKeyByNumber >= 0 )
              {
                v35 = HIDWORD(v69);
                v86 = HIDWORD(v69);
                v92 = 0;
                goto LABEL_42;
              }
            }
          }
LABEL_139:
          v39 = Src;
          goto LABEL_140;
        }
        v44 = v24 == 0;
      }
      if ( v44 )
      {
        HvpReleaseCellPaged(a4, v75);
      }
      else
      {
        HvpReleaseCellFlat(a4, (__int64)v75);
      }
      v11 = (__int64)v72;
    }
    if ( v92 && a7 != 2 )
    {
      v57 = v12->Control;
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        v58 = (_DWORD *)HvpGetCellFlat(BugCheckParameter3, v57, v74);
      }
      else
      {
        v58 = (_DWORD *)HvpGetCellPaged(BugCheckParameter3, v57, v74);
      }
      if ( v20 )
      {
        v59 = v72[6];
      }
      else
      {
        v59 = 0;
      }
      if ( v58[5] + v58[6] > (unsigned int)(v72[5] + v59) )
      {
        CmpSyncSubKeysAfterDelete(a4, (__int64)v72, BugCheckParameter3, v58, (unsigned __int64)P);
      }
      if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(BugCheckParameter3, (__int64)v74);
      }
      else
      {
        HvpReleaseCellPaged(BugCheckParameter3, v74);
      }
    }
    v38 = v69;
    if ( (v12->Privilege[0].Attributes & 1) != 0 )
    {
      v38 = v69 + 1;
      LODWORD(v69) = v38;
      if ( v38 < v80 )
      {
        v39 = Src;
      }
      else
      {
        v52 = 1;
        if ( v80 + 1 <= (v80 >> 1) + v80 )
        {
          v52 = v80 >> 1;
        }
        v53 = v80 + v52;
        Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 20 * v53, '  MC');
        if ( !Pool2 )
        {
          v16 = 0LL;
          SubKeyByNumber = -1073741670;
          v17 = 0LL;
          goto LABEL_139;
        }
        memmove(Pool2, Src, 20LL * v80);
        if ( Src )
        {
          ExFreePoolWithTag(Src, 0);
        }
        v38 = v69;
        v39 = Pool2;
        v80 = v53;
        Src = Pool2;
      }
      v40 = v77;
      v55 = (v12->Privilege[0].Luid.HighPart ^ v77) & 0xFFFFFFF8;
      v12->Privilege[0].Luid.LowPart = 0;
      LOBYTE(v12->Privilege[0].Attributes) &= ~1u;
      v12->Privilege[0].Luid.HighPart = v40 ^ v55;
      v56 = 5LL * v38;
      *(_OWORD *)&v39[v56] = *(_OWORD *)&v12->PrivilegeCount;
      v39[v56 + 4] = v12->Privilege[0].Attributes;
    }
    else
    {
      v39 = Src;
      v40 = v77;
    }
    v41 = HIDWORD(v69);
    if ( HIDWORD(v69) )
    {
      v42 = a1;
      goto LABEL_49;
    }
    if ( v38 == -1 )
    {
      break;
    }
    v42 = a1;
    v45 = v38 - 1;
    v46 = 5LL * v38;
    if ( (int)(v39[3] << 29) >> 29 == (int)(v39[v46 + 3] << 29) >> 29 )
    {
      *(_OWORD *)&a1->PrivilegeCount = *(_OWORD *)&v39[v46];
      a1->Privilege[0].Attributes = v39[v46 + 4];
    }
    else
    {
      *(_OWORD *)&a1->PrivilegeCount = *(_OWORD *)v39;
      a1->Privilege[0].Attributes = v39[4];
      memmove(v39, v39 + 5, v46 * 4);
    }
    v41 = 1;
    LODWORD(v69) = v45;
    if ( v40 == a1->Privilege[0].Luid.HighPart << 29 >> 29 )
    {
      v47 = *(_DWORD *)(BugCheckParameter3 + 280);
      v77 = v40 + 1;
      if ( v40 == 1 )
      {
        *(_DWORD *)(BugCheckParameter3 + 4760) = v47;
      }
      else
      {
        *(_DWORD *)(BugCheckParameter3 + 4764) = v47;
      }
    }
LABEL_49:
    v11 = (__int64)v72;
    v43 = (unsigned int)(v41 - 1);
    HIDWORD(v69) = v43;
    v12 = &v42[v43];
    if ( v91 && (_DWORD)v43 == v86 )
    {
      v92 = 1;
      v91 = 0;
    }
  }
  if ( v87 )
  {
    *(_DWORD *)(BugCheckParameter3 + 4768) = *(_DWORD *)(BugCheckParameter3 + 280);
  }
  SubKeyByNumber = 0;
  v16 = 0LL;
  v17 = 0LL;
LABEL_140:
  if ( v72 )
  {
    if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a4, (__int64)v78);
    }
    else
    {
      HvpReleaseCellPaged(a4, v78);
    }
  }
  if ( v17 )
  {
    if ( (*(_BYTE *)(a4 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(a4, (__int64)v76);
    }
    else
    {
      HvpReleaseCellPaged(a4, v76);
    }
  }
  if ( v16 )
  {
    if ( (*(_BYTE *)(BugCheckParameter3 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(BugCheckParameter3, (__int64)v79);
    }
    else
    {
      HvpReleaseCellPaged(BugCheckParameter3, v79);
    }
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( v39 )
  {
    ExFreePoolWithTag(v39, 0);
  }
  return (unsigned int)SubKeyByNumber;
}
