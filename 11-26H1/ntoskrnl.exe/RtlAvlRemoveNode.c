/*
 * XREFs of RtlAvlRemoveNode
 * Callers:
 *     ExpWnfDeleteNameInstance
 *     IopMcRemoveMdlPagesFromTable
 *     MiAllocateLargeZeroPages
 *     MiClearRangeInPartitionTree
 *     MiCombiningInProgress
 *     MiDeleteFileExtentList
 *     MiDeleteKernelStackNode
 *     MiDeletePartitionPageNodes
 *     MiDeleteStaleCacheMaps
 *     MiFinishChildPartitionHotAdd
 *     MiFreeCombineBlock
 *     MiFreePartitionTree
 *     MiHotAddPartitionMemory
 *     MiHotRemoveHugeRange
 *     MiInitializeDriverPtes
 *     MiInsertCopyExtents
 *     MiInsertHotPatchRecord
 *     MiInsertPartitionPages
 *     MiInsertSecureImageActivePatch
 *     MiMakeEntireHugePfnGood
 *     MiMarkHugePfnGood
 *     MiMergeCopyExtents
 *     MiMergePageNodes
 *     MiPartitionDeleteMemoryNode
 *     MiProcessCrcList
 *     MiRemoveBasedSection
 *     MiRemoveClone
 *     MiRemoveEntryNotifySentinel
 *     MiRemoveFaultNode
 *     MiRemoveFromSystemSpace
 *     MiRemoveIoPageExclusion
 *     MiRemoveListSentinel
 *     MiRemoveLoaderEntry
 *     MiRemoveMappingNode
 *     MiRemovePartitionPages
 *     MiRemovePendingBadPageNode
 *     MiRemoveSharedCommitNode
 *     MiRemoveUserPhysicalPagesView
 *     MiRemoveVad
 *     MiReplaceSystemProtoPtesNode
 *     MiReturnPartitionPagesToParent
 *     MiUpdatePageFileList
 *     MiUpdatePerSessionProto
 *     MiUpdateSystemProtoPtesTree
 *     MiWalkAllWorkingSets
 *     MmManageFaultRange
 *     MmRemoveSecureImageActivePatch
 *     MmUnlockPages
 *     MmUpdateMdlTrackerForMdlSwitch
 *     PsAdjustBasicEnclaveThreadList
 *     PsCallEnclave
 *     PspUnlinkSessionId
 *     RtlRemoveDynamicEHContinuationTarget
 *     RtlRemoveDynamicEnforcedAddressRange
 * Callees:
 *     RtlpRbReportFatalError
 *     RtlpTreeDoubleRotateNodes
 */

char __fastcall RtlAvlRemoveNode(struct _LIST_ENTRY *a1, __int64 a2)
{
  __int64 v2; // r14
  __int64 v3; // rbp
  struct _LIST_ENTRY *v4; // rdi
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  __int64 Flink; // rcx
  char v9; // bp
  _BYTE *v10; // r14
  char v11; // si
  unsigned __int8 v12; // r15
  __int64 v13; // r12
  unsigned __int64 v14; // r12
  bool v15; // zf
  signed __int64 v16; // rdi
  int v17; // r12d
  __int64 v18; // r15
  unsigned __int64 v19; // rcx
  unsigned __int64 v20; // rcx
  unsigned __int64 v21; // rcx
  __int64 v22; // rcx
  unsigned __int64 v23; // r14
  __int64 *v24; // rax
  __int64 v25; // rdi
  unsigned __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // r15
  __int64 *v29; // rsi
  __int64 v30; // rsi
  unsigned __int64 v31; // rcx
  char v32; // cl
  _BOOL8 v33; // r15
  __int64 v34; // rcx
  char v35; // dl
  unsigned __int8 v36; // cl
  __int64 v38; // [rsp+78h] [rbp+10h]
  char v39; // [rsp+78h] [rbp+10h]
  _BOOL8 v40; // [rsp+80h] [rbp+18h]
  _BOOL8 v41; // [rsp+88h] [rbp+20h]

  v2 = *(_QWORD *)a2;
  v3 = *(_QWORD *)(a2 + 8);
  v4 = (struct _LIST_ENTRY *)v3;
  if ( *(_QWORD *)a2 )
  {
    v4 = *(struct _LIST_ENTRY **)a2;
  }
  v6 = -v2;
  if ( (-(__int64)(v2 != 0) & v3) != 0 )
  {
    if ( (*(_BYTE *)(a2 + 16) & 3) == 3 )
    {
      v16 = *(_QWORD *)a2;
      if ( *(_QWORD *)(v2 + 8) )
      {
        do
        {
          v7 = v16;
          v17 = 1;
          v16 = *(_QWORD *)(v16 + 8);
        }
        while ( *(_QWORD *)(v16 + 8) );
        v38 = 1LL;
      }
      else
      {
        v17 = 0;
        v38 = 0LL;
        v7 = *(_QWORD *)a2;
      }
      v18 = *(_QWORD *)v16;
    }
    else
    {
      v16 = *(_QWORD *)(a2 + 8);
      if ( *(_QWORD *)v3 )
      {
        do
        {
          v7 = v16;
          v17 = 0;
          v16 = *(_QWORD *)v16;
        }
        while ( *(_QWORD *)v16 );
        v38 = 0LL;
      }
      else
      {
        v17 = 1;
        v38 = 1LL;
        v7 = *(_QWORD *)(a2 + 8);
      }
      v18 = *(_QWORD *)(v16 + 8);
    }
    *(_QWORD *)v16 = v2;
    *(_QWORD *)(v16 + 8) = v3;
    v19 = *(_QWORD *)(v2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v19 != a2 )
    {
      RtlpRbReportFatalError(v19, a2, v2);
    }
    *(_QWORD *)(v2 + 16) = v16 | *(_DWORD *)(v2 + 16) & 3;
    v20 = *(_QWORD *)(v3 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v20 != a2 )
    {
      RtlpRbReportFatalError(v20, a2, v3);
    }
    *(_QWORD *)(v3 + 16) = v16 | *(_DWORD *)(v3 + 16) & 3;
    v21 = *(_QWORD *)(v16 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v21 != v7 )
    {
      RtlpRbReportFatalError(v21, v7, v16);
    }
    *(_QWORD *)(v7 + 8 * v38) = v18;
    if ( v18 )
    {
      v22 = *(_QWORD *)(v18 + 16);
      if ( v22 != v16 )
      {
        RtlpRbReportFatalError(v22, v16, v18);
      }
      *(_QWORD *)(v18 + 16) = v7;
    }
    v6 = *(_QWORD *)(a2 + 16);
    *(_QWORD *)(v16 + 16) = v6;
    v9 = v17 != 0 ? 3 : 1;
    v23 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v23 )
    {
      v33 = *(_QWORD *)(v23 + 8) == a2;
      v34 = *(_QWORD *)(v23 + 8 * v33);
      if ( v34 != a2 )
      {
        RtlpRbReportFatalError(v34, a2, *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL);
      }
      *(_QWORD *)(v23 + 8 * v33) = v16;
    }
    else
    {
      if ( a1->Flink != (struct _LIST_ENTRY *)a2 )
      {
        RtlpRbReportFatalError((__int64)a1->Flink, a2, (__int64)a1);
      }
      a1->Flink = (struct _LIST_ENTRY *)v16;
    }
    while ( 1 )
    {
LABEL_11:
      v10 = (_BYTE *)(v7 + 16);
      v11 = *(_BYTE *)(v7 + 16);
      v12 = v11 & 3;
      if ( (v11 & 3) == ((unsigned __int8)v9 ^ 2) )
      {
        *v10 = v11 & 0xFC;
        v13 = *(_QWORD *)v10;
      }
      else
      {
        if ( !v12 )
        {
          LOBYTE(v6) = v11 ^ (v9 ^ v11) & 3;
          *v10 = v6;
          return v6;
        }
        v13 = *(_QWORD *)v10;
        v24 = (__int64 *)(v7 + 8);
        if ( v9 != 1 )
        {
          v24 = (__int64 *)v7;
        }
        v25 = *v24;
        v39 = *(_BYTE *)(*v24 + 16) & 3;
        if ( v39 == ((unsigned __int8)v9 ^ 2) )
        {
          v6 = RtlpTreeDoubleRotateNodes((__int64 *)a1, v7, v25, v9 == 1);
          *v10 &= 0xFCu;
          v7 = v6;
          v35 = *(_BYTE *)(v25 + 16);
          *(_BYTE *)(v25 + 16) = v35 & 0xFC;
          v36 = *(_BYTE *)(v6 + 16);
          LODWORD(v6) = v36 & 3;
          if ( v12 == (_DWORD)v6 )
          {
            LOBYTE(v6) = *v10;
            *v10 ^= (v12 ^ *v10 ^ 0xFE) & 3;
          }
          else if ( v12 == ((v36 ^ 0xFE) & 3) )
          {
            *(_BYTE *)(v25 + 16) = v35 ^ (v35 ^ v11) & 3;
          }
          *(_BYTE *)(v7 + 16) &= 0xFCu;
        }
        else
        {
          v26 = *(_QWORD *)(v25 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v26 != v7 )
          {
            RtlpRbReportFatalError(v26, v7, v25);
          }
          v40 = v9 != 1;
          v41 = v9 == 1;
          v27 = *(_QWORD *)(v7 + 8 * v41);
          if ( v27 != v25 )
          {
            RtlpRbReportFatalError(v27, v25, v7);
          }
          v28 = *(_QWORD *)v10;
          v29 = (__int64 *)(*(_QWORD *)v10 & 0xFFFFFFFFFFFFFFFCuLL);
          if ( v29 )
          {
            if ( v29[1] == v7 )
            {
              v29[1] = v25;
            }
            else
            {
              if ( *v29 != v7 )
              {
                RtlpRbReportFatalError(*v29, v7, *(_QWORD *)v10 & 0xFFFFFFFFFFFFFFFCuLL);
              }
              *v29 = v25;
            }
          }
          else
          {
            if ( a1->Flink != (struct _LIST_ENTRY *)v7 )
            {
              RtlpRbReportFatalError((__int64)a1->Flink, v7, (__int64)a1);
            }
            a1->Flink = (struct _LIST_ENTRY *)v25;
          }
          *(_QWORD *)(v25 + 16) ^= (*(_QWORD *)(v25 + 16) ^ v28) & 0xFFFFFFFFFFFFFFFCuLL;
          v30 = *(_QWORD *)(v25 + 8 * v40);
          if ( v30 )
          {
            v31 = *(_QWORD *)(v30 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
            if ( v31 != v25 )
            {
              RtlpRbReportFatalError(v31, v25, *(_QWORD *)(v25 + 8 * v40));
            }
            *(_QWORD *)(v30 + 16) = v7 | *(_DWORD *)(v30 + 16) & 3;
          }
          *(_QWORD *)(v7 + 8 * v41) = v30;
          *(_QWORD *)(v25 + 8 * v40) = v7;
          v6 = v25 | *(_DWORD *)v10 & 3;
          *(_QWORD *)v10 = v6;
          v32 = *(_BYTE *)(v25 + 16);
          if ( !v39 )
          {
            LOBYTE(v6) = v32 ^ (v9 ^ v32 ^ 0xFE) & 3;
            *(_BYTE *)(v25 + 16) = v6;
            return v6;
          }
          v7 = v25;
          *(_BYTE *)(v25 + 16) = v32 & 0xFC;
          *v10 &= 0xFCu;
        }
      }
      v14 = v13 & 0xFFFFFFFFFFFFFFFCuLL;
      if ( !v14 )
      {
        return v6;
      }
      v15 = *(_QWORD *)(v14 + 8) == v7;
      v9 = 3;
      v7 = v14;
      if ( !v15 )
      {
        v9 = 1;
      }
    }
  }
  v7 = *(_QWORD *)(a2 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v4 )
  {
    Flink = (__int64)v4[1].Flink;
    if ( Flink != a2 )
    {
      RtlpRbReportFatalError(Flink, a2, (__int64)v4);
    }
    v4[1].Flink = (struct _LIST_ENTRY *)v7;
  }
  if ( v7 )
  {
    if ( *(_QWORD *)(v7 + 8) == a2 )
    {
      v9 = 3;
      *(_QWORD *)(v7 + 8) = v4;
    }
    else
    {
      if ( *(_QWORD *)v7 != a2 )
      {
        RtlpRbReportFatalError(*(_QWORD *)v7, a2, v7);
      }
      v9 = 1;
      *(_QWORD *)v7 = v4;
    }
    goto LABEL_11;
  }
  if ( a1->Flink != (struct _LIST_ENTRY *)a2 )
  {
    RtlpRbReportFatalError((__int64)a1->Flink, a2, (__int64)a1);
  }
  a1->Flink = v4;
  return v6;
}
