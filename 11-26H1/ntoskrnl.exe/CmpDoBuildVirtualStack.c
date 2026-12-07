/*
 * XREFs of CmpDoBuildVirtualStack
 * Callers:
 *     CmpReplicateKeyToVirtual
 * Callees:
 *     __security_check_cookie
 *     CmpAssignSecurityToKcb
 *     CmpAttachToRegistryProcess
 *     CmpCleanupKcbStack
 *     CmpCleanupParseContext
 *     CmpCopySaclToVirtualKey
 *     CmpCreateChild
 *     CmpDereferenceKeyControlBlock
 *     CmpDetachFromRegistryProcess
 *     CmpHashUnicodeComponent
 *     CmpInitializeParseContext
 *     CmpLockKcbStackTopExclusiveRestShared
 *     CmpLockTwoSecurityCachesExclusiveShared
 *     CmpStartKcbStack
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpUnlockHashEntryByKcb
 *     CmpUnlockKcbStack
 *     CmpUnlockTwoSecurityCaches
 *     CmpWalkOneLevel
 *     HvpGetCellContextInitialize
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvpMarkCellDirty
 *     HvpReleaseCellFlat
 *     HvpReleaseCellPaged
 *     memset_0
 *     SeCreateAccessStateFromSubjectContext
 *     SeDeleteAccessState
 */

__int64 __fastcall CmpDoBuildVirtualStack(__int64 a1, unsigned int a2, ULONG_PTR a3, __int64 a4, __int64 a5)
{
  unsigned int v6; // edi
  __int64 v7; // r12
  int AccessStateFromSubjectContext; // ebx
  unsigned int v10; // r14d
  unsigned int v11; // ebx
  __int64 v12; // r15
  __int64 v13; // r12
  int v14; // eax
  int v15; // eax
  ULONG_PTR v16; // rdi
  __int64 v17; // rdx
  unsigned int v18; // r15d
  ULONG_PTR v19; // r12
  ULONG_PTR v20; // rcx
  unsigned int v21; // edx
  unsigned __int64 CellFlat; // rax
  __int64 v23; // r14
  unsigned __int64 CellPaged; // rax
  __int64 v25; // rdi
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v29; // [rsp+28h] [rbp-D8h]
  __int64 v30; // [rsp+30h] [rbp-D0h]
  ULONG_PTR v31; // [rsp+38h] [rbp-C8h]
  bool v32; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v33; // [rsp+64h] [rbp-9Ch]
  __int64 v34; // [rsp+68h] [rbp-98h] BYREF
  __int64 v35; // [rsp+70h] [rbp-90h] BYREF
  unsigned int v36; // [rsp+78h] [rbp-88h]
  ULONG_PTR BugCheckParameter4[2]; // [rsp+80h] [rbp-80h] BYREF
  int v38[4]; // [rsp+90h] [rbp-70h] BYREF
  __int128 v39; // [rsp+A0h] [rbp-60h]
  int v40[4]; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v41; // [rsp+C0h] [rbp-40h]
  __int64 v42; // [rsp+D0h] [rbp-30h]
  _DWORD v43[6]; // [rsp+E0h] [rbp-20h] BYREF
  int v44; // [rsp+F8h] [rbp-8h]
  int v45; // [rsp+180h] [rbp+80h]
  _KAPC_STATE ApcState; // [rsp+188h] [rbp+88h] BYREF
  _QWORD v47[20]; // [rsp+2B0h] [rbp+1B0h] BYREF
  _QWORD v48[28]; // [rsp+350h] [rbp+250h] BYREF

  v6 = a2;
  v36 = a2;
  v7 = a1;
  v42 = a1;
  memset_0(v43, 0, 0x1D0uLL);
  v34 = 0LL;
  v35 = 0LL;
  memset_0(v47, 0, sizeof(v47));
  memset_0(v48, 0, sizeof(v48));
  v32 = 0;
  BugCheckParameter4[0] = 0LL;
  HvpGetCellContextInitialize((__int64)&v34);
  HvpGetCellContextInitialize((__int64)&v35);
  CmpInitializeParseContext((__int64)v43);
  *(_OWORD *)v38 = 0LL;
  HIWORD(v38[0]) = -1;
  *(_OWORD *)v40 = 0LL;
  HIWORD(v40[0]) = -1;
  v39 = 0LL;
  v41 = 0LL;
  CmpAttachToRegistryProcess(&ApcState);
  v45 |= 1u;
  AccessStateFromSubjectContext = SeCreateAccessStateFromSubjectContext(a5, v47, v48, 4, (_DWORD *)CmKeyObjectType + 19);
  if ( AccessStateFromSubjectContext >= 0 )
  {
    v10 = 0;
    v33 = v6 - 1;
    v11 = v6 - 1;
    while ( v10 < v6 )
    {
      v44 = 0;
      *(_OWORD *)v40 = 0LL;
      *(_OWORD *)v38 = 0LL;
      v41 = 0LL;
      HIWORD(v40[0]) = -1;
      v39 = 0LL;
      HIWORD(v38[0]) = -1;
      v12 = v7 + 48LL * v10;
      v13 = *(_QWORD *)(v12 + 16);
      AccessStateFromSubjectContext = CmpStartKcbStack((__int64)v40, *(_WORD *)(v13 + 66));
      if ( AccessStateFromSubjectContext < 0 )
      {
        goto LABEL_19;
      }
      AccessStateFromSubjectContext = CmpStartKcbStackForTopLayerKcb((__int64)v38, v13);
      if ( AccessStateFromSubjectContext < 0 )
      {
        goto LABEL_19;
      }
      v14 = CmpHashUnicodeComponent((unsigned __int16 *)v12);
      LODWORD(v31) = v14 + 37 * *(_DWORD *)(v13 + 16);
      v15 = CmpWalkOneLevel(
              v13,
              (__int64)v38,
              BugCheckParameter4,
              (__int64)v40,
              &v32,
              (unsigned __int16 *)v12,
              v14,
              v31,
              0LL,
              1,
              (__int64)v43);
      v16 = BugCheckParameter4[0];
      AccessStateFromSubjectContext = v15;
      if ( v15 < 0 )
      {
        goto LABEL_17;
      }
      if ( *(_DWORD *)(BugCheckParameter4[0] + 40) == -1 )
      {
        if ( *(_DWORD *)(v12 + 40) == 1 || *(int *)(v13 + 40) < 0 )
        {
          v44 = 1;
        }
        v43[0] = 1;
        CmpLockKcbStackTopExclusiveRestShared((__int64)v38);
        CmpLockKcbStackTopExclusiveRestShared((__int64)v40);
        LOBYTE(v31) = 0;
        LODWORD(v30) = 3;
        LOWORD(v29) = 512;
        AccessStateFromSubjectContext = CmpCreateChild((__int64)v38, v40, v47, v12, v43, v29, v30, v31, 0LL);
        if ( AccessStateFromSubjectContext < 0 )
        {
          CmpUnlockKcbStack((__int64)v40);
          CmpUnlockKcbStack((__int64)v38);
LABEL_17:
          if ( v16 )
          {
            CmpDereferenceKeyControlBlock(v16);
          }
LABEL_19:
          CmpCleanupKcbStack((__int64)v40);
          CmpCleanupKcbStack((__int64)v38);
          goto LABEL_41;
        }
        CmpUnlockKcbStack((__int64)v40);
        CmpUnlockKcbStack((__int64)v38);
      }
      CmpUnlockHashEntryByKcb(v16);
      v11 = v33;
      v7 = v42;
      *(_QWORD *)(v12 + 24) = v16;
      *(_DWORD *)(v12 + 36) = *(_DWORD *)(v16 + 40);
      if ( v10 < v11 )
      {
        v17 = 6LL * (v10 + 1);
        *(_QWORD *)(v7 + 8 * v17 + 16) = v16;
        *(_DWORD *)(v7 + 8 * v17 + 32) = *(_DWORD *)(v16 + 40);
      }
      BugCheckParameter4[0] = 0LL;
      CmpCleanupKcbStack((__int64)v40);
      CmpCleanupKcbStack((__int64)v38);
      v6 = v36;
      ++v10;
    }
    _mm_lfence();
    v18 = *(_DWORD *)(v7 + 48LL * v11 + 36);
    v19 = *(_QWORD *)(v7 + 48LL * v11 + 24);
    AccessStateFromSubjectContext = HvpMarkCellDirty(*(_QWORD *)(a4 + 32), *(_DWORD *)(a4 + 40), 0, 0);
    if ( AccessStateFromSubjectContext >= 0 )
    {
      AccessStateFromSubjectContext = HvpMarkCellDirty(a3, v18, 0, 0);
      if ( AccessStateFromSubjectContext >= 0 )
      {
        v20 = *(_QWORD *)(a4 + 32);
        v21 = *(_DWORD *)(a4 + 40);
        if ( (*(_BYTE *)(v20 + 140) & 1) != 0 )
        {
          CellFlat = HvpGetCellFlat(v20, v21, (unsigned int *)&v34);
        }
        else
        {
          CellFlat = HvpGetCellPaged(v20, v21, &v34);
        }
        v23 = CellFlat;
        if ( CellFlat )
        {
          if ( (*(_BYTE *)(a3 + 140) & 1) != 0 )
          {
            CellPaged = HvpGetCellFlat(a3, v18, (unsigned int *)&v35);
          }
          else
          {
            CellPaged = HvpGetCellPaged(a3, v18, &v35);
          }
          v25 = CellPaged;
          if ( CellPaged )
          {
            CmpLockTwoSecurityCachesExclusiveShared(a3, *(_QWORD *)(a4 + 32));
            AccessStateFromSubjectContext = CmpCopySaclToVirtualKey(*(_QWORD *)(a4 + 32), v23, a3, v25, v18);
            CmpUnlockTwoSecurityCaches(a3, *(_QWORD *)(a4 + 32));
            if ( AccessStateFromSubjectContext >= 0 )
            {
              CmpAssignSecurityToKcb(v19, *(unsigned int *)(v25 + 44), 0LL, 0, 0);
              *(_WORD *)(v19 + 186) |= 0x100u;
              *(_WORD *)(v25 + 2) |= 0x100u;
              *(_WORD *)(a4 + 186) |= 0x80u;
              *(_WORD *)(v23 + 2) |= 0x80u;
              AccessStateFromSubjectContext = 0;
            }
          }
          else
          {
            AccessStateFromSubjectContext = -1073741670;
          }
          v26 = *(_QWORD *)(a4 + 32);
          if ( (*(_BYTE *)(v26 + 140) & 1) != 0 )
          {
            HvpReleaseCellFlat(v26, (__int64)&v34);
          }
          else
          {
            HvpReleaseCellPaged(v26, (unsigned int *)&v34);
          }
          if ( v25 )
          {
            v27 = *(_QWORD *)(v19 + 32);
            if ( (*(_BYTE *)(v27 + 140) & 1) != 0 )
            {
              HvpReleaseCellFlat(v27, (__int64)&v35);
            }
            else
            {
              HvpReleaseCellPaged(v27, (unsigned int *)&v35);
            }
          }
        }
        else
        {
          AccessStateFromSubjectContext = -1073741670;
        }
      }
    }
LABEL_41:
    SeDeleteAccessState((__int64)v47);
  }
  if ( (v45 & 1) != 0 )
  {
    CmpDetachFromRegistryProcess((__int64)&ApcState);
    v45 &= ~1u;
  }
  CmpCleanupParseContext((__int64)v43, 1);
  return (unsigned int)AccessStateFromSubjectContext;
}
