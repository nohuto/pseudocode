/*
 * XREFs of RtlRbRemoveNode
 * Callers:
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbEntryRemoveEntryFromTreeAndRelease@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0PEAU_KI_AB_TREE_LOCK_HANDLE@1@@Z
 *     ?KiAbEntryRemoveFromTree@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@@Z
 *     ?KiAbEntryUpdateOwnerTreePosition@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0@Z
 *     ?KiAbEntryUpdateWaiterTreePosition@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0@Z
 *     ?KiAbpConvertWaiterToOwner@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@K@Z
 *     ?KiAbpEntryUnlink@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpEntryUpdateOwnerTreePosition@AutoBoost@@YAXPEAU_AB_HEAD_ENTRY@1@PEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpEntryUpdateWaiterTreePosition@AutoBoost@@YAXPEAU_AB_HEAD_ENTRY@1@PEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpProcessEntry@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiRemoveSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     EtwpDeleteSessionDemuxObject
 *     EtwpRegisterPrivateSession
 *     EtwpReleaseProviderTraitsReference
 *     EtwpSetProviderTraitsCommon
 *     ExpUpdateTimerConfigurationWorker
 *     HalpPopCommonBufferEntry
 *     HvpViewMapPromoteRangeToMapping
 *     HvpViewMapShrinkStorage
 *     IoStopDiskIoAttributionForContext
 *     KasanDriverUnloadImage
 *     KeRemoveCallbackRegistrationEntry
 *     KiRemoveTimer2
 *     KiResetClockInterval
 *     KiSetClockInterval
 *     MiBitmapsCachedEntryLengthChanged
 *     MiCoalescePageFileBitmapsCache
 *     MiFlowThroughRemoveNode
 *     MiInvalidatePageFileBitmapsCache
 *     MiLogNonStealNonPagedPoolWorker
 *     MiRemoveSlabEntry
 *     MiRescanPageFileBitmapPortion
 *     MmFreeLoaderBlock
 *     MxRemoveFreeZeroMemoryDescriptor
 *     PfProcessExitNotification
 *     PfSnNameRemove
 *     PspJobIoRateVolumeEntryRemove
 *     RtlpHpLargeFree
 *     RtlpHpPgContextFree
 *     RtlpHpSegFreeRangeRemove
 *     RtlpHpSegPageRangeCoalesce
 *     RtlpHpVaMgrAlloc
 *     RtlpHpVaMgrRangeCoalesce
 *     RtlpHpVsChunkFree
 *     RtlpHpVsFreeChunkRemove
 *     RtlRemovePointerMapping
 *     VmpFaultEntryRemove
 *     VmpMergeMemoryRanges
 *     VmpRefDerefPinnedPages
 *     VmpRemoveMemoryRange
 *     VmpUpdatePinRangesForFirstPin
 * Callees:
 *     RtlpRbReportFatalError
 */

BOOLEAN RtlRbRemoveNode(PRTL_RB_TREE Tree, PRTL_BALANCED_NODE Node)
{
  $7D93978C745EB1C2D28075BAF55422B4 v3; // dl
  __int64 v5; // r13
  __int64 v6; // rbp
  __int64 v7; // rbx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rdi
  char v10; // dl
  __int64 v11; // rcx
  PRTL_BALANCED_NODE v12; // r15
  _RTL_BALANCED_NODE *v13; // rax
  __int64 v14; // rdx
  unsigned __int64 v15; // rcx
  unsigned __int64 v16; // rcx
  __int64 v17; // rdx
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // rcx
  _RTL_BALANCED_NODE *v20; // rax
  unsigned __int64 v21; // rcx
  unsigned __int64 v22; // rcx
  $424C8BBEF8F6C852886B4C6E806B5DB0 v23; // r13
  unsigned __int64 v24; // rax
  unsigned __int64 v25; // rbp
  __int64 Root; // rcx
  _BOOL8 v27; // rbp
  _BOOL8 v28; // rdx
  _BOOL8 v29; // r13
  $7D93978C745EB1C2D28075BAF55422B4 v30; // cl
  __int64 v31; // rbx
  unsigned __int64 *v32; // r12
  unsigned __int64 v33; // rax
  $7D93978C745EB1C2D28075BAF55422B4 v34; // r15
  unsigned __int64 v35; // rcx
  int v36; // r15d
  __int64 v37; // rcx
  unsigned __int64 v38; // r14
  __int64 v39; // rax
  unsigned __int64 v40; // rax
  __int64 *v41; // r14
  __int64 v42; // rbp
  __int64 v43; // rdx
  unsigned __int64 v44; // rcx
  unsigned __int64 v45; // rax
  _RTL_BALANCED_NODE *v46; // rcx
  __int64 v47; // rax
  __int64 v48; // rax
  char v49; // al
  unsigned __int64 v50; // rcx
  __int64 v51; // rdx
  _BOOL8 v52; // r13
  unsigned __int64 v53; // rax
  $7D93978C745EB1C2D28075BAF55422B4 v54; // r15
  unsigned __int64 v55; // rcx
  int v56; // r15d
  __int64 v57; // rcx
  unsigned __int64 v58; // r14
  unsigned __int64 v59; // rax
  __int64 v60; // rcx
  unsigned __int64 v61; // rax
  unsigned __int64 v62; // rax
  __int64 v63; // rcx
  unsigned __int64 v64; // r8
  unsigned __int64 v65; // r9
  unsigned __int64 v66; // r10
  char v67; // dl
  unsigned __int64 v68; // rcx
  __int64 *v69; // r12
  __int64 v70; // rcx
  PRTL_BALANCED_NODE v71; // rbp
  __int64 v72; // rcx
  _RTL_BALANCED_NODE *Min; // rcx
  _RTL_BALANCED_NODE *v74; // rax
  char v75; // al
  __int64 v76; // rax
  unsigned __int64 v77; // rax
  __int64 *v78; // r14
  __int64 v79; // rbp
  __int64 v80; // rdx
  unsigned __int64 v81; // rcx
  unsigned __int64 v82; // rax
  __int64 v83; // rcx
  unsigned __int64 v84; // rax
  __int64 v85; // r14
  unsigned __int64 v86; // rcx
  int v87; // r15d
  __int64 v88; // rcx
  __int64 v89; // rcx
  unsigned __int64 v90; // rcx
  unsigned __int64 v91; // rcx
  __int64 v92; // rbp
  __int64 v93; // rdx
  unsigned __int64 v94; // rcx
  __int64 v95; // rax
  __int64 v96; // rcx
  unsigned __int64 v97; // rcx
  bool v98; // cf
  _BOOL8 v100; // [rsp+20h] [rbp-78h]
  __int64 v101; // [rsp+28h] [rbp-70h]
  _BOOL8 v102; // [rsp+30h] [rbp-68h]
  _BOOL8 v103; // [rsp+38h] [rbp-60h]
  _BOOL8 v104; // [rsp+40h] [rbp-58h]
  _BOOL8 v105; // [rsp+A0h] [rbp+8h]
  __int64 v106; // [rsp+A8h] [rbp+10h]
  __int64 v107; // [rsp+B0h] [rbp+18h]
  __int64 v108; // [rsp+B8h] [rbp+20h] BYREF

  v108 = 0LL;
  v3 = Tree->0;
  v5 = (__int64)Node->Children[0];
  if ( (*(_BYTE *)&v3 & 1) != 0 && v5 )
  {
    v5 ^= (unsigned __int64)Node;
  }
  v6 = (__int64)Node->Children[1];
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v6 )
  {
    v6 ^= (unsigned __int64)Node;
  }
  v7 = v6;
  if ( v5 )
  {
    v7 = v5;
  }
  v8 = -v5;
  if ( (-(__int64)(v5 != 0) & v6) != 0 )
  {
    v12 = (PRTL_BALANCED_NODE)v6;
    if ( *(_QWORD *)v6 )
    {
      do
      {
        v59 = (unsigned __int64)v12->Children[0];
        v9 = (unsigned __int64)v12;
        if ( (*(_BYTE *)&v3 & 1) != 0 && v59 )
        {
          v12 = (PRTL_BALANCED_NODE)(v59 ^ (unsigned __int64)v12);
        }
        else
        {
          v12 = v12->Children[0];
        }
      }
      while ( v12->Children[0] );
      v106 = 1LL;
      v107 = 0LL;
      v105 = 0LL;
      v101 = 1LL;
      v100 = 1LL;
    }
    else
    {
      v107 = 1LL;
      v106 = 0LL;
      v100 = 0LL;
      v9 = v6;
      v105 = 1LL;
      v101 = 0LL;
    }
    if ( (*(_BYTE *)&v3 & 1) != 0 && v5 )
    {
      v13 = (_RTL_BALANCED_NODE *)(v5 ^ (unsigned __int64)v12);
    }
    else
    {
      v13 = (_RTL_BALANCED_NODE *)v5;
    }
    v12->Children[0] = v13;
    v14 = *(_QWORD *)(v5 + 16);
    v15 = v14 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v15 )
    {
      v15 ^= v5;
    }
    if ( (PRTL_BALANCED_NODE)v15 != Node )
    {
      RtlpRbReportFatalError(v15, (__int64)Node, v5);
    }
    v16 = v5 ^ (unsigned __int64)v12;
    if ( (*(_BYTE *)&Tree->0 & 1) == 0 )
    {
      v16 = (unsigned __int64)v12;
    }
    *(_QWORD *)(v5 + 16) = v16 | v14 & 3;
    v17 = *(_QWORD *)(v6 + 16);
    v18 = v17 & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v18 )
    {
      v18 ^= v6;
    }
    if ( (PRTL_BALANCED_NODE)v18 != Node )
    {
      RtlpRbReportFatalError(v18, (__int64)Node, v6);
    }
    v19 = v6 ^ (unsigned __int64)v12;
    if ( (*(_BYTE *)&Tree->0 & 1) == 0 )
    {
      v19 = (unsigned __int64)v12;
    }
    *(_QWORD *)(v6 + 16) = v19 | v17 & 3;
    v7 = (__int64)v12->Children[1];
    if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v7 )
    {
      v7 ^= (unsigned __int64)v12;
    }
    else if ( (*(_BYTE *)&Tree->0 & 1) == 0 )
    {
      v20 = (_RTL_BALANCED_NODE *)v6;
      goto LABEL_44;
    }
    v20 = (_RTL_BALANCED_NODE *)(v6 ^ (unsigned __int64)v12);
LABEL_44:
    v12->Children[1] = v20;
    v21 = v12->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
    if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v21 )
    {
      v21 ^= (unsigned __int64)v12;
    }
    if ( v21 != v9 && (v21 || (PRTL_BALANCED_NODE)v9 != v12) )
    {
      RtlpRbReportFatalError(v21, v9, (__int64)v12);
    }
    v22 = Node->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
    v23 = v12->0;
    if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v22 )
    {
      v22 ^= (unsigned __int64)Node;
    }
    else if ( (*(_BYTE *)&Tree->0 & 1) == 0 )
    {
LABEL_53:
      v24 = v22 | *(_DWORD *)&v12->0 & 3;
      v12->ParentValue = v24;
      v12->0 = ($424C8BBEF8F6C852886B4C6E806B5DB0)(v24 ^ (*(_BYTE *)&Node->0 ^ v24) & 1);
      v25 = Node->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v25 )
      {
        v67 = *(_BYTE *)&Tree->0 & 1;
        if ( v67 )
        {
          v25 ^= (unsigned __int64)Node;
        }
        v68 = *(_QWORD *)(v25 + 8);
        if ( v67 && v68 )
        {
          v68 ^= v25;
        }
        v69 = (__int64 *)(v25 + 8LL * (v68 == (_QWORD)Node));
        v70 = *v69;
        if ( v67 && v70 )
        {
          v70 ^= v25;
        }
        if ( (PRTL_BALANCED_NODE)v70 != Node )
        {
          RtlpRbReportFatalError(v70, (__int64)Node, v25);
        }
        v71 = (PRTL_BALANCED_NODE)((unsigned __int64)v12 ^ v25);
        if ( (*(_BYTE *)&Tree->0 & 1) == 0 )
        {
          v71 = v12;
        }
        *v69 = (__int64)v71;
      }
      else
      {
        Root = (__int64)Tree->Root;
        if ( (*(_BYTE *)&Tree->0 & 1) != 0 && Root )
        {
          Root ^= (unsigned __int64)Tree;
        }
        if ( (PRTL_BALANCED_NODE)Root != Node )
        {
          RtlpRbReportFatalError(Root, (__int64)Node, (__int64)Tree);
        }
        if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
        {
          Tree->Root = (_RTL_BALANCED_NODE *)(((unsigned __int64)Tree ^ (unsigned __int64)v12) & -(__int64)(v12 != 0LL));
        }
        else
        {
          Tree->Root = v12;
        }
      }
      goto LABEL_59;
    }
    if ( v22 )
    {
      v22 ^= (unsigned __int64)v12;
    }
    goto LABEL_53;
  }
  v9 = Node->ParentValue & 0xFFFFFFFFFFFFFFFCuLL;
  v10 = *(_BYTE *)&v3 & 1;
  if ( !v10 )
  {
    goto LABEL_178;
  }
  if ( v9 )
  {
    v9 ^= (unsigned __int64)Node;
LABEL_178:
    if ( !v9 )
    {
      goto LABEL_12;
    }
    v62 = *(_QWORD *)(v9 + 8);
    v12 = Node;
    if ( v10 && v62 )
    {
      v62 ^= v9;
    }
    if ( (PRTL_BALANCED_NODE)v62 == Node )
    {
      v107 = 1LL;
      v106 = 0LL;
      v105 = 1LL;
      v101 = 0LL;
      v100 = 0LL;
    }
    else
    {
      v72 = *(_QWORD *)v9;
      if ( v10 && v72 )
      {
        v72 ^= v9;
      }
      if ( (PRTL_BALANCED_NODE)v72 != Node )
      {
        RtlpRbReportFatalError(v72, (__int64)Node, v9);
      }
      Min = Tree->Min;
      if ( ((unsigned __int8)Min & 1) != 0 )
      {
        if ( Min == (_RTL_BALANCED_NODE *)1 )
        {
          v74 = 0LL;
        }
        else
        {
          v74 = (_RTL_BALANCED_NODE *)((unsigned __int64)Min ^ ((unsigned __int64)Tree | 1));
        }
      }
      else
      {
        v74 = Tree->Min;
      }
      v106 = 1LL;
      v101 = 1LL;
      v100 = 1LL;
      if ( v74 == Node )
      {
        v75 = *(_BYTE *)&Tree->0 & 1;
        if ( v7 )
        {
          if ( v75 )
          {
            Tree->Min = (_RTL_BALANCED_NODE *)((unsigned __int64)Tree ^ v7);
            *(_BYTE *)&Tree->0 |= 1u;
          }
          else
          {
            Tree->Min = (_RTL_BALANCED_NODE *)v7;
          }
        }
        else
        {
          if ( v75 )
          {
            v107 = 0LL;
            v105 = 0LL;
            Tree->Min = (_RTL_BALANCED_NODE *)((unsigned __int64)Tree ^ v9);
            *(_BYTE *)&Tree->0 |= 1u;
            goto LABEL_184;
          }
          Tree->Min = (_RTL_BALANCED_NODE *)v9;
        }
      }
      v105 = 0LL;
      v107 = 0LL;
    }
LABEL_184:
    v23 = Node->0;
LABEL_59:
    if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v7 )
    {
      v8 = v7 ^ v9;
    }
    else
    {
      v8 = v7;
    }
    v27 = v107;
    *(_QWORD *)(v9 + 8 * v107) = v8;
    if ( v7 )
    {
      v50 = *(_QWORD *)(v7 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v50 )
      {
        v50 ^= v7;
      }
      if ( (PRTL_BALANCED_NODE)v50 != v12 )
      {
        RtlpRbReportFatalError(v50, (__int64)v12, v7);
      }
      if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v9 )
      {
        v9 ^= v7;
      }
      *(_QWORD *)(v7 + 16) = v9;
      return v8;
    }
    if ( (*(_BYTE *)&v23 & 1) != 0 )
    {
      return v8;
    }
    v28 = v106;
    v29 = v101;
    while ( 1 )
    {
      v30 = Tree->0;
      v31 = *(_QWORD *)(v9 + 8 * v29);
      v104 = v28;
      v103 = v28;
      v102 = v27;
      if ( (*(_BYTE *)&v30 & 1) != 0 && v31 )
      {
        v31 ^= v9;
      }
      v32 = (unsigned __int64 *)(v31 + 16);
      if ( (*(_BYTE *)(v31 + 16) & 1) != 0 )
      {
        break;
      }
LABEL_119:
      v47 = *(_QWORD *)v31;
      if ( *(_QWORD *)v31 )
      {
        if ( (*(_BYTE *)&v30 & 1) != 0 )
        {
          v47 ^= v31;
        }
        if ( (*(_BYTE *)(v47 + 16) & 1) != 0 )
        {
          goto LABEL_139;
        }
      }
      v48 = *(_QWORD *)(v31 + 8);
      if ( v48 )
      {
        if ( (*(_BYTE *)&v30 & 1) != 0 )
        {
          v48 ^= v31;
        }
        if ( (*(_BYTE *)(v48 + 16) & 1) != 0 )
        {
LABEL_139:
          v51 = *(_QWORD *)(v31 + 8 * v28);
          if ( (*(_BYTE *)&v30 & 1) != 0 )
          {
            if ( v51 )
            {
              v51 ^= v31;
              goto LABEL_142;
            }
LABEL_277:
            v52 = v105;
            v85 = *(_QWORD *)(v31 + 8 * v105);
            if ( (*(_BYTE *)&v30 & 1) != 0 && v85 )
            {
              v85 ^= v31;
            }
            *(_BYTE *)(v85 + 16) &= ~1u;
            v86 = *(_QWORD *)(v85 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            v87 = *(_BYTE *)&Tree->0 & 1;
            if ( v87 && v86 )
            {
              v86 ^= v85;
            }
            if ( v86 != v31 )
            {
              RtlpRbReportFatalError(v86, v31, v85);
            }
            v88 = *(_QWORD *)(v31 + 8 * v27);
            if ( v87 && v88 )
            {
              v88 ^= v31;
            }
            if ( v88 != v85 )
            {
              RtlpRbReportFatalError(v88, v85, v31);
            }
            v89 = *(_QWORD *)(v9 + 8 * v100);
            if ( v87 && v89 )
            {
              v89 ^= v9;
            }
            if ( v89 != v31 )
            {
              RtlpRbReportFatalError(v89, v31, v9);
            }
            v90 = *(_QWORD *)(v31 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v87 && v90 )
            {
              v90 ^= v31;
            }
            if ( v90 != v9 )
            {
              RtlpRbReportFatalError(v90, v9, v31);
            }
            if ( v87 )
            {
              v91 = v9 ^ v85;
              *(_QWORD *)(v9 + 8 * v100) = v9 ^ v85;
              if ( !v9 )
              {
                goto LABEL_302;
              }
            }
            else
            {
              *(_QWORD *)(v9 + 8 * v100) = v85;
LABEL_302:
              v91 = v9;
            }
            *(_QWORD *)(v85 + 16) = *(_DWORD *)(v85 + 16) & 3 | v91;
            v92 = *(_QWORD *)(v85 + 8 * v100);
            if ( v87 )
            {
              if ( v92 )
              {
                v92 ^= v85;
                goto LABEL_306;
              }
            }
            else
            {
LABEL_306:
              if ( v92 )
              {
                v93 = *(_QWORD *)(v92 + 16);
                v94 = v93 & 0xFFFFFFFFFFFFFFFCuLL;
                if ( v87 && v94 )
                {
                  v94 ^= v92;
                }
                if ( v94 != v85 )
                {
                  RtlpRbReportFatalError(v94, v85, v92);
                }
                if ( v87 )
                {
                  v95 = v31 ^ v92;
                }
                else
                {
                  v95 = v31;
                }
                *(_QWORD *)(v92 + 16) = v93 & 3 | v95;
              }
            }
            if ( v87 && v92 )
            {
              v92 ^= v31;
            }
            v96 = v85;
            *(_QWORD *)(v31 + 8 * v102) = v92;
            if ( v87 )
            {
              v96 = v31 ^ v85;
              *(_QWORD *)(v85 + 8 * v100) = v31 ^ v85;
            }
            else
            {
              *(_QWORD *)(v85 + 8 * v100) = v31;
            }
            v51 = v31;
            *(_QWORD *)(v31 + 16) = *(_DWORD *)(v31 + 16) & 3 | (unsigned __int64)v96;
            v31 = v85;
          }
          else
          {
LABEL_142:
            if ( !v51 || (*(_BYTE *)(v51 + 16) & 1) == 0 )
            {
              goto LABEL_277;
            }
            v52 = v105;
          }
          *(_BYTE *)(v31 + 16) ^= (*(_BYTE *)(v9 + 16) ^ *(_BYTE *)(v31 + 16)) & 1;
          *(_BYTE *)(v9 + 16) &= ~1u;
          *(_BYTE *)(v51 + 16) &= ~1u;
          v53 = (unsigned __int64)Tree->Root;
          if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v53 )
          {
            v53 ^= (unsigned __int64)Tree;
          }
          v54 = Tree->0;
          v108 = v53;
          v55 = *(_QWORD *)(v31 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          v56 = *(_BYTE *)&v54 & 1;
          if ( v56 && v55 )
          {
            v55 ^= v31;
          }
          if ( v55 != v9 )
          {
            RtlpRbReportFatalError(v55, v9, v31);
          }
          v57 = *(_QWORD *)(v9 + 8 * v103);
          if ( v56 && v57 )
          {
            v57 ^= v9;
          }
          if ( v57 != v31 )
          {
            RtlpRbReportFatalError(v57, v31, v9);
          }
          v58 = *(_QWORD *)(v9 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v56 )
          {
            if ( !v58 )
            {
              goto LABEL_158;
            }
            v58 ^= v9;
          }
          if ( v58 )
          {
            v76 = *(_QWORD *)(v58 + 8);
            if ( v56 && v76 )
            {
              v76 ^= v58;
            }
            if ( v76 == v9 )
            {
              if ( v56 )
              {
                v77 = v31 ^ v58;
              }
              else
              {
                v77 = v31;
              }
              *(_QWORD *)(v58 + 8) = v77;
            }
            else
            {
              v83 = *(_QWORD *)v58;
              if ( v56 && v83 )
              {
                v83 ^= v58;
              }
              if ( v83 != v9 )
              {
                RtlpRbReportFatalError(v83, v9, v58);
              }
              if ( v56 )
              {
                v84 = v31 ^ v58;
              }
              else
              {
                v84 = v31;
              }
              *(_QWORD *)v58 = v84;
            }
          }
          else
          {
LABEL_158:
            if ( v108 != v9 )
            {
              RtlpRbReportFatalError(v108, v9, (__int64)&v108);
            }
            v108 = v31;
          }
          if ( v56 && v58 )
          {
            v58 ^= v31;
          }
          *(_QWORD *)(v31 + 16) = *(_DWORD *)(v31 + 16) & 3 | v58;
          v78 = (__int64 *)(v31 + 8 * v52);
          v79 = *v78;
          if ( v56 )
          {
            if ( v79 )
            {
              v79 ^= v31;
              goto LABEL_242;
            }
          }
          else
          {
LABEL_242:
            if ( v79 )
            {
              v80 = *(_QWORD *)(v79 + 16);
              v81 = v80 & 0xFFFFFFFFFFFFFFFCuLL;
              if ( v56 && v81 )
              {
                v81 ^= v79;
              }
              if ( v81 != v31 )
              {
                RtlpRbReportFatalError(v81, v31, v79);
              }
              if ( v56 )
              {
                v82 = v9 ^ v79;
              }
              else
              {
                v82 = v9;
              }
              *(_QWORD *)(v79 + 16) = v80 & 3 | v82;
            }
          }
          if ( v56 && v79 )
          {
            v79 ^= v9;
          }
          *(_QWORD *)(v9 + 8 * v104) = v79;
          if ( v56 )
          {
            v31 ^= v9;
            *v78 = v31;
          }
          else
          {
            *v78 = v9;
          }
          v8 = *(_DWORD *)(v9 + 16) & 3;
          *(_QWORD *)(v9 + 16) = v8 | v31;
          if ( (*(_BYTE *)&Tree->0 & 1) == 0 )
          {
            Tree->Root = (_RTL_BALANCED_NODE *)v108;
            return v8;
          }
          v97 = (unsigned __int64)Tree ^ v108;
          v98 = v108 != 0;
LABEL_331:
          v8 = v97 & -(__int64)v98;
          Tree->Root = (_RTL_BALANCED_NODE *)v8;
          return v8;
        }
      }
      v49 = *(_BYTE *)(v9 + 16);
      if ( (v49 & 1) != 0 )
      {
        LOBYTE(v8) = v49 & 0xFE;
        *(_BYTE *)(v9 + 16) = v8;
        *(_BYTE *)(v31 + 16) |= 1u;
        return v8;
      }
      *(_BYTE *)(v31 + 16) |= 1u;
      v8 = *(_QWORD *)(v9 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
      {
        if ( !v8 )
        {
          return v8;
        }
        v8 ^= v9;
      }
      if ( !v8 )
      {
        return v8;
      }
      v63 = *(_QWORD *)(v8 + 8);
      v64 = v9;
      v65 = v9;
      v66 = v9;
      if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v63 )
      {
        v63 ^= v8;
      }
      v9 = v8;
      v28 = v63 != v65;
      v106 = v28;
      v27 = v63 == v65;
      v107 = v27;
      v105 = v63 == v64;
      v29 = v63 != v64;
      v100 = v63 != v66;
    }
    v33 = (unsigned __int64)Tree->Root;
    if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v33 )
    {
      v33 ^= (unsigned __int64)Tree;
    }
    v34 = Tree->0;
    v108 = v33;
    v35 = *v32 & 0xFFFFFFFFFFFFFFFCuLL;
    v36 = *(_BYTE *)&v34 & 1;
    if ( v36 && v35 )
    {
      v35 ^= v31;
    }
    if ( v35 != v9 )
    {
      RtlpRbReportFatalError(v35, v9, v31);
    }
    v37 = *(_QWORD *)(v9 + 8 * v29);
    if ( v36 && v37 )
    {
      v37 ^= v9;
    }
    if ( v37 != v31 )
    {
      RtlpRbReportFatalError(v37, v31, v9);
    }
    v38 = *(_QWORD *)(v9 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v36 )
    {
      if ( !v38 )
      {
        goto LABEL_82;
      }
      v38 ^= v9;
    }
    if ( v38 )
    {
      v39 = *(_QWORD *)(v38 + 8);
      if ( v36 && v39 )
      {
        v39 ^= v38;
      }
      if ( v39 == v9 )
      {
        if ( v36 )
        {
          v40 = v31 ^ v38;
        }
        else
        {
          v40 = v31;
        }
        *(_QWORD *)(v38 + 8) = v40;
      }
      else
      {
        v60 = *(_QWORD *)v38;
        if ( v36 && v60 )
        {
          v60 ^= v38;
        }
        if ( v60 != v9 )
        {
          RtlpRbReportFatalError(v60, v9, v38);
        }
        if ( v36 )
        {
          v61 = v31 ^ v38;
        }
        else
        {
          v61 = v31;
        }
        *(_QWORD *)v38 = v61;
      }
LABEL_94:
      if ( v36 && v38 )
      {
        v38 ^= v31;
      }
      *v32 = v38 | *(_DWORD *)v32 & 3;
      v41 = (__int64 *)(v31 + 8 * v105);
      v42 = *v41;
      if ( v36 )
      {
        if ( !v42 )
        {
          goto LABEL_109;
        }
        v42 ^= v31;
      }
      if ( v42 )
      {
        v43 = *(_QWORD *)(v42 + 16);
        v44 = v43 & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v36 && v44 )
        {
          v44 ^= v42;
        }
        if ( v44 != v31 )
        {
          RtlpRbReportFatalError(v44, v31, v42);
        }
        if ( v36 )
        {
          v45 = v9 ^ v42;
        }
        else
        {
          v45 = v9;
        }
        *(_QWORD *)(v42 + 16) = v45 | v43 & 3;
      }
LABEL_109:
      if ( v36 && v42 )
      {
        *(_QWORD *)(v9 + 8 * v29) = v9 ^ v42;
      }
      else
      {
        *(_QWORD *)(v9 + 8 * v29) = v42;
        if ( !v36 )
        {
          *v41 = v9;
          goto LABEL_113;
        }
      }
      v31 ^= v9;
      *v41 = v31;
LABEL_113:
      *(_QWORD *)(v9 + 16) = v31 | *(_DWORD *)(v9 + 16) & 3;
      v46 = (_RTL_BALANCED_NODE *)v108;
      if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
      {
        v46 = (_RTL_BALANCED_NODE *)(((unsigned __int64)Tree ^ v108) & -(__int64)(v108 != 0));
      }
      Tree->Root = v46;
      *(_BYTE *)v32 &= ~1u;
      *(_BYTE *)(v9 + 16) |= 1u;
      v30 = Tree->0;
      v31 = *(_QWORD *)(v9 + 8 * v29);
      if ( (*(_BYTE *)&v30 & 1) != 0 && v31 )
      {
        v31 ^= v9;
      }
      v28 = v106;
      v27 = v107;
      goto LABEL_119;
    }
LABEL_82:
    if ( v108 != v9 )
    {
      RtlpRbReportFatalError(v108, v9, (__int64)&v108);
    }
    v108 = v31;
    goto LABEL_94;
  }
LABEL_12:
  if ( v7 )
  {
    *(_QWORD *)(v7 + 16) = 0LL;
  }
  v11 = (__int64)Tree->Root;
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v11 )
  {
    v11 ^= (unsigned __int64)Tree;
  }
  if ( (PRTL_BALANCED_NODE)v11 != Node )
  {
    RtlpRbReportFatalError(v11, (__int64)Node, (__int64)Tree);
  }
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
  {
    v8 = -v7;
    Tree->Min = (_RTL_BALANCED_NODE *)(((unsigned __int64)Tree ^ v7) & -(__int64)(v7 != 0));
    *(_BYTE *)&Tree->0 |= 1u;
  }
  else
  {
    Tree->Min = (_RTL_BALANCED_NODE *)v7;
  }
  if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
  {
    v97 = (unsigned __int64)Tree ^ v7;
    v98 = v7 != 0;
    goto LABEL_331;
  }
  Tree->Root = (_RTL_BALANCED_NODE *)v7;
  return v8;
}
