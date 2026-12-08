/*
 * XREFs of CmpSetSecurityDescriptorInfo
 * Callers:
 *     CmpSetKeySecurity
 * Callees:
 *     CmAddLogForAction
 *     CmGetKCBCacheSecurity
 *     CmpAddSecurityCellToCache
 *     CmpAllocatePool
 *     CmpFindMatchingDescriptorCell
 *     CmpFindSecurityCellCacheIndex
 *     CmpKeySecurityDecrementReferenceCount
 *     CmpKeySecurityIncrementReferenceCount
 *     CmpKeySecurityMarkDirtyForReferenceCountDecrement
 *     CmpRemoveSecurityCellList
 *     CmpTraceSecurityChanging
 *     CmpUpdateKeyNodeAccessBits
 *     CmSiFreeMemory
 *     ExFreePoolWithTag
 *     HvAllocateCell
 *     HvFreeCell
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memmove
 *     RtlLengthSecurityDescriptorStrict
 *     RtlpSetSecurityObject
 */

__int64 __fastcall CmpSetSecurityDescriptorInfo(
        ULONG_PTR BugCheckParameter3,
        unsigned int *a2,
        __int64 a3,
        ULONG_PTR a4,
        int a5,
        __int64 a6,
        __int64 a7,
        __int64 a8,
        __int64 *a9)
{
  ULONG_PTR v10; // rbx
  __int64 v11; // rsi
  unsigned int v12; // edi
  bool v13; // zf
  __int64 CellPaged; // rax
  __int64 v15; // r15
  unsigned int v16; // r12d
  unsigned __int64 CellFlat; // rax
  __int64 v18; // r14
  struct _PRIVILEGE_SET *Pool; // rax
  int v20; // edi
  int v21; // r15d
  ULONG_PTR v22; // r15
  unsigned __int64 v23; // rax
  unsigned __int64 v24; // r15
  struct _PRIVILEGE_SET *v25; // r12
  __int64 v27; // rax
  __int64 v28; // rax
  bool v29; // al
  ULONG_PTR v30; // r15
  __int64 v31; // rax
  ULONG_PTR BugCheckParameter4; // r15
  __int64 v33; // r12
  __int64 v34; // rax
  _DWORD *v35; // rcx
  __int64 v36; // rdx
  int v37; // eax
  unsigned int v38; // edx
  unsigned __int64 v39; // rax
  unsigned int v40; // eax
  __int64 v41; // r9
  bool v42; // r15
  bool v43; // r12
  __int64 v44; // rdx
  _DWORD *v45; // rax
  __int64 v46; // rcx
  _DWORD *v47; // rax
  unsigned __int64 v48; // [rsp+48h] [rbp-71h]
  PPRIVILEGE_SET Privileges; // [rsp+50h] [rbp-69h]
  unsigned int v50[2]; // [rsp+58h] [rbp-61h] BYREF
  PVOID P; // [rsp+60h] [rbp-59h] BYREF
  __int64 v52; // [rsp+68h] [rbp-51h] BYREF
  unsigned int v53[2]; // [rsp+70h] [rbp-49h] BYREF
  unsigned int v54[2]; // [rsp+78h] [rbp-41h] BYREF
  ULONG_PTR v55; // [rsp+80h] [rbp-39h] BYREF
  __int64 v56; // [rsp+88h] [rbp-31h]
  __int64 v57; // [rsp+90h] [rbp-29h] BYREF
  size_t Size; // [rsp+98h] [rbp-21h]
  _DWORD *v59; // [rsp+A0h] [rbp-19h] BYREF
  __int128 v60; // [rsp+A8h] [rbp-11h]
  unsigned int v61; // [rsp+108h] [rbp+4Fh]
  __int64 v63; // [rsp+118h] [rbp+5Fh] BYREF
  ULONG_PTR BugCheckParameter3a; // [rsp+120h] [rbp+67h]

  BugCheckParameter3a = a4;
  v63 = a3;
  P = 0LL;
  v55 = 0LL;
  v50[0] = -1;
  v60 = 0LL;
  v10 = *(_QWORD *)(BugCheckParameter3 + 32);
  v11 = 0LL;
  v12 = *(_DWORD *)(BugCheckParameter3 + 40);
  v52 = 0xFFFFFFFFLL;
  v53[0] = -1;
  v13 = (*(_BYTE *)(v10 + 140) & 1) == 0;
  v54[0] = -1;
  v50[1] = 0;
  v53[1] = 0;
  v54[1] = 0;
  v59 = 0LL;
  v57 = 0LL;
  v61 = v12;
  if ( v13 )
  {
    CellPaged = HvpGetCellPaged(v10, v12, v54);
  }
  else
  {
    CellPaged = HvpGetCellFlat(v10, v12, v54);
  }
  v56 = CellPaged;
  if ( !CellPaged )
  {
    return 3221225626LL;
  }
  LODWORD(BugCheckParameter3a) = 0;
  v48 = 0LL;
  CmpUpdateKeyNodeAccessBits(v10, CellPaged, v12);
  v15 = a7;
  v16 = *(_DWORD *)CmGetKCBCacheSecurity(BugCheckParameter3, a7);
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v10, v16, v50);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v10, v16, v50);
  }
  v18 = CellFlat;
  if ( !CellFlat )
  {
    v25 = 0LL;
    v20 = -1073741670;
LABEL_87:
    LODWORD(v23) = 0;
    v24 = 0LL;
    goto LABEL_22;
  }
  Pool = (struct _PRIVILEGE_SET *)CmpAllocatePool(POOL_FLAG_PAGED, *(unsigned int *)(CellFlat + 16), 0x36384D43u);
  Privileges = Pool;
  if ( !Pool )
  {
    v20 = -1073741670;
    goto LABEL_19;
  }
  memmove(Pool, (const void *)(v18 + 20), *(unsigned int *)(v18 + 16));
  P = Privileges;
  v20 = RtlpSetSecurityObject(0LL, *a2, v63, (char **)&P, 0, a5, a6, a9);
  if ( v20 >= 0 )
  {
    v20 = CmpTraceSecurityChanging(BugCheckParameter3, (__int64)Privileges, *a2, v63, (__int64)P);
    if ( v20 < 0 )
    {
LABEL_19:
      v23 = 0LL;
LABEL_20:
      v24 = v23;
LABEL_21:
      v25 = Privileges;
      goto LABEL_22;
    }
    LODWORD(Size) = RtlLengthSecurityDescriptorStrict((__int64)P);
    if ( v15 )
    {
      LODWORD(v63) = 1;
    }
    else
    {
      LODWORD(v63) = v61 >> 31;
    }
    if ( v15 )
    {
      v20 = HvpMarkCellDirty(v10, v16, 0, 0);
      if ( v20 < 0 )
      {
        goto LABEL_19;
      }
      v27 = a8;
      *(_DWORD *)(a8 + 68) = 9;
      *(_DWORD *)(v27 + 96) = -1;
      *(_QWORD *)(v27 + 88) = 0LL;
      *(_BYTE *)(v27 + 100) = 0;
    }
    else
    {
      v20 = HvpMarkCellDirty(v10, v61, 0, 0);
      if ( v20 < 0 )
      {
        goto LABEL_19;
      }
      v20 = HvpMarkCellDirty(v10, v16, 0, 0);
      if ( v20 < 0 )
      {
        goto LABEL_19;
      }
    }
    v21 = v63;
    if ( CmpFindMatchingDescriptorCell(v10, P, v63, (unsigned int *)&v55, &v59) )
    {
      v22 = (unsigned int)v55;
      if ( (_DWORD)v55 == v16 )
      {
        if ( !a7 )
        {
          *(_QWORD *)(v56 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          *(_QWORD *)(BugCheckParameter3 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
          goto LABEL_19;
        }
        v25 = Privileges;
        v20 = CmpKeySecurityIncrementReferenceCount(v18, v10, v55, 0);
        if ( v20 >= 0 )
        {
          v44 = a8;
          v45 = v59;
          *(_DWORD *)(a8 + 96) = v22;
          *(_QWORD *)(v44 + 88) = v45;
        }
        goto LABEL_87;
      }
      v20 = HvpMarkCellDirty(v10, v55, 0, 0);
      if ( v20 < 0 )
      {
        goto LABEL_19;
      }
      if ( a7 )
      {
        v35 = v59;
        v36 = a8;
        *(_DWORD *)(a8 + 96) = *v59;
        *(_QWORD *)(v36 + 88) = v35;
      }
      else
      {
        v20 = CmpKeySecurityMarkDirtyForReferenceCountDecrement((unsigned int *)v18, v10, v16);
        if ( v20 < 0 )
        {
          goto LABEL_19;
        }
      }
      if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
      {
        v28 = HvpGetCellFlat(v10, v22, (unsigned int *)&v52);
      }
      else
      {
        v28 = HvpGetCellPaged(v10, v22, &v52);
      }
      v11 = v28;
      if ( v28 )
      {
        v20 = CmpKeySecurityIncrementReferenceCount(v28, v10, v16, 0);
        if ( v20 >= 0 )
        {
          if ( !a7 )
          {
            v29 = CmpKeySecurityDecrementReferenceCount(v18, v10, v16);
            v13 = (*(_BYTE *)(v10 + 140) & 1) == 0;
            LOBYTE(v63) = v29;
            if ( v13 )
            {
              HvpReleaseCellPaged(v10, v50);
            }
            else
            {
              HvpReleaseCellFlat(v10, (__int64)v50);
            }
            v18 = 0LL;
            if ( (_BYTE)v63 )
            {
              CmpRemoveSecurityCellList(v10, v16);
              HvFreeCell(v10, v16);
            }
            *(_DWORD *)(v56 + 44) = v22;
          }
          LODWORD(v30) = v16;
          v48 = 0LL;
          if ( !a7 )
          {
LABEL_56:
            v31 = v56;
            LODWORD(v63) = 0;
            *(_QWORD *)(v56 + 4) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            ++*(_QWORD *)(BugCheckParameter3 + 304);
            *(_QWORD *)(BugCheckParameter3 + 168) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
            BugCheckParameter4 = *(unsigned int *)(v31 + 44);
            if ( (_DWORD)BugCheckParameter4 == -1 )
            {
              v34 = 0LL;
            }
            else
            {
              v33 = *(_QWORD *)(BugCheckParameter3 + 32);
              if ( !CmpFindSecurityCellCacheIndex(v33, BugCheckParameter4, &v63) )
              {
                *(_QWORD *)(BugCheckParameter3 + 88) = 0LL;
                KeBugCheckEx(0x51u, 4uLL, 1uLL, BugCheckParameter3, BugCheckParameter4);
              }
              v34 = *(_QWORD *)(*(_QWORD *)(v33 + 1896) + 16LL * (unsigned int)v63 + 8);
            }
            *(_QWORD *)(BugCheckParameter3 + 88) = v34;
LABEL_60:
            LODWORD(v23) = 0;
LABEL_61:
            v24 = v48;
            goto LABEL_21;
          }
          v46 = a8;
          goto LABEL_115;
        }
      }
      else
      {
        if ( !a7 )
        {
          KeBugCheckEx(0x51u, 4uLL, 5uLL, v10, v22);
        }
        v20 = -1073741670;
      }
      v23 = (unsigned int)BugCheckParameter3a;
      goto LABEL_20;
    }
    v37 = RtlLengthSecurityDescriptorStrict((__int64)P);
    v20 = HvAllocateCell(v10, v37 + 20, v21, (unsigned int *)&v55 + 1, &v57, (__int64)&v52);
    if ( v20 >= 0 )
    {
      v30 = HIDWORD(v55);
      LODWORD(BugCheckParameter3a) = HIDWORD(v55);
      if ( a7 )
      {
        v11 = v57;
        *(_DWORD *)(v57 + 8) = HIDWORD(v55);
        *(_DWORD *)(v11 + 4) = v30;
LABEL_75:
        v40 = Size;
        *(_WORD *)v11 = 27507;
        *(_DWORD *)(v11 + 12) = 1;
        *(_DWORD *)(v11 + 16) = v40;
        memmove((void *)(v11 + 20), P, v40);
        v20 = CmpAddSecurityCellToCache(v10, v30, 0, v41);
        if ( v20 < 0 )
        {
          v25 = Privileges;
          if ( a7 )
          {
            LODWORD(v23) = v30;
            v24 = v48;
          }
          else
          {
            v24 = v48;
            *(_DWORD *)(v18 + 4) = *(_DWORD *)(v11 + 4);
            *(_DWORD *)(v48 + 8) = *(_DWORD *)(v11 + 8);
            LODWORD(v23) = BugCheckParameter3a;
          }
LABEL_22:
          LODWORD(BugCheckParameter3a) = v23;
          if ( P )
          {
            ExFreePoolWithTag(P, 0);
          }
          if ( !v25 )
          {
            goto LABEL_26;
          }
          goto LABEL_25;
        }
        if ( !a7 )
        {
          *(_DWORD *)(v56 + 44) = v30;
          v42 = CmpKeySecurityDecrementReferenceCount(v18, v10, v16);
          if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v10, (__int64)v50);
          }
          else
          {
            HvpReleaseCellPaged(v10, v50);
          }
          v18 = 0LL;
          if ( v42 )
          {
            CmpRemoveSecurityCellList(v10, v16);
            HvFreeCell(v10, v16);
          }
          goto LABEL_56;
        }
        LODWORD(v63) = 0;
        if ( !CmpFindSecurityCellCacheIndex(v10, v30, &v63) )
        {
          KeBugCheckEx(0x51u, 4uLL, 3uLL, BugCheckParameter3, v30);
        }
        v46 = a8;
        v47 = *(_DWORD **)(*(_QWORD *)(v10 + 1896) + 16LL * (unsigned int)v63 + 8);
        *(_QWORD *)(a8 + 88) = v47;
        *(_DWORD *)(v46 + 96) = *v47;
LABEL_115:
        v20 = CmAddLogForAction(v46, 1u);
        LODWORD(v23) = 0;
        if ( v20 >= 0 )
        {
          goto LABEL_61;
        }
        v43 = CmpKeySecurityDecrementReferenceCount(v11, v10, v16);
        if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v10, (__int64)&v52);
        }
        else
        {
          HvpReleaseCellPaged(v10, (unsigned int *)&v52);
        }
        v11 = 0LL;
        LODWORD(v23) = 0;
        if ( !v43 )
        {
          goto LABEL_61;
        }
        CmpRemoveSecurityCellList(v10, v30);
        HvFreeCell(v10, (unsigned int)v30);
        goto LABEL_60;
      }
      v20 = HvpMarkCellDirty(v10, *(_DWORD *)(v18 + 4), 0, 0);
      if ( v20 >= 0 )
      {
        v20 = CmpKeySecurityMarkDirtyForReferenceCountDecrement((unsigned int *)v18, v10, v16);
        if ( v20 >= 0 )
        {
          v38 = *(_DWORD *)(v18 + 4);
          if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
          {
            v39 = HvpGetCellFlat(v10, v38, v53);
          }
          else
          {
            v39 = HvpGetCellPaged(v10, v38, v53);
          }
          v11 = v57;
          v48 = v39;
          if ( !v39 )
          {
            v20 = -1073741670;
            LODWORD(v23) = v30;
            goto LABEL_61;
          }
          *(_DWORD *)(v57 + 4) = *(_DWORD *)(v18 + 4);
          *(_DWORD *)(v11 + 8) = v16;
          *(_DWORD *)(v18 + 4) = v30;
          *(_DWORD *)(v39 + 8) = v30;
          goto LABEL_75;
        }
      }
    }
    v11 = v57;
    LODWORD(v23) = BugCheckParameter3a;
    goto LABEL_61;
  }
  v25 = Privileges;
  v24 = 0LL;
  P = 0LL;
LABEL_25:
  CmSiFreeMemory(v25);
LABEL_26:
  if ( (_DWORD)BugCheckParameter3a )
  {
    HvFreeCell(v10, (unsigned int)BugCheckParameter3a);
  }
  if ( v24 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)v53);
    }
    else
    {
      HvpReleaseCellPaged(v10, v53);
    }
  }
  if ( v11 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)&v52);
    }
    else
    {
      HvpReleaseCellPaged(v10, (unsigned int *)&v52);
    }
  }
  if ( v18 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)v50);
    }
    else
    {
      HvpReleaseCellPaged(v10, v50);
    }
  }
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v10, (__int64)v54);
  }
  else
  {
    HvpReleaseCellPaged(v10, v54);
  }
  return (unsigned int)v20;
}
