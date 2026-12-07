/*
 * XREFs of CmpCreateHive
 * Callers:
 *     CmInitSystem1
 *     CmpCreateTemporaryHive
 *     CmpHiveCachePopulateHiveEntryThread
 *     CmpInitHiveFromFile
 *     CmpInitializePreloadedHive
 *     CmpInitializeSystemHive
 *     CmpLoadHiveVolatile
 *     CmpRefreshHive
 *     CmRestoreKey
 * Callees:
 *     __security_check_cookie
 *     _tlgKeywordOn
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     CmCheckRegistry
 *     CmpAcquireShutdownRundown
 *     CmpAdjustFileCFSafety
 *     CmpAllocate
 *     CmpAllocateForNonPagedHive
 *     CmpAttachToRegistryProcess
 *     CmpDestroyHive
 *     CmpDetachFromRegistryProcess
 *     CmpGetVolumeClusterSize
 *     CmpHiveInitialize
 *     CmpLockHiveListExclusive
 *     CmpLockRegistry
 *     CmpLogHiveInitializeEvent
 *     CmpRecheckHiveVolumePolicy
 *     CmpReleaseShutdownRundown
 *     CmpReorganizeHive
 *     CmpUnlockHiveList
 *     CmpUnlockRegistry
 *     CmpVolumeContextCanHiveSectionBeExtended
 *     CmpVolumeContextMustHiveFilePagesBeKeptLocal
 *     CmpVolumeManagerGetContextForFile
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HvCheckAndUpdateHiveBackupTimeStamp
 *     HvHiveStartFileBacked
 *     HvHiveStartMemoryBacked
 *     HvLockHiveFlusherShared
 *     HvLockHiveWriter
 *     HvMarkBaseBlockDirty
 *     HvUnlockHiveFlusherShared
 *     HvUnlockHiveWriter
 *     ObDuplicateObject
 *     SetFailureLocation
 *     ZwSetInformationObject
 */

__int64 __fastcall CmpCreateHive(
        ULONG_PTR *a1,
        HANDLE a2,
        __int64 a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        __int64 a7,
        int a8,
        __int64 a9,
        __int64 a10,
        __int64 a11,
        __int64 a12,
        __int64 a13)
{
  _QWORD *Pool2; // r12
  unsigned int v14; // ebx
  unsigned int v15; // r13d
  __int64 v16; // rcx
  char v17; // si
  __int64 v18; // rax
  NTSTATUS VolumeClusterSize; // eax
  int ContextForFile; // ebx
  int v21; // ebx
  PVOID v22; // rax
  ULONG_PTR v23; // rdi
  void *v24; // rcx
  void *v25; // rdx
  void *v26; // rdx
  void *v27; // rdx
  unsigned __int64 *v28; // r12
  void *v29; // rcx
  __int64 v30; // r8
  PVOID (__fastcall *v31)(__int64, char, ULONG); // rax
  __int64 *v32; // r13
  __int64 v33; // rdx
  __int64 v34; // r8
  struct _KLOCK_ENTRIES *v35; // r9
  __int64 v36; // rdx
  __int64 v37; // r8
  struct _KLOCK_ENTRIES *v38; // r9
  int v39; // r15d
  int v40; // ebx
  bool CanHiveSectionBeExtended; // al
  __int64 v42; // rdx
  int v43; // r15d
  int v44; // eax
  __int64 v45; // rax
  int v46; // eax
  char v47; // r15
  __int64 v48; // rdx
  __int64 v49; // r8
  struct _KLOCK_ENTRIES *v50; // r9
  _QWORD *v51; // rbx
  ULONG_PTR *v52; // rax
  int v53; // eax
  void *v55; // rcx
  __int128 *v56; // rcx
  __int128 *v57; // rax
  int started; // eax
  _QWORD *v59; // rax
  __int64 v60; // rax
  void *v61; // rcx
  unsigned int v62; // r8d
  int v63; // edx
  int v64; // r9d
  int v65; // r10d
  int v66; // [rsp+20h] [rbp-E0h]
  int v67; // [rsp+30h] [rbp-D0h]
  char v68; // [rsp+81h] [rbp-7Fh]
  _WORD ObjectInformation[2]; // [rsp+84h] [rbp-7Ch] BYREF
  int v70; // [rsp+88h] [rbp-78h] BYREF
  unsigned int v71; // [rsp+8Ch] [rbp-74h] BYREF
  int v72; // [rsp+90h] [rbp-70h] BYREF
  int v73; // [rsp+94h] [rbp-6Ch] BYREF
  unsigned int v74; // [rsp+98h] [rbp-68h]
  unsigned int v75; // [rsp+9Ch] [rbp-64h] BYREF
  __int64 v76; // [rsp+A0h] [rbp-60h]
  __int64 v77; // [rsp+A8h] [rbp-58h] BYREF
  __int64 v78; // [rsp+B0h] [rbp-50h]
  __int64 v79; // [rsp+B8h] [rbp-48h]
  __int64 v80; // [rsp+C0h] [rbp-40h]
  ULONG_PTR *v81; // [rsp+C8h] [rbp-38h]
  __int128 v82; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v83; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v84[2]; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v85; // [rsp+100h] [rbp+0h]
  __int64 (__fastcall *v86)(int, int, int, int, ULONG); // [rsp+110h] [rbp+10h]
  _KAPC_STATE ApcState; // [rsp+118h] [rbp+18h] BYREF
  struct _EVENT_DATA_DESCRIPTOR v88; // [rsp+150h] [rbp+50h] BYREF
  unsigned int *v89; // [rsp+170h] [rbp+70h]
  __int64 v90; // [rsp+178h] [rbp+78h]
  _WORD *v91; // [rsp+180h] [rbp+80h]
  __int64 v92; // [rsp+188h] [rbp+88h]
  unsigned int *v93; // [rsp+190h] [rbp+90h]
  __int64 v94; // [rsp+198h] [rbp+98h]
  int *v95; // [rsp+1A0h] [rbp+A0h]
  __int64 v96; // [rsp+1A8h] [rbp+A8h]
  __int64 v97; // [rsp+1B0h] [rbp+B0h]
  __int64 v98; // [rsp+1B8h] [rbp+B8h]
  __int64 v99; // [rsp+1C0h] [rbp+C0h]
  int v100; // [rsp+1C8h] [rbp+C8h]
  int v101; // [rsp+1CCh] [rbp+CCh]
  __int64 v102; // [rsp+1D0h] [rbp+D0h]
  __int64 v103; // [rsp+1D8h] [rbp+D8h]
  __int64 v104; // [rsp+1E0h] [rbp+E0h]
  int v105; // [rsp+1E8h] [rbp+E8h]
  int v106; // [rsp+1ECh] [rbp+ECh]
  __int64 v107; // [rsp+1F0h] [rbp+F0h]
  __int64 v108; // [rsp+1F8h] [rbp+F8h]
  __int64 v109; // [rsp+200h] [rbp+100h]
  int v110; // [rsp+208h] [rbp+108h]
  int v111; // [rsp+20Ch] [rbp+10Ch]
  __int64 *v112; // [rsp+210h] [rbp+110h]
  __int64 v113; // [rsp+218h] [rbp+118h]

  Pool2 = 0LL;
  v14 = a3;
  v81 = a1;
  v15 = (unsigned int)a2;
  v76 = a7;
  v80 = a9;
  v79 = a10;
  v78 = a12;
  v16 = 0LL;
  v74 = a4;
  v71 = a3;
  v75 = (unsigned int)a2;
  v77 = a5;
  v17 = 1;
  v86 = 0LL;
  v72 = 0;
  *(_OWORD *)v84 = 0LL;
  v85 = 0LL;
  memset(&ApcState, 0, sizeof(ApcState));
  v82 = 0LL;
  v83 = 0LL;
  if ( (unsigned int)a2 <= 2 || (_DWORD)a2 == 5 )
  {
    if ( (a3 & 0xF5617EEC) != 0 )
    {
      v66 = 16;
      goto LABEL_100;
    }
    if ( a4 > 2 )
    {
      v66 = 32;
      goto LABEL_100;
    }
    if ( !a5 && (_DWORD)a2 == 1 )
    {
      v66 = 48;
LABEL_100:
      ContextForFile = -1073741811;
      SetFailureLocation(a13, 0, 1, -1073741811, v66);
      return (unsigned int)ContextForFile;
    }
    if ( a6 )
    {
      if ( (a3 & 0x8001) == 1 )
      {
        v66 = 64;
        goto LABEL_100;
      }
      a2 = *(HANDLE *)a6;
      if ( !*(_QWORD *)a6 && (*(_QWORD *)(a6 + 8) || *(_QWORD *)(a6 + 16)) )
      {
        v66 = 80;
        goto LABEL_100;
      }
      v16 = *(_QWORD *)(a6 + 8);
      if ( v16 && !a4 )
      {
        v66 = 96;
        goto LABEL_100;
      }
      v18 = *(_QWORD *)(a6 + 16);
      if ( v18 && a4 != 2 )
      {
        v66 = 112;
        goto LABEL_100;
      }
      if ( *(_QWORD *)(a6 + 24) && (a2 || v16 || v18) )
      {
        v66 = 128;
        goto LABEL_100;
      }
    }
    v68 = CmpAcquireShutdownRundown(v16, a2, a3);
    if ( !v68 )
    {
      return (unsigned int)-1073741431;
    }
    v73 = 1;
    if ( a6 && *(_QWORD *)a6 )
    {
      VolumeClusterSize = CmpGetVolumeClusterSize(*(HANDLE *)a6, &v73);
      ContextForFile = VolumeClusterSize;
      if ( VolumeClusterSize < 0 )
      {
        SetFailureLocation(a13, 0, 1, VolumeClusterSize, 160);
        goto LABEL_115;
      }
      v14 = v71;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x20uLL, '59MC');
    if ( !Pool2 )
    {
      ContextForFile = -1073741801;
      goto LABEL_115;
    }
    v21 = v14 & 0x2000000;
    v70 = v21;
    if ( v21 )
    {
      v22 = CmpAllocateForNonPagedHive(4832LL, 0, 0x30314D43u);
    }
    else
    {
      v22 = CmpAllocate(4832LL, 0, 0x30314D43u);
    }
    v23 = (ULONG_PTR)v22;
    if ( v22 )
    {
      CmpHiveInitialize((__int64)v22, Pool2);
      if ( !a6 )
      {
        goto LABEL_35;
      }
      if ( *(_QWORD *)a6 )
      {
        ContextForFile = ObDuplicateObject(
                           (__int64)PsInitialSystemProcess,
                           *(void **)a6,
                           0LL,
                           (unsigned __int64 *)(v23 + 1544),
                           0,
                           512,
                           2,
                           0);
        if ( ContextForFile < 0 )
        {
          goto LABEL_128;
        }
        v24 = *(void **)(v23 + 1544);
        ObjectInformation[0] = 256;
        ZwSetInformationObject(v24, ObjectHandleFlagInformation, ObjectInformation, 2u);
      }
      v25 = *(void **)(a6 + 24);
      if ( v25 )
      {
        ContextForFile = ObDuplicateObject(
                           (__int64)PsInitialSystemProcess,
                           v25,
                           0LL,
                           (unsigned __int64 *)(v23 + 1560),
                           0,
                           512,
                           2,
                           0);
        if ( ContextForFile < 0 )
        {
          goto LABEL_128;
        }
        v61 = *(void **)(v23 + 1560);
        ObjectInformation[0] = 256;
        ZwSetInformationObject(v61, ObjectHandleFlagInformation, ObjectInformation, 2u);
      }
      if ( v74 == 1 )
      {
        v27 = *(void **)(a6 + 8);
        if ( !v27 )
        {
          goto LABEL_34;
        }
        v28 = (unsigned __int64 *)(v23 + 1552);
      }
      else
      {
        if ( v74 != 2 )
        {
          goto LABEL_34;
        }
        v26 = *(void **)(a6 + 8);
        if ( v26 )
        {
          ContextForFile = ObDuplicateObject(
                             (__int64)PsInitialSystemProcess,
                             v26,
                             0LL,
                             (unsigned __int64 *)(v23 + 1576),
                             0,
                             512,
                             2,
                             0);
          if ( ContextForFile < 0 )
          {
            goto LABEL_128;
          }
          v55 = *(void **)(v23 + 1576);
          ObjectInformation[0] = 256;
          ZwSetInformationObject(v55, ObjectHandleFlagInformation, ObjectInformation, 2u);
        }
        v27 = *(void **)(a6 + 16);
        if ( !v27 )
        {
LABEL_34:
          v21 = v70;
LABEL_35:
          if ( (a8 & 0x8000000) != 0 )
          {
            *(_DWORD *)(v23 + 4120) |= 0x80u;
          }
          if ( a8 < 0 )
          {
            *(_DWORD *)(v23 + 4120) |= 0x800u;
          }
          CmpAttachToRegistryProcess(&ApcState);
          v31 = CmpAllocate;
          if ( v21 )
          {
            v31 = CmpAllocateForNonPagedHive;
          }
          v84[0] = (__int64)v31;
          v84[1] = (__int64)CmpFree;
          *((_QWORD *)&v85 + 1) = CmpFileWrite;
          v86 = CmpFileRead;
          *(_QWORD *)(v23 + 56) = a13;
          *(_QWORD *)a13 = v23;
          v72 = 0;
          if ( v15 != 2 && v15 != 5 && (v15 || !a6 || !*(_QWORD *)a6) )
          {
            v56 = (__int128 *)a11;
            if ( a11 )
            {
              LODWORD(v82) = *(_DWORD *)(a11 + 112);
              *((_QWORD *)&v82 + 1) = *(_QWORD *)(a11 + 104);
              LODWORD(v83) = *(_DWORD *)(a11 + 128);
              v56 = &v83;
              *((_QWORD *)&v83 + 1) = *(_QWORD *)(a11 + 120);
              v57 = &v82;
            }
            else
            {
              v57 = 0LL;
            }
            v43 = v71;
            started = HvHiveStartMemoryBacked(
                        v23,
                        v15,
                        v71,
                        v74,
                        (_DWORD *)v77,
                        v84,
                        v73,
                        (unsigned __int16 *)v76,
                        a8,
                        (_OWORD *)v80,
                        (_OWORD *)v79,
                        (__int64)v57,
                        (__int64)v56,
                        (_BYTE *)v78,
                        &v72,
                        a13);
            ContextForFile = started;
            if ( started < 0 )
            {
              SetFailureLocation(a13, 0, 1, started, 232);
              goto LABEL_71;
            }
            goto LABEL_49;
          }
          v32 = (__int64 *)(v23 + 4800);
          ContextForFile = CmpVolumeManagerGetContextForFile(
                             (__int64)CmpAllocateForNonPagedHive,
                             *(void **)a6,
                             v30,
                             (_QWORD *)(v23 + 4800));
          if ( ContextForFile < 0 )
          {
            goto LABEL_71;
          }
          if ( !CmpVolumeContextMustHiveFilePagesBeKeptLocal(*v32, v33, v34, v35)
            && (a8 & 0x2000000) == 0
            && (v71 & 0x8000) == 0
            && (a8 & 0x40) == 0 )
          {
            if ( (a8 & 0x20) != 0 )
            {
LABEL_93:
              v40 = 134348800;
              v39 = 0x20000;
LABEL_46:
              CanHiveSectionBeExtended = CmpVolumeContextCanHiveSectionBeExtended(*v32, v36, v37, v38);
              v15 = v75;
              if ( CanHiveSectionBeExtended )
              {
                v40 = v39;
              }
              v43 = v40 | v71;
              LOBYTE(v42) = v75 == 0;
              v44 = HvHiveStartFileBacked(
                      v23,
                      v42,
                      v40 | v71,
                      v74,
                      v84,
                      v73,
                      v67,
                      (unsigned __int16 *)v76,
                      a8,
                      (_OWORD *)v80,
                      (_OWORD *)v79,
                      (_BYTE *)v78,
                      &v72,
                      a13);
              ContextForFile = v44;
              if ( v44 < 0 )
              {
                SetFailureLocation(a13, 0, 1, v44, 228);
                goto LABEL_71;
              }
LABEL_49:
              if ( (v43 & 0x180000) == 0x80000 && (a8 & 0x800000) == 0 )
              {
                v45 = *(_QWORD *)(v23 + 64);
                if ( *(_DWORD *)(v45 + 24) < 6u || (*(_DWORD *)(v45 + 144) & 2) == 0 )
                {
                  ContextForFile = -1073741811;
                  goto LABEL_71;
                }
              }
              if ( ((v15 - 1) & 0xFFFFFFFA) != 0 || v15 == 6 )
              {
                goto LABEL_94;
              }
              v46 = CmCheckRegistry(v23, a8, a13);
              ContextForFile = v46;
              if ( v46 != -2147483606 )
              {
                v47 = 0;
                if ( v46 < 0 )
                {
                  SetFailureLocation(a13, 0, 1, v46, 240);
                  goto LABEL_71;
                }
                goto LABEL_56;
              }
              if ( (unsigned int)dword_140E09FA8 <= 5 )
              {
LABEL_94:
                v47 = 0;
              }
              else
              {
                v47 = 0;
                if ( tlgKeywordOn((__int64)&dword_140E09FA8, 0x400000000000LL) )
                {
                  v75 = v62;
                  v89 = &v75;
                  v91 = ObjectInformation;
                  v63 = *(unsigned __int16 *)(a13 + 8);
                  v64 = *(unsigned __int16 *)(a13 + 10);
                  v97 = a13 + 8;
                  v93 = &v71;
                  v99 = a13 + 12;
                  v65 = *(unsigned __int8 *)(a13 + 394);
                  v100 = 12 * v63;
                  v104 = a13 + 108;
                  v105 = 12 * v64;
                  v109 = a13 + 396;
                  v112 = &v77;
                  LOWORD(v70) = v65;
                  ObjectInformation[0] = v63;
                  LOWORD(v71) = v64;
                  v102 = a13 + 10;
                  v107 = a13 + 394;
                  v90 = 4LL;
                  v92 = 2LL;
                  v94 = 2LL;
                  v95 = &v70;
                  v96 = 2LL;
                  v98 = 2LL;
                  v101 = 0;
                  v103 = 2LL;
                  v106 = 0;
                  v108 = 2LL;
                  v110 = 8 * v65;
                  v111 = 0;
                  v77 = 0x1000000LL;
                  v113 = 8LL;
                  tlgWriteTransfer_EtwWriteTransfer(
                    (__int64)&dword_140E09FA8,
                    (unsigned __int8 *)byte_140059805,
                    0LL,
                    0LL,
                    0xDu,
                    &v88);
                }
              }
LABEL_56:
              if ( (a8 & 0x800000) != 0 )
              {
                v60 = *(_QWORD *)(v23 + 64);
                if ( *(_DWORD *)(v60 + 24) < 6u || (*(_DWORD *)(v60 + 144) & 2) == 0 )
                {
                  HvMarkBaseBlockDirty(v23);
                  *(_DWORD *)(*(_QWORD *)(v23 + 64) + 24LL) = 6;
                  *(_DWORD *)(*(_QWORD *)(v23 + 64) + 144LL) |= 2u;
                }
              }
              CmpReorganizeHive(v23, (unsigned __int16 *)v76, (unsigned int)a8);
              CmpLockRegistry();
              HvLockHiveFlusherShared(v23, v48, v49, v50);
              HvLockHiveWriter(v23);
              if ( v15 )
              {
                ContextForFile = HvCheckAndUpdateHiveBackupTimeStamp(v23);
              }
              else
              {
                *(_BYTE *)(v23 + 195) = 1;
                ContextForFile = 0;
              }
              HvUnlockHiveWriter(v23);
              HvUnlockHiveFlusherShared(v23);
              CmpUnlockRegistry();
              if ( ContextForFile >= 0 )
              {
                v51 = (_QWORD *)(v23 + 1608);
                if ( (a8 & 0x1000000) != 0 )
                {
                  *(_QWORD *)(v23 + 1616) = v51;
                  *v51 = v51;
                }
                else
                {
                  CmpLockHiveListExclusive();
                  v59 = (_QWORD *)qword_140FD8D50;
                  if ( *(__int64 **)qword_140FD8D50 != &CmpHiveListHead )
                  {
                    __fastfail(3u);
                  }
                  *v51 = &CmpHiveListHead;
                  *(_QWORD *)(v23 + 1616) = v59;
                  *v59 = v51;
                  qword_140FD8D50 = v23 + 1608;
                  CmpUnlockHiveList();
                  CmpRecheckHiveVolumePolicy(v23);
                }
                v52 = v81;
                *(_QWORD *)(v23 + 56) = 0LL;
                *v52 = v23;
                CmpReleaseShutdownRundown();
                if ( (DWORD2(PerfGlobalGroupMask[0]) & 0x1000000) != 0 )
                {
                  CmpLogHiveInitializeEvent(v23, v15, (unsigned __int16 *)v76, v72);
                }
                ContextForFile = 0;
LABEL_72:
                CmpDetachFromRegistryProcess((__int64)&ApcState);
                goto LABEL_73;
              }
              SetFailureLocation(a13, 0, 1, ContextForFile, 256);
LABEL_71:
              v47 = v68;
              CmpDestroyHive((char *)v23);
              if ( !v17 )
              {
                goto LABEL_73;
              }
              goto LABEL_72;
            }
            if ( (int)CmpAdjustFileCFSafety(*(HANDLE *)a6, 1) >= 0 )
            {
              *(_DWORD *)(v23 + 4120) |= 0x10000u;
              goto LABEL_93;
            }
          }
          v39 = 8519680;
          v40 = 142737408;
          goto LABEL_46;
        }
        v28 = (unsigned __int64 *)(v23 + 1584);
      }
      ContextForFile = ObDuplicateObject((__int64)PsInitialSystemProcess, v27, 0LL, v28, 0, 512, 2, 0);
      if ( ContextForFile >= 0 )
      {
        v29 = (void *)*v28;
        ObjectInformation[0] = 256;
        ZwSetInformationObject(v29, ObjectHandleFlagInformation, ObjectInformation, 2u);
        goto LABEL_34;
      }
LABEL_128:
      v17 = 0;
      goto LABEL_71;
    }
    v47 = v68;
    ContextForFile = -1073741670;
    v53 = 176;
  }
  else
  {
    v47 = 0;
    ContextForFile = -1073741811;
    v53 = 0;
  }
  SetFailureLocation(a13, 0, 1, ContextForFile, v53);
  if ( Pool2 )
  {
    ExFreePoolWithTag(Pool2, 0);
  }
LABEL_73:
  if ( v47 )
  {
LABEL_115:
    CmpReleaseShutdownRundown();
  }
  return (unsigned int)ContextForFile;
}
