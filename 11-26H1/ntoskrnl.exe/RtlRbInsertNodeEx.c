/*
 * XREFs of RtlRbInsertNodeEx
 * Callers:
 *     ?KiAbConvertWaiterToOwnerEntry@LegacyAutoBoost@@YAXPEAU_KTHREAD@@PEAU_KLOCK_ENTRY@@K@Z
 *     ?KiAbEntryGetLockedHeadEntry@LegacyAutoBoost@@YAPEAU_KLOCK_ENTRY@@PEAU2@KPEAU_KLOCK_QUEUE_HANDLE@@@Z
 *     ?KiAbEntryUpdateOwnerTreePosition@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0@Z
 *     ?KiAbEntryUpdateWaiterTreePosition@LegacyAutoBoost@@YAXPEAU_KLOCK_ENTRY@@0@Z
 *     ?KiAbpConvertWaiterToOwner@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@K@Z
 *     ?KiAbpEntryUpdateOwnerTreePosition@AutoBoost@@YAXPEAU_AB_HEAD_ENTRY@1@PEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpEntryUpdateWaiterTreePosition@AutoBoost@@YAXPEAU_AB_HEAD_ENTRY@1@PEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpProcessEntry@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_ENTRY@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiAbpProcessEntryAddToTree@AutoBoost@@YAXPEAU_AB_THREAD_ENTRY@1@@Z
 *     ?KiAbpProcessThreadState@AutoBoost@@YAXPEAU_KTHREAD@@PEAU_AB_THREAD_STATE@1@PEAU_AB_BOOST_CONTEXT@1@@Z
 *     ?KiInsertSchedulingGroupQueue@@YAXPEAU_KPRCB@@PEAU_KSCB@@E@Z
 *     EtwpRegisterPrivateSession
 *     EtwpSetProviderTraitsCommon
 *     ExpUpdateTimerConfigurationWorker
 *     HalpAllocateCommonBufferEntry
 *     HvpViewMapCreateViewsForRegion
 *     HvpViewMapPromoteRangeToMapping
 *     IoStartDiskIoAttributionForContext
 *     KasanDriverLoadImageInternal
 *     KeInitializeClock
 *     KeInsertCallbackRegistrationEntry
 *     KiGetSystemServiceTraceTable
 *     KiInsertTimer2WithCollectionLockHeld
 *     KiSetClockInterval
 *     MiBitmapsCachedEntryLengthChanged
 *     MiCoalescePageFileBitmapsCache
 *     MiCreatePagefileMemoryExtents
 *     MiFlowThroughInsertNode
 *     MiInitializePagefileBitmapsCache
 *     MiInsertPageFileMemoryExtents
 *     MiInsertSlabEntry
 *     MiInvalidatePageFileBitmapsCache
 *     MiLogNonStealNonPagedPoolEntries
 *     MiRescanPageFileBitmapPortion
 *     MxConstructLoaderMemoryTree
 *     MxInsertAllUsedRegionsInLoaderTree
 *     MxInsertFreeZeroMemoryDescriptor
 *     MxInsertFreeZeroPages
 *     MxInsertUsedRegionsInLoaderTree
 *     PfSnGetFileInformation
 *     PfSnSetAltPrefetchParam
 *     PspJobIoRateVolumeEntryInsert
 *     RtlCompareExchangePointerMapping
 *     RtlpHpLargeAlloc
 *     RtlpHpPgInsertBusyDescriptor
 *     RtlpHpSegFreeRangeInsert
 *     RtlpHpSegPageRangeShrink
 *     RtlpHpVaMgrFree
 *     RtlpHpVsChunkFree
 *     RtlpHpVsFreeChunkInsert
 *     VmpFaultEntryInsert
 *     VmpInsertMemoryRange
 *     VmpSplitMemoryRange
 *     VmpUpdatePinRangesForFirstPin
 * Callees:
 *     RtlpRbReportFatalError
 */

BOOLEAN RtlRbInsertNodeEx(PRTL_RB_TREE Tree, PRTL_BALANCED_NODE Parent, BOOLEAN Right, PRTL_BALANCED_NODE Node)
{
  __int64 v4; // rdi
  __int64 v5; // rbx
  unsigned __int64 v7; // rax
  _RTL_BALANCED_NODE *v8; // rcx
  bool v9; // zf
  unsigned __int64 v10; // rcx
  char v11; // dl
  $7D93978C745EB1C2D28075BAF55422B4 v12; // r12
  unsigned __int64 v13; // r14
  char v14; // cl
  __int64 v15; // r15
  _BOOL8 v16; // rbp
  _BOOL8 v17; // r9
  __int64 v18; // rax
  unsigned __int64 v19; // rdi
  __int64 v20; // rax
  unsigned __int64 v21; // rax
  __int64 v22; // rdi
  __int64 v23; // rdx
  unsigned __int64 v24; // rcx
  unsigned __int64 v25; // rax
  unsigned __int64 v26; // rcx
  _RTL_BALANCED_NODE *v27; // rcx
  unsigned __int64 v28; // rcx
  int v29; // r12d
  __int64 v30; // rcx
  __int64 v31; // rcx
  unsigned __int64 v32; // rcx
  __int64 v33; // rbp
  unsigned __int64 v34; // r13
  __int64 v35; // rdx
  unsigned __int64 v36; // rcx
  __int64 v37; // rax
  __int64 v38; // rcx
  _RTL_BALANCED_NODE *v39; // rbp
  unsigned __int64 Root; // rax
  unsigned __int64 v41; // rcx
  int v42; // ebp
  __int64 v43; // rcx
  _RTL_BALANCED_NODE *Min; // rcx
  __int64 v45; // rcx
  unsigned __int64 v46; // rax
  unsigned __int64 v47; // rcx
  _RTL_BALANCED_NODE *v48; // rax
  unsigned __int64 v49; // rcx
  __int64 v51; // [rsp+28h] [rbp-40h]
  unsigned __int64 v52; // [rsp+78h] [rbp+10h]
  __int64 v53; // [rsp+88h] [rbp+20h] BYREF

  v4 = (__int64)Node;
  Node->Children[0] = 0LL;
  v5 = (__int64)Parent;
  Node->Children[1] = 0LL;
  LOBYTE(v7) = *(_BYTE *)&Tree->0 & 1;
  v53 = 0LL;
  if ( Parent )
  {
    v8 = (_RTL_BALANCED_NODE *)((unsigned __int64)Node ^ (unsigned __int64)Parent);
    v9 = (_BYTE)v7 == 0;
    LOBYTE(v7) = Right;
    if ( v9 )
    {
      v8 = Node;
    }
    Parent->Children[Right] = v8;
    v10 = (unsigned __int64)Node ^ (unsigned __int64)Parent;
    if ( (*(_BYTE *)&Tree->0 & 1) == 0 )
    {
      v10 = (unsigned __int64)Parent;
    }
    Node->ParentValue = v10 | 1;
    if ( !Right )
    {
      Min = Tree->Min;
      if ( ((unsigned __int8)Min & 1) != 0 )
      {
        if ( Min == (_RTL_BALANCED_NODE *)1 )
        {
          goto LABEL_9;
        }
        v7 = (unsigned __int64)Min ^ ((unsigned __int64)Tree | 1);
      }
      else
      {
        v7 = (unsigned __int64)Tree->Min;
      }
      if ( Parent == (PRTL_BALANCED_NODE)v7 )
      {
        if ( ((unsigned __int8)Min & 1) != 0 )
        {
          v49 = 0LL;
          LOBYTE(v7) = (unsigned __int8)Node ^ (unsigned __int8)Tree;
          if ( Node )
          {
            v49 = (unsigned __int64)Node ^ (unsigned __int64)Tree;
          }
          Tree->Min = (_RTL_BALANCED_NODE *)v49;
          Tree->0 = ($7D93978C745EB1C2D28075BAF55422B4)(v49 | 1);
        }
        else
        {
          Tree->Min = Node;
        }
      }
    }
    while ( 1 )
    {
LABEL_9:
      v11 = *(_BYTE *)(v5 + 16);
      if ( (v11 & 1) == 0 )
      {
        return v7;
      }
      v12 = Tree->0;
      v13 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      v51 = v5;
      v14 = *(_BYTE *)&v12 & 1;
      if ( (*(_BYTE *)&v12 & 1) != 0 && v13 )
      {
        v13 ^= v5;
        v52 = v13;
        v15 = *(_QWORD *)v13;
      }
      else
      {
        v15 = *(_QWORD *)v13;
        v52 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( !v14 )
        {
          goto LABEL_15;
        }
      }
      if ( v15 )
      {
        v15 ^= v13;
      }
LABEL_15:
      v16 = v15 == v5;
      v17 = v15 != v5;
      v18 = *(_QWORD *)(v13 + 8 * v16);
      if ( v14 )
      {
        if ( !v18 )
        {
          goto LABEL_60;
        }
        v18 ^= v13;
      }
      if ( !v18 || (*(_BYTE *)(v18 + 16) & 1) == 0 )
      {
LABEL_60:
        if ( Right == v17 )
        {
          v34 = v52;
        }
        else
        {
          v28 = *(_QWORD *)(v4 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          v29 = *(_BYTE *)&v12 & 1;
          if ( v29 && v28 )
          {
            v28 ^= v4;
          }
          if ( v28 != v5 )
          {
            RtlpRbReportFatalError(v28, v5, v4);
          }
          v30 = *(_QWORD *)(v5 + 8 * v16);
          if ( v29 && v30 )
          {
            v30 ^= v5;
          }
          if ( v30 != v4 )
          {
            RtlpRbReportFatalError(v30, v4, v5);
          }
          v31 = *(_QWORD *)(v13 + 8 * v17);
          if ( v29 && v31 )
          {
            v31 ^= v13;
          }
          if ( v31 != v5 )
          {
            RtlpRbReportFatalError(v31, v5, v13);
          }
          v32 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v29 && v32 )
          {
            v32 ^= v5;
          }
          if ( v32 != v13 )
          {
            RtlpRbReportFatalError(v32, v13, v5);
          }
          if ( !v29 )
          {
            *(_QWORD *)(v13 + 8 * v17) = v4;
            *(_QWORD *)(v4 + 16) = v13 | *(_DWORD *)(v4 + 16) & 3;
            v33 = *(_QWORD *)(v4 + 8 * v17);
            v34 = v52;
            goto LABEL_84;
          }
          *(_QWORD *)(v13 + 8 * v17) = v4 ^ v13;
          *(_QWORD *)(v4 + 16) = v4 ^ v13 | *(_DWORD *)(v4 + 16) & 3;
          v33 = *(_QWORD *)(v4 + 8 * v17);
          v34 = v52;
          if ( v33 )
          {
            v33 ^= v4;
LABEL_84:
            if ( v33 )
            {
              v35 = *(_QWORD *)(v33 + 16);
              v36 = v35 & 0xFFFFFFFFFFFFFFFCuLL;
              if ( v29 && v36 )
              {
                v36 ^= v33;
              }
              if ( v36 != v4 )
              {
                RtlpRbReportFatalError(v36, v4, v33);
              }
              v37 = v5;
              if ( v29 )
              {
                v37 = v5 ^ v33;
              }
              *(_QWORD *)(v33 + 16) = v37 | v35 & 3;
            }
          }
          if ( v29 && v33 )
          {
            *(_QWORD *)(v5 + 8LL * (v15 == v5)) = v5 ^ v33;
LABEL_96:
            *(_QWORD *)(v4 + 8LL * (v15 != v5)) = v4 ^ v5;
            v38 = v4 ^ v5;
          }
          else
          {
            *(_QWORD *)(v5 + 8LL * (v15 == v5)) = v33;
            if ( v29 )
            {
              goto LABEL_96;
            }
            v38 = v4;
            *(_QWORD *)(v4 + 8LL * (v15 != v5)) = v5;
          }
          *(_QWORD *)(v5 + 16) = v38 | *(_DWORD *)(v5 + 16) & 3;
          v5 = v4;
        }
        v39 = Tree->Min;
        Root = (unsigned __int64)Tree->Root;
        if ( ((unsigned __int8)v39 & 1) != 0 && Root )
        {
          Root ^= (unsigned __int64)Tree;
        }
        v53 = Root;
        v41 = *(_QWORD *)(v5 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        v42 = (unsigned __int8)v39 & 1;
        if ( v42 && v41 )
        {
          v41 ^= v5;
        }
        if ( v41 != v13 )
        {
          RtlpRbReportFatalError(v41, v13, v5);
        }
        v43 = *(_QWORD *)(v13 + 8LL * (v15 != v51));
        if ( v42 && v43 )
        {
          v43 ^= v13;
        }
        if ( v43 != v5 )
        {
          RtlpRbReportFatalError(v43, v5, v13);
        }
        v19 = *(_QWORD *)(v13 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
        if ( v42 )
        {
          if ( !v19 )
          {
LABEL_111:
            if ( v53 != v13 )
            {
              RtlpRbReportFatalError(v53, v13, (__int64)&v53);
            }
            v53 = v5;
            goto LABEL_37;
          }
          v19 ^= v13;
        }
        if ( !v19 )
        {
          goto LABEL_111;
        }
        v20 = *(_QWORD *)(v19 + 8);
        if ( v42 && v20 )
        {
          v20 ^= v19;
        }
        if ( v20 == v13 )
        {
          v21 = v5 ^ v19;
          if ( !v42 )
          {
            v21 = v5;
          }
          *(_QWORD *)(v19 + 8) = v21;
        }
        else
        {
          v45 = *(_QWORD *)v19;
          if ( v42 && v45 )
          {
            v45 ^= v19;
          }
          if ( v45 != v13 )
          {
            RtlpRbReportFatalError(v45, v13, v19);
          }
          v46 = v5 ^ v19;
          if ( !v42 )
          {
            v46 = v5;
          }
          *(_QWORD *)v19 = v46;
        }
LABEL_37:
        if ( v42 && v19 )
        {
          v19 ^= v5;
        }
        *(_QWORD *)(v5 + 16) = v19 | *(_DWORD *)(v5 + 16) & 3;
        v22 = *(_QWORD *)(v5 + 8LL * (v15 == v51));
        if ( v42 )
        {
          if ( v22 )
          {
            v22 ^= v5;
            goto LABEL_43;
          }
        }
        else
        {
LABEL_43:
          if ( v22 )
          {
            v23 = *(_QWORD *)(v22 + 16);
            v24 = v23 & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v42 && v24 )
            {
              v24 ^= v22;
            }
            if ( v24 != v5 )
            {
              RtlpRbReportFatalError(v24, v5, v22);
            }
            v25 = v13 ^ v22;
            if ( !v42 )
            {
              v25 = v13;
            }
            *(_QWORD *)(v22 + 16) = v25 | v23 & 3;
          }
        }
        if ( v42 && v22 )
        {
          *(_QWORD *)(v34 + 8LL * (v15 != v51)) = v13 ^ v22;
LABEL_55:
          *(_QWORD *)(v5 + 8LL * (v15 == v51)) = v5 ^ v13;
          v26 = v5 ^ v13;
        }
        else
        {
          *(_QWORD *)(v13 + 8LL * (v15 != v51)) = v22;
          if ( v42 )
          {
            goto LABEL_55;
          }
          v26 = v5;
          *(_QWORD *)(v5 + 8LL * (v15 == v51)) = v13;
        }
        v7 = v26 | *(_DWORD *)(v13 + 16) & 3;
        *(_QWORD *)(v13 + 16) = v7;
        if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
        {
          v27 = 0LL;
          LOBYTE(v7) = (unsigned __int8)Tree ^ v53;
          if ( v53 )
          {
            v27 = (_RTL_BALANCED_NODE *)((unsigned __int64)Tree ^ v53);
          }
        }
        else
        {
          v27 = (_RTL_BALANCED_NODE *)v53;
        }
        Tree->Root = v27;
        *(_BYTE *)(v13 + 16) |= 1u;
        *(_BYTE *)(v5 + 16) &= ~1u;
        return v7;
      }
      *(_BYTE *)(v5 + 16) = v11 & 0xFE;
      *(_BYTE *)(v18 + 16) &= ~1u;
      v7 = *(_QWORD *)(v13 + 16);
      v5 = v7 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( (*(_BYTE *)&Tree->0 & 1) != 0 )
      {
        if ( !v5 )
        {
          return v7;
        }
        v5 ^= v13;
      }
      if ( !v5 )
      {
        return v7;
      }
      v4 = v13;
      *(_BYTE *)(v13 + 16) = v7 | 1;
      v7 = *(_QWORD *)v5;
      if ( (*(_BYTE *)&Tree->0 & 1) != 0 && v7 )
      {
        v7 ^= v5;
      }
      Right = v13 != v7;
    }
  }
  if ( (_BYTE)v7 )
  {
    v47 = (unsigned __int64)Node ^ (unsigned __int64)Tree;
    v48 = 0LL;
    if ( Node )
    {
      v48 = (_RTL_BALANCED_NODE *)v47;
    }
    Tree->Root = v48;
    v7 = 0LL;
    if ( Node )
    {
      v7 = v47;
    }
    Tree->Min = (_RTL_BALANCED_NODE *)v7;
    LOBYTE(v7) = v7 | 1;
    Tree->0 = ($7D93978C745EB1C2D28075BAF55422B4)v7;
    Node->ParentValue = 0LL;
  }
  else
  {
    Tree->Root = Node;
    Tree->Min = Node;
    Node->ParentValue = 0LL;
  }
  return v7;
}
