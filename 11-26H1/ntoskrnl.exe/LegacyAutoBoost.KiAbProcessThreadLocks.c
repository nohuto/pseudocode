/*
 * XREFs of ?KiAbProcessThreadLocks@LegacyAutoBoost@@YAXPEAU_KTHREAD@@T_KI_AB_BOOST_STRATEGY@1@PEAU_SINGLE_LIST_ENTRY@@22@Z
 * Callers:
 *     ?KiAbpDeferredProcessingWorker@LegacyAutoBoost@@YAXPEAU_KDPC@@PEAX11@Z
 *     KiAbProcessPreContextSwitch
 * Callees:
 *     ?KiAbCpuBoostOwners@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@CPEAU_SINGLE_LIST_ENTRY@@11@Z
 *     ?KiAbDetermineMaxWaiterPriority@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@PEAU_AB_PRIORITY@1@@Z
 *     ?KiAbEntryGetCpuPriorityKey@LegacyAutoBoost@@YACPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbEntryGetLockedHeadEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@KPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?KiAbEntryUpdateOwnerTreePosition@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0@Z
 *     ?KiAbEntryUpdateWaiterTreePosition@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0@Z
 *     ?KiAbIoBoostOwners@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@KPEAU_SINGLE_LIST_ENTRY@@11@Z
 *     ?KiAbOwnerComputeCpuPriorityKey@LegacyAutoBoost@@YACPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbSetMinimumThreadPriority@LegacyAutoBoost@@YAKPEAU_KLOCK_ENTRY@@PEAU_AB_PRIORITY@1@PEAU_SINGLE_LIST_ENTRY@@22PEAK@Z
 *     ?KiAbTryIncrementIoWaiterCounts@LegacyAutoBoost@@YAKPEAU_KLOCK_ENTRY@@0@Z
 *     EtwTraceAutoBoostProcessLockEntry
 *     IoBoostThreadIoPriority
 *     KeAbThreadAreAllEntriesFree
 *     KeReleaseInStackQueuedSpinLockFromDpcLevel
 *     ObDereferenceObjectDeferDeleteWithTag
 *     ObReferenceObjectSafeWithTag
 *     PsBoostThreadOutstandingIoQoS
 */

void __fastcall LegacyAutoBoost::KiAbProcessThreadLocks(
        AutoBoost *a1,
        struct _KTHREAD *a2,
        struct LegacyAutoBoost::_AB_PRIORITY *a3,
        struct _KTHREAD *a4,
        struct _SINGLE_LIST_ENTRY *a5)
{
  char v5; // di
  AutoBoost *v6; // rbx
  unsigned __int64 v7; // r9
  __int64 v8; // r14
  char v9; // r10
  unsigned __int64 v10; // r11
  int v11; // eax
  unsigned int v12; // ecx
  int v13; // ebx
  int v14; // r8d
  char v15; // dl
  unsigned int Right_high; // edi
  struct _KLOCK_ENTRY *SpareFlags; // rdx
  __int64 v18; // r15
  LegacyAutoBoost *v19; // r12
  __int64 v20; // rax
  signed __int8 v21; // al
  bool v22; // zf
  __int64 v23; // r13
  unsigned int v24; // r14d
  unsigned int v25; // ecx
  int v26; // ebx
  unsigned __int64 v27; // rdx
  int v28; // r8d
  unsigned int v29; // edi
  __int64 v30; // r14
  LegacyAutoBoost *v31; // r12
  __int64 v32; // rax
  signed __int8 v33; // al
  bool v34; // zf
  int v35; // r13d
  __int64 v36; // rax
  struct _KLOCK_ENTRY *v37; // rdx
  struct _KLOCK_ENTRY *LockedHeadEntry; // rsi
  struct _KLOCK_ENTRY *v39; // r8
  int v40; // ebx
  int v41; // r14d
  int v42; // r15d
  KSPIN_LOCK *v43; // rsi
  _RTL_BALANCED_NODE *Min; // rax
  char v45; // r14
  signed __int8 v46; // al
  char v47; // dl
  struct _KLOCK_ENTRY *v48; // rdx
  struct _KLOCK_ENTRY *v49; // rdx
  unsigned int v50; // r10d
  char CpuPriorityKey; // r15
  struct _KLOCK_ENTRY *v52; // r8
  __int64 v53; // r15
  struct _KLOCK_ENTRY *v54; // rdx
  struct _KLOCK_ENTRY *v55; // rsi
  struct _KLOCK_ENTRY *v56; // r8
  int v57; // ebx
  int v58; // r14d
  int v59; // r15d
  unsigned __int8 v60; // r14
  KSPIN_LOCK *v61; // rsi
  _RTL_BALANCED_NODE *v62; // r14
  char v63; // r14
  signed __int8 v64; // al
  char v65; // dl
  struct _KLOCK_ENTRY *v66; // rdx
  struct _KLOCK_ENTRY *v67; // rdx
  unsigned int v68; // r10d
  char v69; // r15
  struct _KLOCK_ENTRY *v70; // r8
  char v71; // cl
  char v72; // cl
  int v73; // [rsp+38h] [rbp-41h]
  int v74; // [rsp+38h] [rbp-41h]
  int v75; // [rsp+3Ch] [rbp-3Dh]
  int v76; // [rsp+3Ch] [rbp-3Dh]
  unsigned int v77; // [rsp+40h] [rbp-39h]
  unsigned int v78; // [rsp+40h] [rbp-39h]
  struct _KLOCK_ENTRY v79; // [rsp+44h] [rbp-35h] BYREF
  char v81; // [rsp+E0h] [rbp+67h]

  v81 = (char)a2;
  v5 = (char)a2;
  v6 = a1;
  if ( !(unsigned int)KeAbThreadAreAllEntriesFree(a1, a2) )
  {
    v8 = *((_QWORD *)v6 + 142);
    *(_RTL_BALANCED_NODE **)((char *)v79.TreeNode.Children + 4) = (_RTL_BALANCED_NODE *)v8;
    *(_DWORD *)&v79.LockState.0 = 0;
    v9 = 30;
    v10 = 0x8000000000000000uLL;
    v11 = (unsigned __int16)(*(_WORD *)(v8 + 8) | *(_WORD *)(v8 + 10));
    v22 = !_BitScanForward(&v12, v11 ^ ((1LL << *(_BYTE *)(v8 + 12)) - 1));
    *(_RTL_BALANCED_NODE **)((char *)&v79.TreeNode.Children[1] + 4) = (_RTL_BALANCED_NODE *)(v11 ^ ((unsigned int)(1LL << *(_BYTE *)(v8 + 12))
                                                                                                  - 1));
    if ( !v22 )
    {
      v13 = (v5 & 7) << 6;
      v14 = v5 & 2;
      v7 = v5 & 4;
      v73 = v13;
      v15 = v5;
      v75 = v14;
      Right_high = HIDWORD(v79.TreeNode.Right);
      SpareFlags = (struct _KLOCK_ENTRY *)(v15 & 1);
      v79.SpareFlags = (unsigned int)SpareFlags;
      v77 = v7;
      while ( 1 )
      {
        Right_high &= Right_high - 1;
        v18 = 88LL * v12;
        v19 = (LegacyAutoBoost *)(v18 + v8 + 16);
        *(unsigned __int64 *)((char *)&v79.TreeNode.ParentValue + 4) = v18;
        v20 = *(_QWORD *)v19;
        if ( !*(_QWORD *)v19 || (v20 & 2) != 0 || (_BYTE)SpareFlags && (v20 & 1) != 0 )
        {
          goto LABEL_17;
        }
        if ( v20 >= 0 )
        {
          if ( (_BYTE)SpareFlags )
          {
            goto LABEL_41;
          }
        }
        else
        {
          if ( (_BYTE)SpareFlags )
          {
            if ( (*(_BYTE *)(v18 + v8 + 27) & 1) != 0 )
            {
              goto LABEL_17;
            }
            if ( !*(_BYTE *)(v18 + v8 + 25) )
            {
              v21 = LegacyAutoBoost::KiAbOwnerComputeCpuPriorityKey((LegacyAutoBoost *)(v18 + v8 + 16), SpareFlags);
              SpareFlags = (struct _KLOCK_ENTRY *)v79.SpareFlags;
              if ( v21 != (_BYTE)v7 )
              {
LABEL_41:
                v35 = 0;
                v36 = *(_QWORD *)v19 & 0x7FFFFFFFFFFFFFFCLL;
                v79.LockState.0 = 0LL;
                *(_RTL_BALANCED_NODE **)((char *)&v79.TreeNode.Children[1] + 4) = (_RTL_BALANCED_NODE *)v36;
                memset((void *)(&v79.CpuPriorityKey + 4), 0, 24);
                if ( v36 && *(_BYTE *)(v18 + v8 + 24) < 0x80u )
                {
                  *(_RTL_BALANCED_NODE **)((char *)&v79.TreeNode.Children[1] + 4) = (_RTL_BALANCED_NODE *)(v10 | v36);
                }
                LockedHeadEntry = LegacyAutoBoost::KiAbEntryGetLockedHeadEntry(
                                    (LegacyAutoBoost *)(v18 + v8 + 16),
                                    SpareFlags,
                                    (_KLOCK_QUEUE_HANDLE *)(&v79.CpuPriorityKey + 4),
                                    (struct _KLOCK_QUEUE_HANDLE *)v7);
                if ( LockedHeadEntry )
                {
                  if ( *(_BYTE *)(v18 + v8 + 25) )
                  {
                    v40 = 8;
                    v41 = 24;
                    v42 = 40;
                  }
                  else
                  {
                    v40 = 0;
                    v41 = 16;
                    v42 = 32;
                  }
                  v13 = v73 | v40;
                  if ( !*((_BYTE *)(*(_RTL_BALANCED_NODE **)((char *)v79.TreeNode.Children + 4))[1].Children
                        + *(unsigned __int64 *)((char *)&v79.TreeNode.ParentValue + 4)
                        + 1) )
                  {
                    if ( v75 )
                    {
                      if ( v19 != (LegacyAutoBoost *)LockedHeadEntry )
                      {
                        LegacyAutoBoost::KiAbEntryUpdateOwnerTreePosition(v19, LockedHeadEntry, v39);
                        v13 = v73 | v41;
                      }
                      LegacyAutoBoost::KiAbDetermineMaxWaiterPriority(
                        (LegacyAutoBoost *)LockedHeadEntry,
                        (struct _KLOCK_ENTRY *)&v79.Reserved[3],
                        (struct LegacyAutoBoost::_AB_PRIORITY *)v39);
                      if ( !*(_DWORD *)&v79.Reserved[3] )
                      {
                        KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(&v79.CpuPriorityKey + 4));
                        v13 |= 1u;
                        goto LABEL_53;
                      }
                      if ( LegacyAutoBoost::KiAbSetMinimumThreadPriority(
                             (struct _KLOCK_ENTRY *)v19,
                             (struct _KLOCK_ENTRY *)&v79.Reserved[3],
                             a3,
                             a4,
                             a5,
                             (struct _SINGLE_LIST_ENTRY *)&v79)
                        && v19 != (LegacyAutoBoost *)LockedHeadEntry )
                      {
                        LegacyAutoBoost::KiAbEntryUpdateOwnerTreePosition(v19, LockedHeadEntry, v52);
                        v13 |= 0x20u;
                      }
                      v35 = (int)v79.LockState.0;
                    }
LABEL_60:
                    KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(&v79.CpuPriorityKey + 4));
                    if ( v35 )
                    {
                      v8 = *(__int64 *)((char *)v79.TreeNode.Children + 4);
                      v18 = *(unsigned __int64 *)((char *)&v79.TreeNode.ParentValue + 4);
                      v43 = (KSPIN_LOCK *)*((_QWORD *)v19
                                          - 11
                                          * (*((_BYTE *)(*(_RTL_BALANCED_NODE **)((char *)v79.TreeNode.Children + 4))[1].Children
                                             + *(unsigned __int64 *)((char *)&v79.TreeNode.ParentValue + 4)) & 0x3F)
                                          - 2);
                      if ( ObReferenceObjectSafeWithTag(v43, 'tlfD') )
                      {
                        if ( (v35 & 1) != 0 )
                        {
                          IoBoostThreadIoPriority(v43, 2, 0x80000000);
                        }
                        if ( (v35 & 2) != 0 )
                        {
                          PsBoostThreadOutstandingIoQoS((__int64)v43);
                        }
                        ObDereferenceObjectDeferDeleteWithTag(v43, 'tlfD');
                      }
                      goto LABEL_54;
                    }
LABEL_53:
                    v8 = *(__int64 *)((char *)v79.TreeNode.Children + 4);
                    v18 = *(unsigned __int64 *)((char *)&v79.TreeNode.ParentValue + 4);
                    goto LABEL_54;
                  }
                  if ( !v77 )
                  {
                    goto LABEL_60;
                  }
                  if ( v19 != (LegacyAutoBoost *)LockedHeadEntry )
                  {
                    LegacyAutoBoost::KiAbEntryUpdateWaiterTreePosition(v19, LockedHeadEntry, v39);
                    v13 = v73 | v42;
                  }
                  Min = LockedHeadEntry->OwnerTree.Min;
                  if ( Min )
                  {
                    v45 = (char)Min[1].Children[0];
                  }
                  else
                  {
                    v45 = 30;
                  }
                  if ( !LockedHeadEntry->WaitingByte )
                  {
                    v46 = LegacyAutoBoost::KiAbOwnerComputeCpuPriorityKey((LegacyAutoBoost *)LockedHeadEntry, v37);
                    v47 = v45;
                    if ( v46 < v45 )
                    {
                      v47 = v46;
                    }
                    v45 = v47;
                  }
                  LegacyAutoBoost::KiAbTryIncrementIoWaiterCounts(v19, LockedHeadEntry, v39);
                  CpuPriorityKey = LegacyAutoBoost::KiAbEntryGetCpuPriorityKey((struct _KLOCK_ENTRY *)v19, v48);
                  if ( v45 < CpuPriorityKey )
                  {
                    if ( v50 )
                    {
                      goto LABEL_79;
                    }
                  }
                  else
                  {
                    if ( !v50 )
                    {
                      KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(&v79.CpuPriorityKey + 4));
                      v13 |= 2u;
                      goto LABEL_53;
                    }
LABEL_79:
                    LegacyAutoBoost::KiAbIoBoostOwners(LockedHeadEntry, (struct _KLOCK_ENTRY *)v50, a3, a4, a5);
                  }
                  LOBYTE(v49) = CpuPriorityKey;
                  LegacyAutoBoost::KiAbCpuBoostOwners(LockedHeadEntry, v49, a3, a4, a5);
                  goto LABEL_60;
                }
LABEL_54:
                if ( (WORD2(xmmword_140FC1C10) & 0x1000) != 0 )
                {
                  EtwTraceAutoBoostProcessLockEntry(
                    *((_QWORD *)v19 - 11 * (*(_BYTE *)(v18 + v8 + 24) & 0x3F) - 2),
                    *(__int64 *)((char *)&v79.TreeNode.Children[1] + 4),
                    v13);
                }
                SpareFlags = (struct _KLOCK_ENTRY *)v79.SpareFlags;
                v10 = 0x8000000000000000uLL;
                v13 = v73;
                v9 = 30;
              }
              v14 = v75;
              v7 = v77;
              goto LABEL_17;
            }
            v71 = *(_BYTE *)(*(_QWORD *)(v18 + v8 - 88LL * (*(_BYTE *)(v18 + v8 + 24) & 0x3F)) + 195LL);
            if ( v71 > v9 )
            {
              v71 = v9;
            }
            v22 = v71 == *(_BYTE *)(v18 + v8 + 56);
          }
          else if ( *(_BYTE *)(v18 + v8 + 25) )
          {
            v22 = (_DWORD)v7 == 0;
          }
          else
          {
            v22 = v14 == 0;
          }
          if ( !v22 )
          {
            goto LABEL_41;
          }
        }
LABEL_17:
        v22 = !_BitScanForward(&v12, Right_high);
        if ( v22 )
        {
          v5 = v81;
          v6 = a1;
          break;
        }
      }
    }
    v23 = *((_QWORD *)v6 + 143);
    if ( !v23 )
    {
      return;
    }
    v24 = (unsigned __int16)(*(_WORD *)(v23 + 8) | *(_WORD *)(v23 + 10)) ^ ((1LL << *(_BYTE *)(v23 + 12)) - 1);
    *(_DWORD *)&v79.LockState.0 = 0;
    v22 = !_BitScanForward(&v25, v24);
    if ( v22 )
    {
      return;
    }
    v26 = (v5 & 7) << 6;
    v27 = v5 & 2;
    v28 = v5 & 4;
    v74 = v26;
    v29 = v5 & 1;
    v78 = v27;
    v76 = v28;
    do
    {
      *(_RTL_BALANCED_NODE **)((char *)&v79.TreeNode.Children[1] + 4) = (_RTL_BALANCED_NODE *)((v24 - 1) & v24);
      v30 = 88LL * v25;
      *(_QWORD *)&v79.SpareFlags = v30;
      v31 = (LegacyAutoBoost *)(v23 + v30 + 16);
      v32 = *(_QWORD *)v31;
      if ( !*(_QWORD *)v31 || (v32 & 2) != 0 || (_BYTE)v29 && (v32 & 1) != 0 )
      {
        goto LABEL_34;
      }
      if ( v32 >= 0 )
      {
        if ( (_BYTE)v29 )
        {
          goto LABEL_87;
        }
      }
      else
      {
        if ( (_BYTE)v29 )
        {
          if ( (*(_BYTE *)(v30 + v23 + 27) & 1) != 0 )
          {
            goto LABEL_34;
          }
          if ( !*(_BYTE *)(v30 + v23 + 25) )
          {
            v33 = LegacyAutoBoost::KiAbOwnerComputeCpuPriorityKey(
                    (LegacyAutoBoost *)(v23 + v30 + 16),
                    (struct _KLOCK_ENTRY *)v27);
            if ( v33 == (_BYTE)v7 )
            {
              goto LABEL_103;
            }
LABEL_87:
            v53 = *(_QWORD *)v31 & 0x7FFFFFFFFFFFFFFCLL;
            *(_RTL_BALANCED_NODE **)((char *)v79.TreeNode.Children + 4) = (_RTL_BALANCED_NODE *)v53;
            memset((void *)(&v79.CpuPriorityKey + 4), 0, 24);
            v79.LockState.0 = 0LL;
            if ( v53 && *(_BYTE *)(v30 + v23 + 24) < 0x80u )
            {
              v53 |= v10;
              *(_RTL_BALANCED_NODE **)((char *)v79.TreeNode.Children + 4) = (_RTL_BALANCED_NODE *)v53;
            }
            v55 = LegacyAutoBoost::KiAbEntryGetLockedHeadEntry(
                    (LegacyAutoBoost *)(v23 + v30 + 16),
                    (struct _KLOCK_ENTRY *)v29,
                    (_KLOCK_QUEUE_HANDLE *)(&v79.CpuPriorityKey + 4),
                    (struct _KLOCK_QUEUE_HANDLE *)v7);
            if ( !v55 )
            {
              goto LABEL_100;
            }
            if ( *(_BYTE *)(v30 + v23 + 25) )
            {
              v57 = 8;
              v58 = 24;
              v59 = 40;
            }
            else
            {
              v57 = 0;
              v58 = 16;
              v59 = 32;
            }
            v26 = v74 | v57;
            if ( !*(_BYTE *)(*(_QWORD *)&v79.SpareFlags + v23 + 25) )
            {
              if ( v78 )
              {
                if ( v31 != (LegacyAutoBoost *)v55 )
                {
                  LegacyAutoBoost::KiAbEntryUpdateOwnerTreePosition(v31, v55, v56);
                  v26 = v74 | v58;
                }
                LegacyAutoBoost::KiAbDetermineMaxWaiterPriority(
                  (LegacyAutoBoost *)v55,
                  &v79,
                  (struct LegacyAutoBoost::_AB_PRIORITY *)v56);
                if ( !*(_DWORD *)&v79.LockState.0 )
                {
                  KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(&v79.CpuPriorityKey + 4));
                  v26 |= 1u;
                  goto LABEL_99;
                }
                if ( LegacyAutoBoost::KiAbSetMinimumThreadPriority(
                       (struct _KLOCK_ENTRY *)v31,
                       &v79,
                       a3,
                       a4,
                       a5,
                       (struct _SINGLE_LIST_ENTRY *)&v79.Reserved[3])
                  && v31 != (LegacyAutoBoost *)v55 )
                {
                  LegacyAutoBoost::KiAbEntryUpdateOwnerTreePosition(v31, v55, v70);
                  v26 |= 0x20u;
                }
              }
LABEL_106:
              KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(&v79.CpuPriorityKey + 4));
              v60 = v79.Reserved[3];
              if ( *(_DWORD *)&v79.Reserved[3] )
              {
                v61 = (KSPIN_LOCK *)*((_QWORD *)v31 - 11 * (*(_BYTE *)(*(_QWORD *)&v79.SpareFlags + v23 + 24) & 0x3F) - 2);
                if ( ObReferenceObjectSafeWithTag(v61, 'tlfD') )
                {
                  if ( (v60 & 1) != 0 )
                  {
                    IoBoostThreadIoPriority(v61, 2, 0x80000000);
                  }
                  if ( (v60 & 2) != 0 )
                  {
                    PsBoostThreadOutstandingIoQoS((__int64)v61);
                  }
                  ObDereferenceObjectDeferDeleteWithTag(v61, 'tlfD');
                }
              }
LABEL_99:
              v53 = *(__int64 *)((char *)v79.TreeNode.Children + 4);
              v30 = *(_QWORD *)&v79.SpareFlags;
LABEL_100:
              if ( (WORD2(xmmword_140FC1C10) & 0x1000) != 0 )
              {
                EtwTraceAutoBoostProcessLockEntry(
                  *((_QWORD *)v31 - 11 * (*(_BYTE *)(v30 + v23 + 24) & 0x3F) - 2),
                  v53,
                  v26);
              }
              v26 = v74;
LABEL_103:
              v27 = v78;
              v28 = v76;
              goto LABEL_34;
            }
            if ( !v76 )
            {
              goto LABEL_106;
            }
            if ( v31 != (LegacyAutoBoost *)v55 )
            {
              LegacyAutoBoost::KiAbEntryUpdateWaiterTreePosition(v31, v55, v56);
              v26 = v74 | v59;
            }
            v62 = v55->OwnerTree.Min;
            if ( v62 )
            {
              v63 = (char)v62[1].Children[0];
            }
            else
            {
              v63 = 30;
            }
            if ( !v55->WaitingByte )
            {
              v64 = LegacyAutoBoost::KiAbOwnerComputeCpuPriorityKey((LegacyAutoBoost *)v55, v54);
              v65 = v63;
              if ( v64 < v63 )
              {
                v65 = v64;
              }
              v63 = v65;
            }
            LegacyAutoBoost::KiAbTryIncrementIoWaiterCounts(v31, v55, v56);
            v69 = LegacyAutoBoost::KiAbEntryGetCpuPriorityKey((struct _KLOCK_ENTRY *)v31, v66);
            if ( v63 < v69 )
            {
              if ( v68 )
              {
                goto LABEL_125;
              }
            }
            else
            {
              if ( !v68 )
              {
                KeReleaseInStackQueuedSpinLockFromDpcLevel((PKLOCK_QUEUE_HANDLE)(&v79.CpuPriorityKey + 4));
                v26 |= 2u;
                goto LABEL_99;
              }
LABEL_125:
              LegacyAutoBoost::KiAbIoBoostOwners(v55, (struct _KLOCK_ENTRY *)v68, a3, a4, a5);
            }
            LOBYTE(v67) = v69;
            LegacyAutoBoost::KiAbCpuBoostOwners(v55, v67, a3, a4, a5);
            goto LABEL_106;
          }
          v72 = *(_BYTE *)(*(_QWORD *)(v23 + v30 - 88LL * (*(_BYTE *)(v30 + v23 + 24) & 0x3F)) + 195LL);
          if ( v72 > v9 )
          {
            v72 = v9;
          }
          v34 = v72 == *(_BYTE *)(v30 + v23 + 56);
        }
        else if ( *(_BYTE *)(v30 + v23 + 25) )
        {
          v34 = v28 == 0;
        }
        else
        {
          v34 = (_DWORD)v27 == 0;
        }
        if ( !v34 )
        {
          goto LABEL_87;
        }
      }
LABEL_34:
      v24 = HIDWORD(v79.TreeNode.Right);
      v22 = !_BitScanForward(&v25, HIDWORD(v79.TreeNode.Right));
      v9 = 30;
      v10 = 0x8000000000000000uLL;
    }
    while ( !v22 );
  }
}
