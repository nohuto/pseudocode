/*
 * XREFs of CmSaveKey
 * Callers:
 *     CmDumpKeyToFile
 *     NtSaveKeyEx
 * Callees:
 *     __security_check_cookie
 *     CmpCleanupKeyNodeStack
 *     CmpCopyMergeOfLayeredKeyNode
 *     CmpCreateTemporaryHive
 *     CmpDestroyHive
 *     CmpDoAccessCheckOnLayeredSubtree
 *     CmpFullPromoteSingleKeyFromKeyNodeStacks
 *     CmpInitializeKeyNodeStack
 *     CmpKeyNodeStackEntryInitialize
 *     CmpKeyNodeStackGetEntryAtLayerHeight
 *     CmpLockKcbStackFlusherLocksExclusive
 *     CmpLockKcbStackShared
 *     CmpLockRegistry
 *     CmpLogUnsupportedOperation
 *     CmpPerformKeyBodyDeletionCheck
 *     CmpPromoteSubtree
 *     CmpSaveKeyByFileCopy
 *     CmpStartKcbStackForTopLayerKcb
 *     CmpStartKeyNodeStack
 *     CmpTraceHiveSaveFileCopied
 *     CmpTraceHiveSaveStart
 *     CmpTraceHiveSaveStop
 *     CmpTraceHiveSaveTreeCopied
 *     CmpUnlockKcbStack
 *     CmpUnlockKcbStackFlusherLocksExclusive
 *     CmpUnlockRegistry
 *     CmSiFreeMemory
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     ExUuidCreate
 *     HvpGetCellFlat
 *     HvpGetCellPaged
 *     HvWriteExternal
 *     KeDelayExecutionThread
 *     memset_0
 */

__int64 __fastcall CmSaveKey(__int64 a1, __int64 a2, int a3, char a4)
{
  __int64 i; // rdx
  ULONG_PTR v6; // r8
  __int64 v7; // rdx
  char v8; // r13
  char v9; // r12
  BOOLEAN v10; // r14
  __int64 v11; // r15
  ULONG_PTR TemporaryHive; // rdi
  NTSTATUS v13; // eax
  int started; // ebx
  NTSTATUS v15; // eax
  __int64 v17; // r14
  __int64 PrivilegeCount; // rdx
  unsigned __int16 v19; // si
  PPRIVILEGE_SET v20; // r8
  __int16 *v21; // rbx
  ULONG_PTR v22; // rcx
  unsigned int *v23; // r8
  unsigned __int64 CellFlat; // rax
  int v25; // ecx
  __int64 EntryAtLayerHeight; // rbx
  unsigned int v27; // r9d
  unsigned int *v28; // r8
  unsigned __int64 v29; // rax
  char v30; // [rsp+31h] [rbp-A8h]
  unsigned int v32; // [rsp+34h] [rbp-A5h] BYREF
  int v33; // [rsp+38h] [rbp-A1h]
  LARGE_INTEGER Interval; // [rsp+40h] [rbp-99h] BYREF
  __int128 v35; // [rsp+48h] [rbp-91h] BYREF
  PPRIVILEGE_SET Privileges[2]; // [rsp+58h] [rbp-81h]
  __int64 v37; // [rsp+68h] [rbp-71h]
  __int64 v38; // [rsp+70h] [rbp-69h]
  __int16 v39[36]; // [rsp+80h] [rbp-59h] BYREF
  __int64 v40; // [rsp+C8h] [rbp-11h]
  UUID v41; // [rsp+D0h] [rbp-9h] BYREF
  UUID Uuid; // [rsp+E0h] [rbp+7h] BYREF

  v33 = a3;
  v37 = a2;
  v35 = 0LL;
  WORD1(v35) = -1;
  Uuid = 0LL;
  v41 = 0LL;
  *(_OWORD *)Privileges = 0LL;
  memset_0(v39, 0, 0x50uLL);
  for ( i = 0LL; i != 2; i = v7 + 1 )
  {
    CmpKeyNodeStackEntryInitialize((__int64)&v39[16 * i + 4]);
  }
  v8 = v6;
  v30 = v6;
  v9 = v6;
  v38 = v6;
  v10 = v6;
  v32 = -1;
  v11 = v6;
  TemporaryHive = v6;
  while ( 1 )
  {
    v13 = ExUuidCreate(&Uuid);
    started = v13;
    if ( v13 != STATUS_RETRY )
    {
      break;
    }
    Interval.QuadPart = -10000000LL;
    KeDelayExecutionThread(0, 0, &Interval);
  }
  if ( v13 >= 0 )
  {
    while ( 1 )
    {
      v15 = ExUuidCreate(&v41);
      started = v15;
      if ( v15 != STATUS_RETRY )
      {
        break;
      }
      Interval.QuadPart = -10000000LL;
      KeDelayExecutionThread(0, 0, &Interval);
    }
    if ( v15 >= 0 )
    {
      TemporaryHive = CmpCreateTemporaryHive((__int64)&Uuid, (__int64)&v41);
      if ( !TemporaryHive )
      {
        started = -1073741670;
        goto LABEL_10;
      }
      CmpLockRegistry();
      v17 = *(_QWORD *)(a1 + 8);
      v8 = 1;
      started = CmpStartKcbStackForTopLayerKcb((__int64)&v35, v17);
      if ( started < 0 )
      {
        v10 = v9;
      }
      else
      {
        CmpLockKcbStackShared((__int64)&v35);
        v9 = 1;
        if ( *(_QWORD *)(v17 + 32) == CmpMasterHive )
        {
          started = -1073741790;
          v10 = v11;
        }
        else
        {
          CmpTraceHiveSaveStart(v17);
          v30 = 1;
          started = CmpPerformKeyBodyDeletionCheck(a1, 0LL);
          if ( started < 0 || (started = CmpStartKeyNodeStack((__int64)v39, *(_WORD *)(v17 + 66) + 1), started < 0) )
          {
            v10 = 0;
          }
          else
          {
            CmpLockKcbStackFlusherLocksExclusive((__int64)&v35);
            v19 = WORD1(v35);
            if ( (SWORD1(v35) & 0x8000u) == 0 )
            {
              do
              {
                if ( v19 >= 2u )
                {
                  v21 = (__int16 *)(v40 + 32 * (v19 - 2LL));
                  v20 = (PPRIVILEGE_SET)*((_QWORD *)Privileges[1] + v19 - 2);
                }
                else
                {
                  v20 = Privileges[v19 - 1];
                  v21 = &v39[16 * v19 + 4];
                }
                PrivilegeCount = v20[2].PrivilegeCount;
                if ( (_DWORD)PrivilegeCount != -1 )
                {
                  v22 = *(_QWORD *)&v20[1].Privilege[0].Luid.HighPart;
                  v23 = (unsigned int *)(v21 + 12);
                  *(_QWORD *)v21 = v22;
                  *((_DWORD *)v21 + 2) = PrivilegeCount;
                  if ( (*(_BYTE *)(v22 + 140) & 1) != 0 )
                  {
                    CellFlat = HvpGetCellFlat(v22, PrivilegeCount, v23);
                  }
                  else
                  {
                    CellFlat = HvpGetCellPaged(v22, PrivilegeCount, v23);
                  }
                  *((_QWORD *)v21 + 2) = CellFlat;
                }
                --v19;
              }
              while ( (v19 & 0x8000u) == 0 );
              v11 = v38;
            }
            started = CmpDoAccessCheckOnLayeredSubtree(0LL, PrivilegeCount, v39, a4, 0x20019u, 3);
            if ( started < 0 )
            {
              goto LABEL_39;
            }
            v11 = *(_QWORD *)(v17 + 32);
            if ( (*(_DWORD *)(v11 + 160) & 2) != 0 && *(_DWORD *)(v11 + 104) && *(_QWORD *)(v11 + 1544) )
            {
              if ( *(_WORD *)(v17 + 66) )
              {
                CmpLogUnsupportedOperation(0x19u);
                started = -1073741822;
LABEL_39:
                v10 = 0;
LABEL_40:
                CmpUnlockKcbStackFlusherLocksExclusive((__int64)&v35);
                goto LABEL_10;
              }
              v10 = ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v11 + 1640));
              if ( !v10 )
              {
                started = -1073741444;
                goto LABEL_40;
              }
              CmpUnlockKcbStackFlusherLocksExclusive((__int64)&v35);
              CmpUnlockKcbStack((__int64)&v35);
              v9 = 0;
              CmpUnlockRegistry();
              v8 = 0;
              started = CmpSaveKeyByFileCopy(v11, v37);
              if ( started >= 0 )
              {
                CmpTraceHiveSaveFileCopied();
              }
            }
            else
            {
              v25 = v33;
              *(_DWORD *)(*(_QWORD *)(TemporaryHive + 64) + 24LL) = v33;
              *(_DWORD *)(TemporaryHive + 220) = v25;
              started = CmpCopyMergeOfLayeredKeyNode(v39, TemporaryHive, -1, 1, 0, &v32);
              if ( started < 0 )
              {
                goto LABEL_39;
              }
              CmpTraceHiveSaveTreeCopied();
              *(_DWORD *)(*(_QWORD *)(TemporaryHive + 64) + 36LL) = v32;
              EntryAtLayerHeight = CmpKeyNodeStackGetEntryAtLayerHeight((__int64)v39, v39[0]);
              *(_QWORD *)EntryAtLayerHeight = TemporaryHive;
              v28 = (unsigned int *)(EntryAtLayerHeight + 24);
              *(_DWORD *)(EntryAtLayerHeight + 8) = v27;
              v29 = (*(_BYTE *)(TemporaryHive + 140) & 1) != 0
                  ? HvpGetCellFlat(TemporaryHive, v27, v28)
                  : HvpGetCellPaged(TemporaryHive, v27, v28);
              *(_QWORD *)(EntryAtLayerHeight + 16) = v29;
              started = CmpFullPromoteSingleKeyFromKeyNodeStacks(0LL, v39);
              if ( started < 0 )
              {
                goto LABEL_39;
              }
              started = CmpPromoteSubtree(0LL, v39);
              if ( started < 0 )
              {
                goto LABEL_39;
              }
              CmpUnlockKcbStackFlusherLocksExclusive((__int64)&v35);
              CmpCleanupKeyNodeStack((__int64)v39);
              CmpInitializeKeyNodeStack((char *)v39);
              CmpUnlockKcbStack((__int64)&v35);
              v9 = 0;
              CmpUnlockRegistry();
              *(_QWORD *)(TemporaryHive + 1560) = v37;
              v8 = 0;
              started = HvWriteExternal(TemporaryHive);
              v10 = 0;
              if ( started >= 0 )
              {
                started = 0;
              }
            }
          }
        }
      }
    }
  }
LABEL_10:
  CmpCleanupKeyNodeStack((__int64)v39);
  if ( v9 )
  {
    CmpUnlockKcbStack((__int64)&v35);
  }
  if ( v8 )
  {
    CmpUnlockRegistry();
  }
  if ( v10 )
  {
    ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v11 + 1640));
  }
  if ( Privileges[1] )
  {
    CmSiFreeMemory(Privileges[1]);
  }
  if ( TemporaryHive )
  {
    *(_QWORD *)(TemporaryHive + 1560) = 0LL;
    CmpDestroyHive((char *)TemporaryHive);
  }
  if ( v30 )
  {
    CmpTraceHiveSaveStop(started);
  }
  return (unsigned int)started;
}
