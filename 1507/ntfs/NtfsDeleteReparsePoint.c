/*
 * XREFs of NtfsDeleteReparsePoint @ 0x1C017956C
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsUpgradeFileSecurity @ 0x1C003BBE0 (NtfsUpgradeFileSecurity.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsAddStructToRollbackList @ 0x1C00A5E18 (NtfsAddStructToRollbackList.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtOfsFindRecord @ 0x1C00DDE80 (NtOfsFindRecord.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1C00DF1E0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsUpdateStandardInformation @ 0x1C00E34A4 (NtfsUpdateStandardInformation.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x1C0114B78 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsDeleteReparsePointInternal @ 0x1C015E478 (NtfsDeleteReparsePointInternal.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsAttachCorruption_Connect @ 0x1C0169698 (NtfsAttachCorruption_Connect.c)
 *     TxfDeleteReparsePoint @ 0x1C01AEA24 (TxfDeleteReparsePoint.c)
 *     TxfDoLogOldReparsePoint @ 0x1C01AF708 (TxfDoLogOldReparsePoint.c)
 *     TxfWriteAttributeLogRecord @ 0x1C01B89E8 (TxfWriteAttributeLogRecord.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1C01C0478 (TxfClearTxnVisibleReparseIsoEntry.c)
 */

__int64 __fastcall NtfsDeleteReparsePoint(LARGE_INTEGER *a1, __int64 a2)
{
  int v4; // ebx
  __int64 v5; // r12
  int v6; // esi
  unsigned __int32 v7; // esi
  int v8; // r8d
  _DWORD *v9; // r13
  __int64 v10; // r14
  int v11; // ecx
  __int64 v12; // rsi
  int v13; // eax
  NTSTATUS v14; // eax
  __int64 v15; // r9
  int v16; // r12d
  __int64 v17; // r14
  __int64 v18; // r9
  __int64 v19; // r8
  char v20; // al
  unsigned int v21; // r14d
  __int64 v22; // r8
  __int64 v23; // r9
  __int64 v24; // rcx
  _DWORD *v25; // rax
  int v26; // r8d
  NTSTATUS v27; // edx
  __int64 v28; // r9
  _DWORD *v29; // r12
  _DWORD *v30; // r14
  PSLIST_ENTRY Scb; // rax
  __int64 v32; // rcx
  __int64 v33; // rdx
  __int64 v34; // rcx
  __int64 v35; // rax
  PVOID v36; // rcx
  __int64 v38; // [rsp+20h] [rbp-218h]
  int v39; // [rsp+20h] [rbp-218h]
  __int64 v40; // [rsp+28h] [rbp-210h]
  int v41; // [rsp+50h] [rbp-1E8h]
  char v42; // [rsp+70h] [rbp-1C8h]
  char v43; // [rsp+71h] [rbp-1C7h]
  char v44; // [rsp+72h] [rbp-1C6h]
  NTSTATUS Record; // [rsp+74h] [rbp-1C4h]
  NTSTATUS v46; // [rsp+74h] [rbp-1C4h]
  PVOID Bcb; // [rsp+80h] [rbp-1B8h] BYREF
  __int64 v48; // [rsp+88h] [rbp-1B0h] BYREF
  _DWORD *v49; // [rsp+90h] [rbp-1A8h] BYREF
  unsigned int v50; // [rsp+98h] [rbp-1A0h]
  __int64 v51; // [rsp+A0h] [rbp-198h] BYREF
  int v52; // [rsp+A8h] [rbp-190h] BYREF
  PSLIST_ENTRY v53; // [rsp+B0h] [rbp-188h]
  int v54[2]; // [rsp+B8h] [rbp-180h] BYREF
  __int64 v55; // [rsp+C0h] [rbp-178h] BYREF
  __int64 v56; // [rsp+C8h] [rbp-170h] BYREF
  __int64 v57[3]; // [rsp+D0h] [rbp-168h] BYREF
  PVOID v58; // [rsp+E8h] [rbp-150h]
  int v59; // [rsp+F0h] [rbp-148h] BYREF
  unsigned int *v60; // [rsp+F8h] [rbp-140h]
  __int64 v61; // [rsp+100h] [rbp-138h]
  int *v62[12]; // [rsp+110h] [rbp-128h] BYREF
  _QWORD v63[12]; // [rsp+170h] [rbp-C8h] BYREF
  char v64[32]; // [rsp+1D0h] [rbp-68h] BYREF
  unsigned int v65; // [rsp+1F0h] [rbp-48h] BYREF
  __int64 v66; // [rsp+1F4h] [rbp-44h]

  v4 = 0;
  Bcb = 0LL;
  v43 = 0;
  v44 = 0;
  v42 = 0;
  v5 = *(_QWORD *)(a2 + 184);
  v6 = *(_DWORD *)(v5 + 16);
  if ( *(_DWORD *)(v5 + 8) )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1198362);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_158;
    v8 = 1198368;
LABEL_157:
    NtfsStatusTraceAndDebugInternal((__int64)a1, v7, v8);
LABEL_158:
    NtfsExtendedCompleteRequestInternal((__int64)a1, a2, v7, 1u, v4);
    return v7;
  }
  if ( (unsigned int)NtfsDecodeFileObject(
                       (int)a1,
                       *(_QWORD *)(v5 + 48),
                       (__int64)&v48,
                       v54,
                       (__int64)&v51,
                       (__int64)&v49,
                       1)
     - 2 > 1 )
  {
    v7 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1198399);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_158;
    v8 = 1198405;
    goto LABEL_157;
  }
  v9 = v49;
  if ( !v49 || (v49[1] & 0x2000) == 0 )
  {
    if ( (v49[26] & 0x102) == 0 && !*(_BYTE *)(*(_QWORD *)(v5 + 48) + 75LL) )
    {
      v7 = -1073741790;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741790, 1198443);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_158;
      v8 = 1198449;
      goto LABEL_157;
    }
    if ( (*(_DWORD *)(v48 + 4) & 0x2000000) != 0 )
    {
      v7 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 1198464);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_158;
      v8 = 1198465;
      goto LABEL_157;
    }
    if ( *(_BYTE *)(v48 + 786) < 2u )
    {
      v7 = -1073741156;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741156, 1198475);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_158;
      v8 = 1198481;
      goto LABEL_157;
    }
    v10 = *(_QWORD *)(a2 + 24);
    if ( !v10 )
    {
      v7 = -1073741306;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741306, 1198500);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_158;
      v8 = 1198506;
      goto LABEL_157;
    }
    if ( ((v6 - 8) & 0xFFFFFFEF) != 0 )
    {
      v7 = -1073741192;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741192, 1198521);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_158;
      v8 = 1198527;
      goto LABEL_157;
    }
    v11 = *(_DWORD *)v10;
    v50 = *(_DWORD *)v10;
    if ( *(_WORD *)(v10 + 4) )
    {
      v7 = -1073741192;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741192, 1198555);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_158;
      v8 = 1198561;
      goto LABEL_157;
    }
    if ( (unsigned int)v11 < 2 )
    {
      v7 = -1073741194;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741194, 1198576);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_158;
      v8 = 1198582;
      goto LABEL_157;
    }
    LODWORD(v53) = v11 & 0x80000000;
    if ( v11 >= 0 && v6 != 24 )
    {
      v7 = -1073741192;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741192, 1198597);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        goto LABEL_158;
      v8 = 1198603;
      goto LABEL_157;
    }
    a1[1].LowPart |= 1u;
    a1[29].LowPart = v9[25];
    if ( *((_QWORD *)v9 + 10) )
    {
      NtfsAcquireSharedVcb((__int64)a1, v48, 1);
      v42 = 1;
    }
    a1->HighPart |= 0x10000u;
    v12 = *(_QWORD *)v54;
    NtfsAcquireFcbWithPaging((__int64)a1, *(__int64 *)v54, v51, 0);
    v13 = *(_DWORD *)(v51 + 496);
    if ( (v13 & 0x10000) != 0 )
      v14 = -1073741202;
    else
      v14 = (v13 & 0x1000000) != 0 ? 0xC0000008 : 0;
    Record = v14;
    if ( v14 < 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, v14, 1198653);
      goto LABEL_140;
    }
    if ( (*(_DWORD *)(v12 + 4) & 1) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 1198663);
      Record = -1073741533;
      goto LABEL_140;
    }
    memset(v62, 0, 0x58uLL);
    v43 = 1;
    v49 = (_DWORD *)(v12 + 8);
    if ( !NtfsLookupInFileRecord((__int64)a1, v12, (_DWORD *)(v12 + 8), 192, 0LL, 0LL, 0, 0LL, 0, (__int64)v62) )
    {
      if ( (*(_DWORD *)(v12 + 160) & 0x400) != 0 )
      {
        v16 = (int)v49;
        NtfsAttachCorruption_BadFRS((__int64)a1, 2u, 1198700, v15, v49, v12);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x10A00124A6CLL);
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1198700);
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, v16, v54[0], 1198700LL);
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741195, 1198707);
      Record = -1073741195;
      goto LABEL_140;
    }
    v55 = 0LL;
    v52 = 0;
    NtfsMapAttributeValue((__int64)a1, v12, &v55, &v52, &Bcb, v62);
    if ( *(_DWORD *)v10 != *(_DWORD *)v55 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741193, 1198745);
      Record = -1073741193;
      goto LABEL_140;
    }
    if ( !(_DWORD)v53
      && (*(_DWORD *)(v10 + 8) != *(_DWORD *)(v55 + 8)
       || *(_WORD *)(v10 + 12) != *(_WORD *)(v55 + 12)
       || *(_WORD *)(v10 + 14) != *(_WORD *)(v55 + 14)
       || *(_BYTE *)(v10 + 16) != *(_BYTE *)(v55 + 16)
       || *(_BYTE *)(v10 + 17) != *(_BYTE *)(v55 + 17)
       || *(_BYTE *)(v10 + 18) != *(_BYTE *)(v55 + 18)
       || *(_BYTE *)(v10 + 19) != *(_BYTE *)(v55 + 19)
       || *(_BYTE *)(v10 + 20) != *(_BYTE *)(v55 + 20)
       || *(_BYTE *)(v10 + 21) != *(_BYTE *)(v55 + 21)
       || *(_BYTE *)(v10 + 22) != *(_BYTE *)(v55 + 22)
       || *(_BYTE *)(v10 + 23) != *(_BYTE *)(v55 + 23)) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741134, 1198775);
      Record = -1073741134;
      goto LABEL_140;
    }
    if ( v62[2] )
    {
      if ( !Bcb )
        goto LABEL_99;
      CcUnpinData(Bcb);
    }
    else
    {
      v62[2] = (int *)Bcb;
    }
    Bcb = 0LL;
LABEL_99:
    v46 = NtfsUpgradeFileSecurity((__int64)a1, v12);
    if ( v46 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, v46, 1198797);
      NtfsRaiseStatusInternal((__int64)a1, v46, 0, 0, 1198797LL);
    }
    v17 = v48;
    NtfsAcquireExclusiveScbEx((__int64)a1, *(_QWORD *)(v48 + 152));
    v65 = v50;
    v66 = *(_QWORD *)(*(_QWORD *)(v51 + 168) + 8LL);
    v60 = &v65;
    v59 = 12;
    v61 = 0LL;
    v58 = 0LL;
    v44 = 1;
    Record = NtOfsFindRecord(a1, *(_QWORD *)(v17 + 152), (__int64)&v59, (__int64)v64, (__int64)v57, 0LL);
    if ( Record < 0 )
    {
      v19 = *(_QWORD *)(v17 + 152);
      NtfsAttachCorruption_Connect(
        (__int64)a1,
        *(_QWORD *)(v19 + 168) + 8LL,
        1198847,
        v18,
        (_QWORD *)(*(_QWORD *)(v19 + 168) + 8LL),
        v40,
        *(_DWORD *)(v19 + 240),
        *(_WORD *)(v19 + 248) >> 1,
        *(void **)(v19 + 256),
        0LL,
        v41,
        (_DWORD *)(*(_QWORD *)(v51 + 168) + 8LL));
      NtfsAttachRepairInfoPriv((__int64)a1, 0, 0LL, (_LIST_ENTRY *)0x10B00124AFFLL);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741566, 1198847);
      NtfsRaiseStatusInternal(
        (__int64)a1,
        -1073741566,
        *(_QWORD *)(*(_QWORD *)(v17 + 152) + 168LL) + 8,
        *(_QWORD *)(*(_QWORD *)(v17 + 152) + 168LL),
        1198847LL);
    }
    if ( *((_QWORD *)v9 + 10) )
    {
      Record = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v5 + 48), 1, 0, v38);
      if ( Record < 0 )
      {
LABEL_140:
        v36 = Bcb;
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        if ( v43 )
          NtfsCleanupAttributeContext((__int64)v36, v62);
        if ( v44 && v58 )
          CcUnpinData(v58);
        if ( v42 )
          ExReleaseResourceLite((PERESOURCE)(v48 + 2176));
        if ( (_BYTE)NtfsStatusDebugFlags && Record )
          NtfsStatusTraceAndDebugInternal((__int64)a1, Record, 1199154);
        v7 = Record;
        LOBYTE(v4) = Record >= 0;
        goto LABEL_158;
      }
      if ( a1[2].HighPart )
        NtfsCheckpointCurrentTransaction((__int64)a1);
      v20 = TxfDoLogOldReparsePoint(v12);
    }
    else
    {
      v20 = 0;
    }
    if ( v20 )
    {
      if ( v58 )
      {
        CcUnpinData(v58);
        v58 = 0LL;
      }
      v44 = 0;
      NtfsReleaseFcb((__int64)a1, *(_QWORD *)(*(_QWORD *)(v17 + 152) + 168LL));
      TxfDeleteReparsePoint((int)a1, v12);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL), 1u);
      *(_DWORD *)(*(_QWORD *)(v12 + 296) + 4LL) |= 0x60000u;
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 296) + 136LL));
    }
    else
    {
      v21 = 0;
      if ( v42 )
      {
        ExReleaseResourceLite((PERESOURCE)(v48 + 2176));
        v42 = 0;
      }
      if ( *((_QWORD *)v9 + 10) )
      {
        v56 = TxfWriteAttributeLogRecord((_DWORD)a1, v12, 192, (unsigned int)&NtfsEmptyString, 0LL, 0, 0, 0, 16);
        TxfUpdateTxfDataAttributeMembers(
          (__int64)a1,
          v12,
          v22,
          v23,
          v39,
          0,
          (*(_DWORD *)(v12 + 4) & 0x100000) == 0,
          &v56,
          0LL,
          0LL,
          0LL,
          0LL,
          0LL);
        v21 = *(_DWORD *)(v12 + 164);
      }
      NtfsDeleteReparsePointInternal((__int64)a1, v12, v50, 0, v62);
      NtfsCleanupAttributeContext(v24, v62);
      v43 = 0;
      v25 = NtfsAddStructToRollbackList((__int64)a1, 1827, v12, 1);
      v26 = ~(unsigned __int8)v25[13] & 4;
      v25[13] |= v26;
      v25[12] |= *(_DWORD *)(v12 + 168) & v26;
      v25[1] |= 0x10u;
      *(_DWORD *)(v12 + 168) |= 4u;
      NtfsUpdateStandardInformation((__int64)a1, v12);
      NtfsPostUsnChangeWithOverrideOption((__int64)a1, v51, 0x100000, 0, 0LL, 0LL, 0LL);
      v27 = *(_DWORD *)(a1[13].QuadPart + 16);
      if ( v27 < 0 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, v27, 1199029);
        NtfsRaiseStatusInternal((__int64)a1, *(_DWORD *)(a1[13].QuadPart + 16), 0, 0, 1199029LL);
      }
      NtfsCheckpointCurrentTransaction((__int64)a1);
      if ( v21 )
      {
        LOBYTE(v28) = 1;
        v29 = v49;
        TxfClearTxnVisibleReparseIsoEntry(v48, v21, *(_QWORD *)v49, v28);
LABEL_128:
        v9[1] |= 0x200000u;
        v30 = (_DWORD *)(v12 + 160);
        if ( (*(_DWORD *)(v12 + 160) & 0x10000000) == 0 )
          v9[1] |= 0x400000u;
        Scb = NtfsCreateScb((__int64)a1, v12, 192, (const void **)&NtfsEmptyString, 1, 0LL, 0LL);
        v53 = Scb;
        if ( Scb )
        {
          Scb[28].Next = 0LL;
          *((_QWORD *)&Scb[1].Next + 1) = 0LL;
          Scb[2].Next = 0LL;
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -4, 1199074);
          v33 = (__int64)v53;
          *((_QWORD *)&v53[2].Next + 1) = 0LL;
          *(_DWORD *)(v33 + 240) = 0;
          *(_DWORD *)(v33 + 496) |= 0x40u;
          NtfsDeleteInternalAttributeStream(v32, v33, 0);
          v12 = *(_QWORD *)v54;
        }
        if ( (*v30 & 0x40000) != 0 )
        {
          memset(v63, 0, 0x58uLL);
          if ( NtfsLookupInFileRecord((__int64)a1, v12, v29, 208, 0LL, 0LL, 0, 0LL, 0, (__int64)v63) )
          {
            v35 = v63[0];
            v34 = *(unsigned __int16 *)(v63[0] + 20LL);
            if ( *(_DWORD *)(v34 + v63[0] + 4) )
            {
              *(_WORD *)(v12 + 166) = 0;
              *(_WORD *)(v12 + 164) = *(_WORD *)(v34 + v35);
            }
          }
          else
          {
            *v30 &= ~0x40000u;
          }
          NtfsCleanupAttributeContext(v34, v63);
        }
        goto LABEL_140;
      }
    }
    v29 = v49;
    goto LABEL_128;
  }
  v7 = -1073741811;
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)a1, -1073741811, 1198417);
  NtfsExtendedCompleteRequestInternal((__int64)a1, a2, -1073741811, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 1198418);
  return v7;
}
