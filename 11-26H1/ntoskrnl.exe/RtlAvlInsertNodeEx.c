/*
 * XREFs of RtlAvlInsertNodeEx
 * Callers:
 *     ExpWnfCreateNameInstance
 *     IopMcAddMdlPagesToTable
 *     MiActivateCombineBlock
 *     MiAddMdlTracker
 *     MiAddPendingBadPageNode
 *     MiAddRangeToPartitionTree
 *     MiBeginPageAccessor
 *     MiCheckLostBadPageNode
 *     MiCombiningInProgress
 *     MiCreateEnclaveRegions
 *     MiCreateIoPageExclusion
 *     MiCreateKernelStackNode
 *     MiFindLargePageMemory
 *     MiFreePartitionTree
 *     MiHotRemoveHugeRange
 *     MiInitializeDriverPtes
 *     MiInsertBasedSection
 *     MiInsertClone
 *     MiInsertExtentList
 *     MiInsertHotPatchRecord
 *     MiInsertInSystemSpace
 *     MiInsertMappingNode
 *     MiInsertPreviouslyRegisteredHotPatchRecord
 *     MiInsertSecureImageActivePatch
 *     MiInsertSharedCommitNode
 *     MiInsertSubsectionNode
 *     MiInsertVad
 *     MiLoadHotPatchForUserSid
 *     MiMakeIoRangePermanent
 *     MiMarkHugePfnBad
 *     MiMergePageNodes
 *     MiPostInsertVad
 *     MiProcessCrcList
 *     MiReferenceIoPages
 *     MiRemoveEntryNotifySentinel
 *     MiRemoveListSentinel
 *     MiRemovePartitionPages
 *     MiReplaceSystemProtoPtesNode
 *     MiUpdateDriverLoadInProgress
 *     MiUpdatePageFileList
 *     MiUpdatePerSessionProto
 *     MiWalkAllWorkingSets
 *     MmManageFaultRange
 *     MmUpdateMdlTrackerForMdlSwitch
 *     PsAdjustBasicEnclaveThreadList
 *     PsCallEnclave
 *     PsLoadVsmEnclaveData
 *     PspMakeSessionVisible
 *     RtlAddDynamicEHContinuationTarget
 *     RtlAddDynamicEnforcedAddressRange
 * Callees:
 *     RtlpRbReportFatalError
 */

char __fastcall RtlAvlInsertNodeEx(LIST_ENTRY *a1, unsigned __int64 a2, bool a3, _QWORD *a4)
{
  unsigned __int64 v4; // rax
  bool v5; // r14
  __int64 v6; // rdi
  unsigned __int64 v7; // rbx
  char v9; // bp
  unsigned __int8 v10; // si
  BOOL v11; // r12d
  __int64 *v12; // r15
  __int64 v13; // r15
  unsigned __int64 v14; // rcx
  _BOOL8 v15; // r13
  __int64 v16; // rcx
  __int64 v17; // rcx
  unsigned __int64 v18; // rcx
  __int64 v19; // r14
  unsigned __int64 v20; // rcx
  unsigned int v21; // r12d
  unsigned __int64 v22; // rcx
  __int64 v23; // r13
  __int64 v24; // rcx
  __int64 v25; // r14
  __int64 *v26; // r12
  _BOOL8 v27; // r12
  unsigned __int64 v28; // rcx
  __int64 v29; // rcx
  __int64 v30; // rsi
  __int64 *v31; // r15
  __int64 v32; // rsi
  unsigned __int64 v33; // rcx
  __int64 v34; // r14
  unsigned __int64 v35; // rcx
  char v36; // dl
  __int64 v39; // [rsp+68h] [rbp+10h]
  __int64 v40; // [rsp+68h] [rbp+10h]

  LOBYTE(v4) = 0;
  v5 = a3;
  *a4 = 0LL;
  v6 = (__int64)a4;
  a4[1] = 0LL;
  v7 = a2;
  a4[2] = a2;
  if ( !a2 )
  {
    a1->Flink = (struct _LIST_ENTRY *)a4;
    return v4;
  }
  *(_QWORD *)(a2 + 8LL * a3) = a4;
  while ( 1 )
  {
    v9 = *(_BYTE *)(v7 + 16);
    LOBYTE(v4) = 2 * v5 - 1;
    v10 = v9 & 3;
    if ( (v9 & 3) != 0 )
    {
      break;
    }
    v6 = v7;
    LOBYTE(v4) = v9 ^ (v9 ^ v4) & 3;
    *(_BYTE *)(v7 + 16) = v4;
    v7 = *(_QWORD *)(v7 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( !v7 )
    {
      return v4;
    }
    v5 = *(_QWORD *)v7 != v6;
  }
  if ( v10 != (v4 & 3) )
  {
    *(_BYTE *)(v7 + 16) = v9 & 0xFC;
    return v4;
  }
  v11 = v5;
  if ( (*(_BYTE *)(v6 + 16) & 3) != v10 )
  {
    if ( v5 )
    {
      v12 = (__int64 *)v6;
    }
    else
    {
      v12 = (__int64 *)(v6 + 8);
    }
    v13 = *v12;
    v14 = *(_QWORD *)(v13 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v14 != v6 )
    {
      RtlpRbReportFatalError(v14, v6, v13);
    }
    v15 = v5;
    v39 = !v5;
    v16 = *(_QWORD *)(v6 + 8 * v39);
    if ( v16 != v13 )
    {
      RtlpRbReportFatalError(v16, v13, v6);
    }
    v17 = *(_QWORD *)(v7 + 8LL * v5);
    if ( v17 != v6 )
    {
      RtlpRbReportFatalError(v17, v6, v7);
    }
    v18 = *(_QWORD *)(v6 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v18 != v7 )
    {
      RtlpRbReportFatalError(v18, v7, v6);
    }
    *(_QWORD *)(v7 + 8LL * v5) = v13;
    *(_QWORD *)(v13 + 16) = v7 | *(_DWORD *)(v13 + 16) & 3;
    v19 = *(_QWORD *)(v13 + 8LL * v5);
    if ( v19 )
    {
      v20 = *(_QWORD *)(v19 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
      if ( v20 != v13 )
      {
        RtlpRbReportFatalError(v20, v13, *(_QWORD *)(v13 + 8 * v15));
      }
      *(_QWORD *)(v19 + 16) = v6 | *(_DWORD *)(v19 + 16) & 3;
    }
    v21 = !v11;
    *(_QWORD *)(v6 + 8 * v39) = v19;
    *(_QWORD *)(v13 + 8 * v15) = v6;
    *(_QWORD *)(v6 + 16) = v13 | *(_DWORD *)(v6 + 16) & 3;
    v22 = *(_QWORD *)(v13 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v22 != v7 )
    {
      RtlpRbReportFatalError(v22, v7, v13);
    }
    v23 = v21 ^ 1LL;
    v40 = v21;
    v24 = *(_QWORD *)(v7 + 8 * v23);
    if ( v24 != v13 )
    {
      RtlpRbReportFatalError(v24, v13, v7);
    }
    v25 = *(_QWORD *)(v7 + 16);
    v26 = (__int64 *)(v25 & 0xFFFFFFFFFFFFFFFCuLL);
    if ( (v25 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
    {
      if ( v26[1] == v7 )
      {
        v26[1] = v13;
LABEL_48:
        *(_QWORD *)(v13 + 16) ^= (*(_QWORD *)(v13 + 16) ^ v25) & 0xFFFFFFFFFFFFFFFCuLL;
        v34 = *(_QWORD *)(v13 + 8 * v40);
        if ( v34 )
        {
          v35 = *(_QWORD *)(v34 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
          if ( v35 != v13 )
          {
            RtlpRbReportFatalError(v35, v13, *(_QWORD *)(v13 + 8 * v40));
          }
          *(_QWORD *)(v34 + 16) = v7 | *(_DWORD *)(v34 + 16) & 3;
        }
        *(_QWORD *)(v7 + 8 * v23) = v34;
        *(_QWORD *)(v13 + 8 * v40) = v7;
        v4 = v13 | *(_DWORD *)(v7 + 16) & 3;
        *(_QWORD *)(v7 + 16) = v4;
        *(_BYTE *)(v7 + 16) = v4 & 0xFC;
        v36 = *(_BYTE *)(v6 + 16);
        *(_BYTE *)(v6 + 16) = v36 & 0xFC;
        LODWORD(v4) = *(_BYTE *)(v13 + 16) & 3;
        if ( v10 == (_DWORD)v4 )
        {
          LOBYTE(v4) = *(_BYTE *)(v7 + 16);
          *(_BYTE *)(v7 + 16) = v4 ^ (v10 ^ v4 ^ 0xFE) & 3;
          *(_BYTE *)(v13 + 16) &= 0xFCu;
        }
        else
        {
          if ( v10 == ((*(_BYTE *)(v13 + 16) ^ 0xFE) & 3) )
          {
            LOBYTE(v4) = v36 ^ (v9 ^ v36) & 3;
            *(_BYTE *)(v6 + 16) = v4;
          }
          *(_BYTE *)(v13 + 16) &= 0xFCu;
        }
        return v4;
      }
    }
    else
    {
      v26 = (__int64 *)a1;
    }
    if ( *v26 != v7 )
    {
      RtlpRbReportFatalError(*v26, v7, (__int64)v26);
    }
    *v26 = v13;
    goto LABEL_48;
  }
  v27 = !v5;
  v28 = *(_QWORD *)(v6 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
  if ( v28 != v7 )
  {
    RtlpRbReportFatalError(v28, v7, v6);
  }
  v29 = *(_QWORD *)(v7 + 8LL * v5);
  if ( v29 != v6 )
  {
    RtlpRbReportFatalError(v29, v6, v7);
  }
  v30 = *(_QWORD *)(v7 + 16);
  v31 = (__int64 *)(v30 & 0xFFFFFFFFFFFFFFFCuLL);
  if ( (v30 & 0xFFFFFFFFFFFFFFFCuLL) != 0 )
  {
    if ( v31[1] == v7 )
    {
      v31[1] = v6;
    }
    else
    {
      if ( *v31 != v7 )
      {
        RtlpRbReportFatalError(*v31, v7, *(_QWORD *)(v7 + 16) & 0xFFFFFFFFFFFFFFFCuLL);
      }
      *v31 = v6;
    }
  }
  else
  {
    if ( a1->Flink != (struct _LIST_ENTRY *)v7 )
    {
      RtlpRbReportFatalError((__int64)a1->Flink, v7, (__int64)a1);
    }
    a1->Flink = (struct _LIST_ENTRY *)v6;
  }
  *(_QWORD *)(v6 + 16) ^= (*(_QWORD *)(v6 + 16) ^ v30) & 0xFFFFFFFFFFFFFFFCuLL;
  v32 = *(_QWORD *)(v6 + 8 * v27);
  if ( v32 )
  {
    v33 = *(_QWORD *)(v32 + 16) & 0xFFFFFFFFFFFFFFFCuLL;
    if ( v33 != v6 )
    {
      RtlpRbReportFatalError(v33, v6, *(_QWORD *)(v6 + 8 * v27));
    }
    *(_QWORD *)(v32 + 16) = v7 | *(_DWORD *)(v32 + 16) & 3;
  }
  *(_QWORD *)(v7 + 8LL * v5) = v32;
  *(_QWORD *)(v6 + 8 * v27) = v7;
  v4 = v6 | *(_DWORD *)(v7 + 16) & 3;
  *(_QWORD *)(v7 + 16) = v4;
  *(_BYTE *)(v6 + 16) &= 0xFCu;
  *(_BYTE *)(v7 + 16) &= 0xFCu;
  return v4;
}
