/*
 * XREFs of CmRestoreKey
 * Callers:
 *     CmRestoreKeyCallout
 * Callees:
 *     __security_check_cookie
 *     CmLockHiveSecurityShared
 *     CmpAbortRollbackPacket
 *     CmpCheckKeyAccess
 *     CmpCleanUpHigherLayerKcbCaches
 *     CmpCleanupRollbackPacket
 *     CmpCleanUpSubKeyInfo
 *     CmpCopyKeyPartial
 *     CmpCopySyncTree
 *     CmpCreateHive
 *     CmpDelayDerefKeyControlBlock
 *     CmpDeleteTree
 *     CmpDestroyHive
 *     CmpDoAccessCheckOnSubtree
 *     CmpDoesKeyHaveOpenSubkeys
 *     CmpDrainDelayDerefContext
 *     CmpFindSecurityCellCacheIndex
 *     CmpFreeKeyByCell
 *     CmpInitializeDelayDerefContext
 *     CmpInvalidateAllHigherLayerKcbs
 *     CmpInvalidateSubtree
 *     CmpIsKeyDeletedForKeyBody
 *     CmpIsShutdownRundownActive
 *     CmpLoadHiveVolatile
 *     CmpLockKcbShared
 *     CmpLockRegistryFreezeAware
 *     CmpLogTransactionAbortedWithChildName
 *     CmpLogUnsupportedOperation
 *     CmpPrepareForSubtreeInvalidation
 *     CmpPrepareToInvalidateAllHigherLayerKcbs
 *     CmpRefreshHive
 *     CmpReportNotifyHelper
 *     CmpRetryBackOff
 *     CmpSignalDeferredPosts
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpTraceHiveRestoreStart
 *     CmpTraceHiveRestoreStop
 *     CmpTryAcquireKcbIXLocks
 *     CmpUnlockKcb
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     CmUnlockHiveSecurity
 *     HvLockHiveFlusherShared
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     HvReallocateCell
 *     HvUnlockHiveFlusherShared
 *     memmove
 *     memset_0
 */

__int64 __fastcall CmRestoreKey(_QWORD *a1, void *a2, int a3, char a4)
{
  __int64 v7; // r15
  char v8; // si
  ULONG_PTR v9; // r14
  ULONG_PTR v10; // rdi
  int v11; // ebx
  unsigned int v12; // ebx
  __int64 v13; // rdx
  __int64 v14; // r8
  struct _KLOCK_ENTRIES *v15; // r9
  unsigned __int64 CellFlat; // rax
  unsigned int v17; // eax
  __int64 v18; // rdx
  ULONG v19; // ebx
  size_t v20; // r8
  __int64 v21; // rcx
  int v22; // r12d
  char v23; // r15
  __int64 v24; // r8
  int v25; // eax
  __int64 v26; // r9
  unsigned int v27; // r15d
  unsigned __int64 CellPaged; // rax
  unsigned int v29; // r12d
  unsigned __int64 v30; // rax
  bool v31; // zf
  unsigned int v32; // esi
  _WORD *v33; // rax
  _WORD *v34; // rcx
  unsigned int v35; // eax
  unsigned int *v36; // r13
  unsigned int i; // r15d
  unsigned int v38; // edx
  unsigned __int64 v39; // rax
  _WORD *v40; // rsi
  unsigned int v41; // eax
  unsigned int v42; // edx
  unsigned __int64 v43; // rax
  unsigned __int64 v44; // rsi
  unsigned __int64 v45; // rax
  unsigned int v46; // eax
  unsigned int *v47; // rdx
  __int64 v48; // rcx
  ULONG_PTR v49; // rcx
  unsigned int v50; // edx
  unsigned __int64 v51; // rax
  unsigned __int64 v52; // rsi
  int v53; // ecx
  ULONG_PTR BugCheckParameter4; // r12
  __int64 v55; // r15
  int v56; // ecx
  int v57; // eax
  __int64 v58; // rcx
  unsigned int v59; // esi
  unsigned int v60; // edx
  bool v61; // cc
  struct _PRIVILEGE_SET *v62; // rsi
  PPRIVILEGE_SET v63; // r14
  unsigned __int64 v65; // rax
  unsigned __int64 v66; // rax
  char v67; // r12
  unsigned int v68; // r12d
  int HiveVolatile; // eax
  int v70; // eax
  char v71; // r15
  int v72; // eax
  __int64 v73; // r9
  unsigned int v74; // [rsp+28h] [rbp-D8h]
  char v75; // [rsp+70h] [rbp-90h]
  __int64 v76; // [rsp+78h] [rbp-88h] BYREF
  char v77; // [rsp+80h] [rbp-80h]
  ULONG_PTR v78; // [rsp+84h] [rbp-7Ch] BYREF
  int v79; // [rsp+8Ch] [rbp-74h]
  unsigned int v80; // [rsp+90h] [rbp-70h]
  unsigned int v81; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned int v82[2]; // [rsp+98h] [rbp-68h] BYREF
  unsigned int v83[2]; // [rsp+A0h] [rbp-60h] BYREF
  __int64 v84; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v85; // [rsp+B0h] [rbp-50h] BYREF
  ULONG_PTR BugCheckParameter3; // [rsp+B8h] [rbp-48h] BYREF
  __int64 v87; // [rsp+C0h] [rbp-40h]
  unsigned int v88[2]; // [rsp+C8h] [rbp-38h] BYREF
  __int128 v89; // [rsp+D0h] [rbp-30h] BYREF
  unsigned int v90; // [rsp+E0h] [rbp-20h]
  __int64 v91; // [rsp+E8h] [rbp-18h] BYREF
  _WORD *v92; // [rsp+F0h] [rbp-10h]
  __int128 v93; // [rsp+F8h] [rbp-8h] BYREF
  __int128 v94; // [rsp+108h] [rbp+8h] BYREF
  __int128 v95; // [rsp+118h] [rbp+18h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+128h] [rbp+28h]
  int v97[10]; // [rsp+138h] [rbp+38h] BYREF
  _BYTE v98[432]; // [rsp+160h] [rbp+60h] BYREF

  v77 = a4;
  v92 = 0LL;
  v88[0] = -1;
  v88[1] = 0;
  v87 = 0LL;
  v91 = 0LL;
  v84 = 0xFFFFFFFFLL;
  v82[0] = -1;
  v82[1] = 0;
  v7 = 0LL;
  v83[0] = -1;
  v83[1] = 0;
  BugCheckParameter3 = 0LL;
  v79 = 0;
  memset(v97, 0, 32);
  v93 = 0LL;
  memset_0(v98, 0, sizeof(v98));
  v81 = 0;
  v94 = 0LL;
  v89 = 0LL;
  CmpInitializeDelayDerefContext(&v94);
  LODWORD(v76) = -1;
  v8 = 0;
  v78 = -1LL;
  v9 = a1[1];
  v10 = *(_QWORD *)(v9 + 32);
  if ( (*(_DWORD *)(v10 + 160) & 0x100000) != 0 )
  {
    v11 = -1073741790;
    goto LABEL_104;
  }
  CmpTraceHiveRestoreStart(a2, a3);
  if ( (a3 & 2) != 0 && (a3 & 0xFFFFFFFD) != 0 || a1[7] || a1[8] )
  {
    v11 = -1073741811;
    goto LABEL_104;
  }
  if ( (a3 & 1) != 0 )
  {
    HiveVolatile = CmpLoadHiveVolatile((__int64)a1, (__int64)a2);
LABEL_172:
    v11 = HiveVolatile;
    goto LABEL_104;
  }
  if ( (a3 & 2) != 0 )
  {
    HiveVolatile = CmpRefreshHive((__int64)a1);
    goto LABEL_172;
  }
  *((_QWORD *)&v93 + 1) = &v93;
  *(_QWORD *)v97 = a2;
  *(_QWORD *)&v93 = &v93;
  memset(&v97[2], 0, 24);
  v11 = CmpCreateHive(
          &BugCheckParameter3,
          (HANDLE)2,
          0x8000LL,
          0,
          0LL,
          (__int64)v97,
          0LL,
          18415617,
          0LL,
          0LL,
          0LL,
          0LL,
          (__int64)v98);
  if ( v11 < 0 )
  {
    goto LABEL_104;
  }
  CmpLockRegistryFreezeAware(0);
  v8 = 1;
  CmpLockKcbShared(v9);
  if ( *(_WORD *)(v9 + 66) )
  {
    CmpLogUnsupportedOperation(0x11u);
    v11 = -1073741822;
LABEL_211:
    CmpUnlockKcb((char *)v9);
    goto LABEL_104;
  }
  v12 = *(_DWORD *)(v9 + 40);
  v80 = v12;
  if ( CmpIsKeyDeletedForKeyBody((__int64)a1, 0LL) )
  {
    v11 = -1073741535;
    goto LABEL_211;
  }
  if ( *(_BYTE *)(v9 + 65) == 1 || v10 == CmpMasterHive )
  {
    v11 = -1073741790;
    goto LABEL_211;
  }
  if ( *(_BYTE *)(v10 + 2952) == 1 )
  {
    v11 = -1073741431;
    goto LABEL_211;
  }
  HvLockHiveFlusherShared(v10, v13, v14, v15);
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    CellFlat = HvpGetCellFlat(v10, v12, v82);
  }
  else
  {
    CellFlat = HvpGetCellPaged(v10, v12, v82);
  }
  v7 = CellFlat;
  if ( !CellFlat )
  {
    v11 = -1073741670;
LABEL_178:
    v67 = 1;
    goto LABEL_179;
  }
  if ( (*(_BYTE *)(CellFlat + 2) & 4) != 0 )
  {
    v17 = -1;
  }
  else
  {
    v17 = *(_DWORD *)(CellFlat + 16);
  }
  v18 = *(_QWORD *)(BugCheckParameter3 + 64);
  v85 = v12 >> 31;
  v90 = v17;
  v11 = CmpCopyKeyPartial(BugCheckParameter3, *(_DWORD *)(v18 + 36), v10, v17, 6, v74, v12 >> 31, (unsigned int *)&v78);
  if ( v11 < 0 )
  {
    goto LABEL_178;
  }
  v75 = 1;
  v11 = HvReallocateCell(
          v10,
          v78,
          (unsigned int)*(unsigned __int16 *)(v7 + 72) + 76,
          1,
          (unsigned int *)&v76,
          (unsigned __int64 *)&v91,
          (__int64)&v84);
  v87 = v91;
  if ( v11 < 0 )
  {
    goto LABEL_157;
  }
  v19 = v76;
  v20 = *(unsigned __int16 *)(v7 + 72);
  LODWORD(v78) = v76;
  memmove((void *)(v91 + 76), (const void *)(v7 + 76), v20);
  v21 = v87;
  *(_WORD *)(v87 + 72) = *(_WORD *)(v7 + 72);
  if ( (*(_BYTE *)(v7 + 2) & 0x20) != 0 )
  {
    *(_WORD *)(v21 + 2) |= 0x20u;
  }
  else
  {
    *(_WORD *)(v21 + 2) &= ~0x20u;
  }
  v11 = CmpCopySyncTree(BugCheckParameter3, *(_DWORD *)(*(_QWORD *)(BugCheckParameter3 + 64) + 36LL), v10, v19, 2, 0);
  if ( v11 < 0 )
  {
    goto LABEL_157;
  }
  HvUnlockHiveFlusherShared(v10);
  v75 = 0;
  CmpUnlockKcb((char *)v9);
  CmpUnlockRegistry();
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v10, (__int64)v82);
  }
  else
  {
    HvpReleaseCellPaged(v10, v82);
  }
  v76 = 0LL;
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    HvpReleaseCellFlat(v10, (__int64)&v84);
  }
  else
  {
    HvpReleaseCellPaged(v10, (unsigned int *)&v84);
  }
  v87 = 0LL;
  CmpLockRegistryFreezeAware(1);
  v22 = a3 & 8;
  while ( 1 )
  {
    v23 = v77;
    while ( 1 )
    {
      if ( CmpIsShutdownRundownActive() )
      {
LABEL_198:
        v11 = -1073741431;
        goto LABEL_155;
      }
      if ( CmpIsKeyDeletedForKeyBody((__int64)a1, 0LL) )
      {
        goto LABEL_185;
      }
      if ( v80 != *(_DWORD *)(v9 + 40) )
      {
        v11 = -1073741444;
        goto LABEL_155;
      }
      if ( (*(_DWORD *)(v9 + 8) & 0x40000) != 0 )
      {
        v11 = -1073740763;
        goto LABEL_155;
      }
      if ( *(_BYTE *)(v10 + 2952) == 1 )
      {
        goto LABEL_198;
      }
      if ( v90 != -1 )
      {
        v11 = CmpCheckKeyAccess(v10, v90, v23, 4u, 1);
        v8 = 1;
        if ( v11 < 0 )
        {
          goto LABEL_156;
        }
      }
      v11 = CmpCheckKeyAccess(v10, v80, v23, 0x10000u, 1);
      v8 = 1;
      if ( v11 < 0 )
      {
        goto LABEL_156;
      }
      v25 = CmpTryAcquireKcbIXLocks(v9, 1, v24, (unsigned int *)&v89);
      v11 = v25;
      if ( v25 != -1073741267 )
      {
        break;
      }
      CmpLogTransactionAbortedWithChildName(v9, 0LL, 7, v26, v89);
      CmpUnlockRegistry();
      v11 = CmpAbortRollbackPacket((__int64)&v89, 0LL);
      if ( v11 < 0 )
      {
        goto LABEL_209;
      }
      CmpCleanupRollbackPacket((__int64)&v89);
      v89 = 0LL;
      CmpRetryBackOff(&v81);
      CmpLockRegistryFreezeAware(1);
    }
    if ( v25 < 0 )
    {
      goto LABEL_156;
    }
    v11 = CmpDoAccessCheckOnSubtree(v10, v80, v23, 0x10000u, 2);
    if ( v11 < 0 )
    {
      goto LABEL_156;
    }
    v8 = 0;
    if ( !v22 )
    {
      break;
    }
    v70 = CmpPrepareToInvalidateAllHigherLayerKcbs(v9, 0, (__int64)&v89);
    v11 = v70;
    if ( v70 == -1073741267 )
    {
      v71 = 1;
    }
    else
    {
      v71 = 0;
      v8 = 1;
      if ( v70 < 0 )
      {
        goto LABEL_156;
      }
      v8 = 0;
    }
    v72 = CmpPrepareForSubtreeInvalidation(v9, 0, (__int64)&v89);
    v11 = v72;
    if ( v72 != -1073741267 )
    {
      v8 = 1;
      if ( v72 < 0 )
      {
        goto LABEL_156;
      }
      v8 = 0;
      if ( !v71 )
      {
        CmpInvalidateAllHigherLayerKcbs(v9, 1, 0, (__int64)&v94);
        CmpInvalidateSubtree(v9, 1u, 0, (__int64)&v94, 0LL);
        CmpDrainDelayDerefContext(&v94, 0);
        goto LABEL_42;
      }
    }
    CmpLogTransactionAbortedWithChildName(v9, 0LL, 7, v73, v89);
    CmpUnlockRegistry();
    v11 = CmpAbortRollbackPacket((__int64)&v89, 0LL);
    if ( v11 < 0 )
    {
LABEL_209:
      CmpLockRegistryFreezeAware(1);
      goto LABEL_156;
    }
    CmpCleanupRollbackPacket((__int64)&v89);
    v89 = 0LL;
    CmpRetryBackOff(&v81);
    CmpLockRegistryFreezeAware(1);
  }
  CmpCleanUpHigherLayerKcbCaches(v9);
  if ( CmpDoesKeyHaveOpenSubkeys(v9) || *(_QWORD *)v9 != 1LL )
  {
LABEL_185:
    v11 = -1073741535;
    goto LABEL_155;
  }
LABEL_42:
  v27 = v78;
  v11 = HvpMarkCellDirty(v10, v78, 0, 0);
  if ( v11 < 0 )
  {
    goto LABEL_155;
  }
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    CellPaged = HvpGetCellFlat(v10, v80, (unsigned int *)&v84);
  }
  else
  {
    CellPaged = HvpGetCellPaged(v10, v80, &v84);
  }
  v87 = CellPaged;
  if ( !CellPaged )
  {
    goto LABEL_186;
  }
  v29 = *(_DWORD *)(CellPaged + 16);
  if ( (*(_BYTE *)(CellPaged + 2) & 4) != 0 )
  {
    if ( (*(_BYTE *)(CmpMasterHive + 140) & 1) != 0 )
    {
      v65 = HvpGetCellFlat(CmpMasterHive, v29, v83);
    }
    else
    {
      v65 = HvpGetCellPaged(CmpMasterHive, v29, v83);
    }
    if ( v65 )
    {
      *(_DWORD *)(v65 + 28) = v27;
      if ( (*(_BYTE *)(CmpMasterHive + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(CmpMasterHive, (__int64)v83);
      }
      else
      {
        HvpReleaseCellPaged(CmpMasterHive, v83);
      }
      if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
      {
        v66 = HvpGetCellFlat(v10, v27, v82);
      }
      else
      {
        v66 = HvpGetCellPaged(v10, v27, v82);
      }
      if ( v66 )
      {
        *(_DWORD *)(v66 + 16) = v29;
        v47 = v82;
        v48 = v10;
        *(_DWORD *)(*(_QWORD *)(v10 + 64) + 36LL) = v27;
        if ( (*(_BYTE *)(v10 + 140) & 1) == 0 )
        {
          goto LABEL_80;
        }
        goto LABEL_144;
      }
      v7 = 0LL;
      goto LABEL_188;
    }
    goto LABEL_186;
  }
  v11 = HvpMarkCellDirty(v10, v29, 0, 0);
  if ( v11 < 0 )
  {
LABEL_155:
    v8 = 1;
LABEL_156:
    v7 = v76;
    goto LABEL_157;
  }
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    v30 = HvpGetCellFlat(v10, v29, v83);
  }
  else
  {
    v30 = HvpGetCellPaged(v10, v29, v83);
  }
  if ( !v30 )
  {
LABEL_186:
    v11 = -1073741670;
    goto LABEL_155;
  }
  v31 = (*(_BYTE *)(v10 + 140) & 1) == 0;
  v32 = *(_DWORD *)(v30 + 4LL * v85 + 28);
  v85 = v32;
  if ( v31 )
  {
    HvpReleaseCellPaged(v10, v83);
  }
  else
  {
    HvpReleaseCellFlat(v10, (__int64)v83);
  }
  if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
  {
    v33 = (_WORD *)HvpGetCellFlat(v10, v32, v88);
  }
  else
  {
    v33 = (_WORD *)HvpGetCellPaged(v10, v32, v88);
  }
  v92 = v33;
  v34 = v33;
  if ( v33 )
  {
    if ( *v33 == 26994 )
    {
      v35 = (unsigned __int16)v33[1];
      v36 = (unsigned int *)(v34 + 2);
    }
    else
    {
      v35 = 1;
      v36 = &v85;
    }
    v81 = v35;
    for ( i = 0; i < v35; ++i )
    {
      v38 = v36[i];
      if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
      {
        v39 = HvpGetCellFlat(v10, v38, (unsigned int *)&v78 + 1);
      }
      else
      {
        v39 = HvpGetCellPaged(v10, v38, (_DWORD *)&v78 + 1);
      }
      v40 = (_WORD *)v39;
      if ( !v39 )
      {
        goto LABEL_186;
      }
      v11 = HvpMarkCellDirty(v10, v36[i], 0, 0);
      if ( v11 < 0 )
      {
        if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
        {
          HvpReleaseCellFlat(v10, (__int64)&v78 + 4);
        }
        else
        {
          HvpReleaseCellPaged(v10, (unsigned int *)&v78 + 1);
        }
        goto LABEL_155;
      }
      v41 = 0;
      v42 = (unsigned __int16)v40[1];
      if ( ((*v40 - 26220) & 0xFDFF) != 0 )
      {
        while ( v41 < v42 )
        {
          if ( *(_DWORD *)&v40[2 * v41 + 2] == v80 )
          {
            v27 = v78;
            *(_DWORD *)&v40[2 * v41 + 2] = v78;
LABEL_68:
            if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v10, (__int64)&v78 + 4);
            }
            else
            {
              HvpReleaseCellPaged(v10, (unsigned int *)&v78 + 1);
            }
            goto LABEL_71;
          }
          ++v41;
        }
      }
      else
      {
        while ( v41 < v42 )
        {
          if ( *(_DWORD *)&v40[4 * v41 + 2] == v80 )
          {
            v27 = v78;
            *(_DWORD *)&v40[4 * v41 + 2] = v78;
            goto LABEL_68;
          }
          ++v41;
        }
      }
      if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v10, (__int64)&v78 + 4);
      }
      else
      {
        HvpReleaseCellPaged(v10, (unsigned int *)&v78 + 1);
      }
      v35 = v81;
    }
    v27 = v78;
LABEL_71:
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      v43 = HvpGetCellFlat(v10, v29, v83);
    }
    else
    {
      v43 = HvpGetCellPaged(v10, v29, v83);
    }
    v44 = v43;
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      v45 = HvpGetCellFlat(v10, v27, v82);
    }
    else
    {
      v45 = HvpGetCellPaged(v10, v27, v82);
    }
    v46 = *(unsigned __int16 *)(v45 + 74);
    if ( *(_DWORD *)(v44 + 56) < v46 )
    {
      *(_DWORD *)(v44 + 56) = v46;
    }
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)v82);
    }
    else
    {
      HvpReleaseCellPaged(v10, v82);
    }
    v47 = v83;
    v48 = v10;
    if ( (*(_BYTE *)(v10 + 140) & 1) == 0 )
    {
LABEL_80:
      HvpReleaseCellPaged(v48, v47);
      goto LABEL_81;
    }
LABEL_144:
    HvpReleaseCellFlat(v48, (__int64)v47);
LABEL_81:
    v31 = (*(_DWORD *)(v9 + 184) & 0x400000) == 0;
    *(_DWORD *)(v9 + 40) = v27;
    if ( (*(_BYTE *)(v9 + 8) & 8) != 0 && v31 )
    {
      CmpDelayDerefKeyControlBlock(*(_QWORD *)(v9 + 104), (__int64)&v94);
      *(_QWORD *)(v9 + 104) = 0LL;
      *(_WORD *)(v9 + 8) &= ~8u;
    }
    v49 = *(_QWORD *)(v9 + 32);
    v50 = *(_DWORD *)(v9 + 40);
    HIDWORD(v78) = -1;
    v79 = 0;
    if ( (*(_BYTE *)(v49 + 140) & 1) != 0 )
    {
      v51 = HvpGetCellFlat(v49, v50, (unsigned int *)&v78 + 1);
    }
    else
    {
      v51 = HvpGetCellPaged(v49, v50, (_DWORD *)&v78 + 1);
    }
    v7 = 0LL;
    v52 = v51;
    if ( v51 )
    {
      v53 = *(_DWORD *)(v51 + 40);
      *(_DWORD *)(v9 + 96) = *(_DWORD *)(v51 + 36);
      *(_DWORD *)(v9 + 100) = v53;
      *(_WORD *)(v9 + 186) = *(_WORD *)(v51 + 2);
      BugCheckParameter4 = *(unsigned int *)(v51 + 44);
      v81 = 0;
      if ( (_DWORD)BugCheckParameter4 == -1 )
      {
        *(_QWORD *)(v9 + 88) = 0LL;
      }
      else
      {
        v55 = *(_QWORD *)(v9 + 32);
        CmLockHiveSecurityShared(v55);
        if ( !CmpFindSecurityCellCacheIndex(v55, BugCheckParameter4, &v81) )
        {
          *(_QWORD *)(v9 + 88) = 0LL;
          KeBugCheckEx(0x51u, 4uLL, 1uLL, v9, BugCheckParameter4);
        }
        *(_QWORD *)(v9 + 88) = *(_QWORD *)(*(_QWORD *)(v55 + 1896) + 16LL * v81 + 8);
        CmUnlockHiveSecurity(v55);
        v7 = 0LL;
      }
      CmpCleanUpSubKeyInfo(v9, 1);
      ++*(_QWORD *)(v9 + 304);
      *(_QWORD *)(v9 + 168) = *(_QWORD *)(v52 + 4);
      *(_WORD *)(v9 + 176) = *(_WORD *)(v52 + 52);
      *(_WORD *)(v9 + 178) = *(_WORD *)(v52 + 60);
      *(_DWORD *)(v9 + 180) = *(_DWORD *)(v52 + 64);
      v56 = *(_DWORD *)(v9 + 184) ^ ((unsigned __int8)*(_DWORD *)(v9 + 184) ^ (unsigned __int8)BYTE2(*(_DWORD *)(v52 + 52))) & 0xF;
      *(_DWORD *)(v9 + 184) = v56;
      v57 = v56 ^ ((unsigned __int8)v56 ^ (unsigned __int8)*(_WORD *)(v52 + 54)) & 0xF0;
      v58 = *(_QWORD *)(v9 + 32);
      *(_DWORD *)(v9 + 184) = v57;
      *(_BYTE *)(v9 + 185) = HIBYTE(*(_DWORD *)(v52 + 52));
      if ( (*(_BYTE *)(v58 + 140) & 1) != 0 )
      {
        HvpReleaseCellFlat(v58, (__int64)&v78 + 4);
      }
      else
      {
        HvpReleaseCellPaged(v58, (unsigned int *)&v78 + 1);
      }
      v59 = v80;
      v60 = v80;
      *(_WORD *)(v9 + 8) = 64;
      if ( CmpDeleteTree(v10, v60) )
      {
        CmpFreeKeyByCell(v10, v59, 0);
      }
      v31 = (*(_DWORD *)(v9 + 184) & 0x40000) == 0;
      v95 = 0LL;
      *(_OWORD *)Privileges = 0LL;
      if ( !v31 )
      {
        v9 = *(_QWORD *)(v9 + 72);
      }
      CmpStartKcbStackForTopLayerKcb((__int64)&v95, *(_QWORD *)(v9 + 72));
      v61 = SWORD1(v95) < 2;
      v62 = Privileges[1];
      _mm_lfence();
      if ( v61 )
      {
        v63 = Privileges[SWORD1(v95) - 1];
      }
      else
      {
        v63 = (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + SWORD1(v95) - 2);
      }
      CmpReportNotifyHelper((__int64)&v95, *(_QWORD *)&v63[1].Privilege[0].Luid.HighPart, 0LL, 1, &v93);
      if ( *(_QWORD *)&v63[1].Privilege[0].Luid.HighPart != CmpMasterHive )
      {
        CmpReportNotifyHelper((__int64)&v95, CmpMasterHive, 0LL, 1, &v93);
      }
      if ( v62 )
      {
        CmSiFreeMemory(v62);
      }
      if ( !CmpProfileLoaded )
      {
        CmpGlobalQuotaAllowed = CmpGlobalQuota;
        CmpProfileLoaded = 1;
      }
      CmpDrainDelayDerefContext(&v94, 0);
      CmpUnlockRegistry();
      v8 = 0;
      CmpDestroyHive((char *)BugCheckParameter3);
      BugCheckParameter3 = 0LL;
      CmpSignalDeferredPosts(&v93);
      goto LABEL_104;
    }
LABEL_188:
    v11 = -1073741670;
    v8 = 1;
  }
  else
  {
    v11 = -1073741670;
    v8 = 1;
    v7 = 0LL;
  }
LABEL_157:
  v68 = v78;
  if ( CmpDeleteTree(v10, v78) )
  {
    CmpFreeKeyByCell(v10, v68, 0);
  }
  v67 = v75;
  if ( v75 )
  {
LABEL_179:
    HvUnlockHiveFlusherShared(v10);
    if ( !v67 )
    {
      goto LABEL_104;
    }
    goto LABEL_211;
  }
LABEL_104:
  CmpDrainDelayDerefContext(&v94, 0);
  if ( v8 )
  {
    CmpUnlockRegistry();
  }
  if ( BugCheckParameter3 )
  {
    CmpDestroyHive((char *)BugCheckParameter3);
    BugCheckParameter3 = 0LL;
  }
  if ( v92 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)v88);
    }
    else
    {
      HvpReleaseCellPaged(v10, v88);
    }
  }
  if ( v7 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)v82);
    }
    else
    {
      HvpReleaseCellPaged(v10, v82);
    }
  }
  if ( v87 )
  {
    if ( (*(_BYTE *)(v10 + 140) & 1) != 0 )
    {
      HvpReleaseCellFlat(v10, (__int64)&v84);
    }
    else
    {
      HvpReleaseCellPaged(v10, (unsigned int *)&v84);
    }
  }
  CmpCleanupRollbackPacket((__int64)&v89);
  CmpTraceHiveRestoreStop(v11);
  return (unsigned int)v11;
}
