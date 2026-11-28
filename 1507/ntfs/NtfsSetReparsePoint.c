/*
 * XREFs of NtfsSetReparsePoint @ 0x1C0188250
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsPrePostIrp @ 0x1C004A8A0 (NtfsPrePostIrp.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsAddStructToRollbackList @ 0x1C00A5E18 (NtfsAddStructToRollbackList.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsEffectiveMode @ 0x1C00CA960 (NtfsEffectiveMode.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsChangeAttributeValue @ 0x1C00E37FC (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsIsFileDeleteable @ 0x1C00FDBCC (NtfsIsFileDeleteable.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCreateReparsePointInternal @ 0x1C015E308 (NtfsCreateReparsePointInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     TxfChangeReparsePoint @ 0x1C01AB5F8 (TxfChangeReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01B89E8 (TxfWriteAttributeLogRecord.c)
 *     TxfInsertReparseIsoEntry @ 0x1C01C1570 (TxfInsertReparseIsoEntry.c)
 */

__int64 __fastcall NtfsSetReparsePoint(__int64 a1, __int64 Context2)
{
  int v4; // edi
  __int64 v5; // rbx
  int v6; // r14d
  unsigned __int32 v7; // ebx
  int v8; // r8d
  __int64 v10; // r13
  ULONG v11; // ecx
  _REPARSE_DATA_BUFFER *v12; // rdx
  int v13; // r8d
  __int64 v14; // rbx
  int v15; // r12d
  int v16; // r8d
  __int64 v17; // r14
  int v18; // r9d
  __int64 v19; // rcx
  int v20; // eax
  signed int v21; // eax
  int v22; // r8d
  int v23; // eax
  char v24; // al
  unsigned int v25; // r10d
  __int64 v26; // r9
  int v27; // ebx
  ULONG v28; // r12d
  __int64 v29; // rcx
  BOOLEAN Retrying; // bl
  int v31; // r8d
  _WORD *v32; // rax
  int v33; // r8d
  _DWORD *v34; // rbx
  _DWORD *v35; // rax
  int v36; // r8d
  _WORD *v37; // rax
  int v38; // edx
  __int64 v39; // rcx
  NTSTATUS v40; // edx
  __int64 v41; // rcx
  BOOLEAN v42; // bl
  __int64 v43; // rbx
  __int64 v44; // rcx
  int v45; // ebx
  __int64 v46; // rcx
  _WORD *v47; // rax
  int v48; // r8d
  __int64 v49; // r8
  __int64 v50; // r9
  NTSTATUS v51; // edx
  int v52; // eax
  __int64 v53; // rcx
  PVOID v54; // rcx
  __int64 BytesToWrite; // [rsp+20h] [rbp-138h]
  ULONG BytesToWritea[2]; // [rsp+20h] [rbp-138h]
  int BytesToWriteb; // [rsp+20h] [rbp-138h]
  char v58; // [rsp+70h] [rbp-E8h]
  char v59; // [rsp+71h] [rbp-E7h]
  NTSTATUS v60; // [rsp+74h] [rbp-E4h]
  PVOID Bcb; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v62; // [rsp+80h] [rbp-D8h] BYREF
  unsigned int v63; // [rsp+88h] [rbp-D0h] BYREF
  int v64; // [rsp+8Ch] [rbp-CCh]
  __int64 v65; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v66; // [rsp+98h] [rbp-C0h]
  int v67[2]; // [rsp+A0h] [rbp-B8h] BYREF
  int v68; // [rsp+A8h] [rbp-B0h]
  __int64 v69; // [rsp+B0h] [rbp-A8h] BYREF
  __int64 v70; // [rsp+B8h] [rbp-A0h] BYREF
  __int64 v71[19]; // [rsp+C0h] [rbp-98h] BYREF
  int v72; // [rsp+168h] [rbp+10h] BYREF
  __int64 v73; // [rsp+170h] [rbp+18h] BYREF
  int v74; // [rsp+178h] [rbp+20h] BYREF

  v4 = 0;
  Bcb = 0LL;
  v58 = 0;
  v59 = 0;
  LOBYTE(v64) = 0;
  v74 = 0;
  v5 = *(_QWORD *)(Context2 + 184);
  v66 = v5;
  v6 = NtfsDecodeFileObject(a1, *(_QWORD *)(v5 + 48), (__int64)&v62, v67, (__int64)&v65, (__int64)&v73, 1);
  v72 = v6;
  if ( (unsigned int)(v6 - 2) > 1 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1196770);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 1196776;
    goto LABEL_6;
  }
  v10 = v73;
  if ( v73 && (*(_DWORD *)(v73 + 4) & 0x2000) != 0 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, -1073741811, 1196788);
    NtfsExtendedCompleteRequestInternal(a1, Context2, -1073741811, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1196789);
    return v7;
  }
  if ( (*(_WORD *)(v73 + 104) & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
  {
    v7 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1196814);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 1196820;
    goto LABEL_6;
  }
  if ( (*(_DWORD *)(v62 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 1196835);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 1196836;
    goto LABEL_6;
  }
  if ( *(_BYTE *)(v62 + 786) < 2u )
  {
    v7 = -1073741156;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741156, 1196846);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 1196852;
    goto LABEL_6;
  }
  v11 = *(_DWORD *)(v5 + 16);
  LODWORD(v73) = v11;
  if ( *(_DWORD *)(v5 + 8) )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1196873);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 1196879;
    goto LABEL_6;
  }
  *(_QWORD *)(Context2 + 56) = 0LL;
  v12 = *(_REPARSE_DATA_BUFFER **)(Context2 + 24);
  if ( !v12 )
  {
    v7 = -1073741306;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741306, 1196899);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v8 = 1196905;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(a1, v7, v8);
LABEL_7:
    NtfsExtendedCompleteRequestInternal(a1, Context2, v7, 1u, 0);
    return v7;
  }
  v60 = FsRtlValidateReparsePointBuffer(v11, v12);
  if ( v60 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v60, 1196918);
    v13 = v60;
    goto LABEL_45;
  }
  v14 = *(_QWORD *)(Context2 + 24);
  v15 = *(_DWORD *)v14;
  v68 = v15;
  if ( v15 == -1610612733 && v6 != 3 )
  {
    v7 = -1073741565;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741565, 1196948);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v16 = 1196954;
    goto LABEL_53;
  }
  if ( v15 == -1610612724 && (*(_WORD *)(v10 + 104) & 0x400) == 0 )
  {
    v7 = -1073741790;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1196966);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_7;
    v16 = 1196967;
LABEL_53:
    NtfsStatusTraceAndDebugInternal(a1, v7, v16);
    goto LABEL_7;
  }
  *(_DWORD *)(a1 + 8) |= 1u;
  *(_DWORD *)(a1 + 232) = *(_DWORD *)(v10 + 100);
  if ( *(_QWORD *)(v10 + 80) )
  {
    NtfsAcquireSharedVcb(a1, v62, 1);
    v59 = 1;
    if ( (*(_DWORD *)(v62 + 4) & 1) == 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1197006);
      v60 = -1073741202;
      goto LABEL_194;
    }
  }
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  v17 = *(_QWORD *)v67;
  NtfsAcquireFcbWithPaging(a1, *(__int64 *)v67, v65, 0);
  v19 = v65;
  v20 = *(_DWORD *)(v65 + 496);
  if ( (v20 & 0x10000) != 0 )
    v21 = -1073741202;
  else
    v21 = (v20 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v60 = v21;
  if ( v21 >= 0 )
  {
    if ( (*(_DWORD *)(v17 + 4) & 1) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 1197032);
      v60 = -1073741533;
      goto LABEL_194;
    }
    if ( *(_QWORD *)(v10 + 80) )
    {
      v60 = TxfSetupTransactionContextFromCcb((LARGE_INTEGER *)a1, *(_QWORD *)(v66 + 48), 1, 0, BytesToWrite);
      if ( v60 < 0 )
        goto LABEL_194;
      v19 = v65;
    }
    if ( v72 == 3 )
    {
      if ( !NtfsIsFileDeleteable(a1, v17, &v72) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741567, 1197073);
        v60 = -1073741567;
        goto LABEL_194;
      }
    }
    else if ( v72 == 2 && v15 == -1610612724 )
    {
      if ( (*(_DWORD *)(v19 + 184) & 0x20) == 0 )
      {
        NtfsUpdateScbFromAttribute(a1, v19, 0LL, v18);
        v19 = v65;
      }
      if ( *(_QWORD *)(v19 + 32) )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741192, 1197101);
        v60 = -1073741192;
        goto LABEL_194;
      }
    }
    if ( (*(_DWORD *)(v17 + 160) & 0x40400) == 0 )
    {
      v23 = (unsigned __int8)v64;
      if ( *(_WORD *)(v17 + 164) )
        v23 = 1;
      v64 = v23;
    }
    if ( v15 == -1610612733 || v15 == -1610612724 )
    {
      v24 = NtfsEffectiveMode(Context2);
      v60 = IoComputeRedirectionTrustLevel(v25, (unsigned int)v24, 0LL, &v74);
      if ( v60 < 0 )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_194;
        v22 = 1197134;
        goto LABEL_72;
      }
    }
    v72 = *(unsigned __int8 *)(v17 + 36) != v74;
    memset(v71, 0, 0x58uLL);
    v58 = 1;
    if ( !NtfsLookupInFileRecord(a1, v17, (_DWORD *)(v17 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v71) )
    {
      if ( v59 )
      {
        ExReleaseResourceLite((PERESOURCE)(v62 + 2176));
        v59 = 0;
      }
      if ( (*(_DWORD *)(v17 + 160) & 0x400) != 0 )
      {
        NtfsAttachCorruption_BadFRS(a1, 2u, 1197420, v26, (_DWORD *)(v17 + 8), v17);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1080012456CLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1197420);
        NtfsRaiseStatusInternal(a1, -1073741566, v17 + 8, v67[0], 1197420LL);
      }
      if ( !CcCanIWrite(*(PFILE_OBJECT *)(v66 + 48), v73, 0, (*(_BYTE *)(a1 + 4) & 8) != 0) )
      {
        v42 = (*(_BYTE *)(a1 + 4) & 8) != 0;
        NtfsCleanupAttributeContext(v41, v71);
        v58 = 0;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsPrePostIrp(a1, Context2);
        *(_DWORD *)(a1 + 4) |= 8u;
        CcDeferWrite(
          *(PFILE_OBJECT *)(v66 + 48),
          (PCC_POST_DEFERRED_WRITE)NtfsAddToWorkque,
          (PVOID)a1,
          (PVOID)Context2,
          v73,
          v42);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_138;
        v31 = 1197461;
        goto LABEL_137;
      }
      v43 = v62;
      NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v62 + 152));
      if ( (*(_DWORD *)(*(_QWORD *)(v43 + 152) + 496LL) & 0x10000) != 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741202, 1197478);
        v60 = -1073741202;
        goto LABEL_194;
      }
      NtfsCleanupAttributeContext(v44, v71);
      memset(v71, 0, 0x58uLL);
      v45 = v73;
      NtfsCreateReparsePointInternal(a1, v17, *(void **)(Context2 + 24), v73, v15, 0, v71);
      NtfsCleanupAttributeContext(v46, v71);
      v58 = 0;
      if ( (_BYTE)v72 )
      {
        if ( *(_BYTE *)(a1 + 24) )
        {
          v47 = NtfsAddStructToRollbackList(a1, 1827, v17, 1);
          v48 = *((_DWORD *)v47 + 1);
          if ( (v48 & 0x200) == 0 )
          {
            *((_BYTE *)v47 + 92) = *(_BYTE *)(v17 + 36);
            *((_DWORD *)v47 + 1) = v48 | 0x200;
          }
        }
        *(_BYTE *)(v17 + 36) = v74;
      }
      if ( *(_QWORD *)(v10 + 80) )
      {
        v70 = TxfWriteAttributeLogRecord(
                a1,
                v17,
                192,
                (unsigned int)&NtfsEmptyString,
                *(_QWORD *)(Context2 + 24),
                v45,
                1,
                1,
                17);
        v34 = (_DWORD *)(v17 + 8);
        TxfInsertReparseIsoEntry(
          a1,
          *(_QWORD *)(v17 + 88),
          1,
          *(_QWORD *)(a1 + 360),
          *(_DWORD *)(v17 + 164),
          *(_QWORD *)(v17 + 8),
          0);
        TxfUpdateTxfDataAttributeMembers(
          a1,
          v17,
          v49,
          v50,
          BytesToWriteb,
          0,
          ((*(_DWORD *)(v17 + 4) >> 20) & 1) == 0,
          &v70,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
      }
      else
      {
        v34 = (_DWORD *)(v17 + 8);
      }
      *(_DWORD *)(v10 + 4) |= 0x200000u;
      NtfsUpdateStandardInformation(a1, v17);
      NtfsPostUsnChangeWithOverrideOption(a1, v65, 0x100000, 0, 0LL, 0LL, 0LL);
      v51 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
      if ( v51 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, v51, 1197587);
        NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 1197587LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      *(_DWORD *)(v17 + 168) |= 4u;
LABEL_183:
      v52 = *(_DWORD *)(v17 + 160);
      if ( (v52 & 0x40000) != 0 )
      {
        if ( v58 )
          NtfsCleanupAttributeContext(0x40000LL, v71);
        memset(v71, 0, 0x58uLL);
        if ( !NtfsLookupInFileRecord(a1, v17, v34, 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v71) )
        {
          *(_DWORD *)(v17 + 160) &= ~0x40000u;
          *(_DWORD *)(v17 + 168) |= 4u;
        }
        NtfsCleanupAttributeContext(v53, v71);
        v58 = 1;
      }
      else if ( (_BYTE)v64 )
      {
        *(_DWORD *)(v17 + 160) = v52 | 0x40000;
      }
      if ( (*(_DWORD *)(v17 + 160) & 0x10000000) == 0 )
        *(_DWORD *)(v10 + 4) |= 0x400000u;
      *(_DWORD *)(v10 + 4) |= 0x200000u;
      goto LABEL_194;
    }
    v63 = 0;
    if ( (*(_DWORD *)(v17 + 160) & 0x400) == 0 )
    {
      NtfsAttachCorruption_BadFRS(a1, 2u, 1197177, v26, (_DWORD *)(v17 + 8), v17);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x10700124479LL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, -1073741566, 1197177);
      NtfsRaiseStatusInternal(a1, -1073741566, v17 + 8, v67[0], 1197177LL);
    }
    NtfsMapAttributeValue(a1, v17, &v69, &v63, &Bcb, (int **)v71);
    if ( v15 != *(_DWORD *)v69 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741193, 1197212);
      v60 = -1073741193;
      goto LABEL_194;
    }
    if ( v15 >= 0
      && (*(_DWORD *)(v14 + 8) != *(_DWORD *)(v69 + 8)
       || *(_WORD *)(v14 + 12) != *(_WORD *)(v69 + 12)
       || *(_WORD *)(v14 + 14) != *(_WORD *)(v69 + 14)
       || *(_BYTE *)(v14 + 16) != *(_BYTE *)(v69 + 16)
       || *(_BYTE *)(v14 + 17) != *(_BYTE *)(v69 + 17)
       || *(_BYTE *)(v14 + 18) != *(_BYTE *)(v69 + 18)
       || *(_BYTE *)(v14 + 19) != *(_BYTE *)(v69 + 19)
       || *(_BYTE *)(v14 + 20) != *(_BYTE *)(v69 + 20)
       || *(_BYTE *)(v14 + 21) != *(_BYTE *)(v69 + 21)
       || *(_BYTE *)(v14 + 22) != *(_BYTE *)(v69 + 22)
       || *(_BYTE *)(v14 + 23) != *(_BYTE *)(v69 + 23)) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741134, 1197238);
      v60 = -1073741134;
      goto LABEL_194;
    }
    if ( v71[2] )
    {
      if ( !Bcb )
      {
LABEL_131:
        v27 = v73;
        if ( (unsigned int)v73 > v63 )
        {
          v28 = v73 - v63;
          if ( !CcCanIWrite(*(PFILE_OBJECT *)(v66 + 48), v73 - v63, 0, (*(_BYTE *)(a1 + 4) & 8) != 0) )
          {
            Retrying = (*(_BYTE *)(a1 + 4) & 8) != 0;
            NtfsCleanupAttributeContext(v29, v71);
            v58 = 0;
            if ( Bcb )
            {
              CcUnpinData(Bcb);
              Bcb = 0LL;
            }
            NtfsPrePostIrp(a1, Context2);
            *(_DWORD *)(a1 + 4) |= 8u;
            CcDeferWrite(
              *(PFILE_OBJECT *)(v66 + 48),
              (PCC_POST_DEFERRED_WRITE)NtfsAddToWorkque,
              (PVOID)a1,
              (PVOID)Context2,
              v28,
              Retrying);
            if ( !(_BYTE)NtfsStatusDebugFlags )
              goto LABEL_138;
            v31 = 1197287;
LABEL_137:
            NtfsStatusTraceAndDebugInternal(0LL, 259, v31);
LABEL_138:
            v60 = 259;
            goto LABEL_194;
          }
          v15 = v68;
        }
        if ( (_BYTE)v72 )
        {
          v32 = NtfsAddStructToRollbackList(a1, 1827, v17, 1);
          v33 = *((_DWORD *)v32 + 1);
          if ( (v33 & 0x200) == 0 )
          {
            *((_BYTE *)v32 + 92) = *(_BYTE *)(v17 + 36);
            *((_DWORD *)v32 + 1) = v33 | 0x200;
          }
          *(_BYTE *)(v17 + 36) = v74;
          NtfsUpdateStandardInformation(a1, v17);
        }
        if ( *(_QWORD *)(v10 + 80) )
        {
          TxfChangeReparsePoint(a1, v17, *(_QWORD *)(Context2 + 24), v27, v15, v71);
          v34 = (_DWORD *)(v17 + 8);
        }
        else
        {
          if ( v59 )
          {
            ExReleaseResourceLite((PERESOURCE)(v62 + 2176));
            v59 = 0;
          }
          v35 = NtfsAddStructToRollbackList(a1, 1827, v17, 1);
          v36 = ~(unsigned __int16)v35[11] & 0x400;
          v35[11] |= v36;
          v35[10] |= v36 & *(_DWORD *)(v17 + 160);
          v35[1] |= 0x10u;
          v37 = NtfsAddStructToRollbackList(a1, 1827, v17, 1);
          v38 = *((_DWORD *)v37 + 1);
          if ( (v38 & 0x40) == 0 )
          {
            *((_DWORD *)v37 + 22) = *(_DWORD *)(v17 + 164);
            *((_DWORD *)v37 + 1) = v38 | 0x40;
          }
          BytesToWritea[0] = v27;
          NtfsChangeAttributeValue(a1, v17, 0, *(void **)(Context2 + 24), *(SIZE_T *)BytesToWritea, 1, 1, 0, 0, v71);
          NtfsCleanupAttributeContext(v39, v71);
          v58 = 0;
          NtfsUpdateStandardInformation(a1, v17);
          NtfsPostUsnChangeWithOverrideOption(a1, v65, 0x100000, 0, 0LL, 0LL, 0LL);
          v40 = *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL);
          if ( v40 < 0 )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, v40, 1197388);
            NtfsRaiseStatusInternal(a1, *(_DWORD *)(*(_QWORD *)(a1 + 104) + 16LL), 0, 0, 1197388LL);
          }
          NtfsCheckpointCurrentTransaction(a1);
          v34 = (_DWORD *)(v17 + 8);
        }
        goto LABEL_183;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v71[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_131;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
  {
    v22 = 1197022;
LABEL_72:
    NtfsStatusTraceAndDebugInternal(0LL, v60, v22);
  }
LABEL_194:
  v54 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v58 )
    NtfsCleanupAttributeContext((__int64)v54, v71);
  if ( v59 )
    ExReleaseResourceLite((PERESOURCE)(v62 + 2176));
  if ( v60 == 259 )
    return (unsigned int)v60;
  if ( (_BYTE)NtfsStatusDebugFlags && v60 )
    NtfsStatusTraceAndDebugInternal(a1, v60, 1197687);
  LOBYTE(v4) = v60 >= 0;
  v13 = v60;
LABEL_45:
  NtfsExtendedCompleteRequestInternal(a1, Context2, v13, 1u, v4);
  return (unsigned int)v60;
}
