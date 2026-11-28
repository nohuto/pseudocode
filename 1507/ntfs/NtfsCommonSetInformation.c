/*
 * XREFs of NtfsCommonSetInformation @ 0x1C009F590
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsFsdSetInformation @ 0x1C009F3C0 (NtfsFsdSetInformation.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsAcquireFcbWithPaging @ 0x1C000F720 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsSetAllocationInfo @ 0x1C009D098 (NtfsSetAllocationInfo.c)
 *     NtfsSetBasicInfo @ 0x1C00A0440 (NtfsSetBasicInfo.c)
 *     NtfsSetEndOfFileInfo @ 0x1C00A0B54 (NtfsSetEndOfFileInfo.c)
 *     NtfsAcquireSharedVcb @ 0x1C00A13E0 (NtfsAcquireSharedVcb.c)
 *     NtfsSetDispositionInfo @ 0x1C00A1470 (NtfsSetDispositionInfo.c)
 *     NtfsCommitCurrentTransaction @ 0x1C00CF610 (NtfsCommitCurrentTransaction.c)
 *     TxfSetupTransactionContextFromCcb @ 0x1C00D1F10 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1C00E5508 (NtfsWriteUsnJournalChanges.c)
 *     NtfsSetLinkInfo @ 0x1C00EBCF0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1C00EE410 (NtfsSetRenameInfo.c)
 *     NtfsAcquireExclusiveVcb @ 0x1C0102008 (NtfsAcquireExclusiveVcb.c)
 *     NtfsSetValidDataLengthInfo @ 0x1C0103AC0 (NtfsSetValidDataLengthInfo.c)
 *     NtfsSetSfioReservation @ 0x1C01741E4 (NtfsSetSfioReservation.c)
 *     NtfsSetShortNameInfo @ 0x1C0174580 (NtfsSetShortNameInfo.c)
 *     TxfSetupTransactionContextFromFcb @ 0x1C01D60DC (TxfSetupTransactionContextFromFcb.c)
 */

__int64 __fastcall NtfsCommonSetInformation(_QWORD *Context, _IRP *a2)
{
  __int64 v2; // r13
  char v4; // r12
  char v5; // r15
  __int64 v6; // rcx
  unsigned __int64 v7; // r14
  _QWORD *v8; // rax
  __int64 v9; // rdi
  __int64 v10; // r9
  __int64 v11; // rsi
  __int64 v12; // r8
  int v13; // eax
  unsigned int v14; // edx
  int v15; // r10d
  int v16; // eax
  __int64 v17; // rcx
  __int64 v18; // r10
  int v19; // edx
  __int64 v20; // rcx
  unsigned __int8 v21; // r15
  __int64 v22; // rcx
  __int64 v23; // r12
  int v24; // edx
  int valid; // eax
  int v26; // edi
  NTSTATUS v27; // eax
  __int64 v28; // rsi
  _DWORD *v29; // rsi
  int v30; // edx
  int v31; // r15d
  int v32; // ecx
  __int64 v33; // rcx
  int v34; // eax
  ULONG v35; // esi
  PVOID *v36; // r13
  int v37; // eax
  __int64 v38; // rax
  __int64 v39; // rdx
  char v40; // al
  __int64 v41; // r8
  struct _SECURITY_SUBJECT_CONTEXT *PoolWithTag; // rax
  __int64 v43; // rdx
  _QWORD *v44; // rcx
  unsigned int v45; // eax
  void *v46; // rcx
  int v47; // edx
  __int64 v48; // rcx
  bool v49; // sf
  int v50; // eax
  __int64 v52; // rdx
  _QWORD *v53; // rcx
  int v54; // r8d
  char v55; // [rsp+40h] [rbp-98h]
  int Status; // [rsp+44h] [rbp-94h]
  NTSTATUS Statusa; // [rsp+44h] [rbp-94h]
  __int64 v58; // [rsp+48h] [rbp-90h]
  _QWORD *v59; // [rsp+50h] [rbp-88h]
  __int64 v60; // [rsp+58h] [rbp-80h]
  NTSTATUS v61; // [rsp+60h] [rbp-78h]
  __int64 v62; // [rsp+68h] [rbp-70h]
  __int64 v63; // [rsp+70h] [rbp-68h]
  int v64; // [rsp+78h] [rbp-60h]
  __int64 v65; // [rsp+80h] [rbp-58h]
  __int64 v66; // [rsp+88h] [rbp-50h]
  _DWORD *v67; // [rsp+90h] [rbp-48h]
  char v69; // [rsp+F0h] [rbp+18h]
  int v70; // [rsp+F8h] [rbp+20h]

  v2 = (__int64)a2;
  v70 = 0;
  v61 = 0;
  v55 = 0;
  v69 = 0;
  v4 = 0;
  v5 = 0;
  v6 = *((_QWORD *)a2 + 23);
  v7 = *(int *)(v6 + 16);
  v8 = *(_QWORD **)(v6 + 48);
  v59 = v8;
  v9 = v8[3];
  v66 = v9;
  if ( !v9 )
    goto LABEL_280;
  v10 = *(_QWORD *)(v9 + 176);
  v58 = v10;
  v63 = v10;
  v11 = v8[4];
  v65 = v11;
  v12 = *(_QWORD *)(v9 + 168);
  v60 = v12;
  v62 = v12;
  v13 = *(_DWORD *)(v10 + 4);
  if ( (v13 & 1) == 0 && (!v11 || *(_BYTE *)(v11 + 88) != 4 || (v13 & 2) == 0) )
    NtfsRaiseStatusInternal((__int64)Context, -1073741202, 0, 0, 0LL);
  if ( !v11 )
  {
    v14 = 5;
    v64 = 5;
    goto LABEL_229;
  }
  v14 = *(unsigned __int8 *)(v11 + 88);
  v64 = v14;
  if ( v14 <= 6 )
  {
    v15 = 82;
    if ( _bittest(&v15, v14) )
      goto LABEL_280;
  }
  if ( v14 != 2 )
  {
LABEL_229:
    if ( (_DWORD)v7 != 39 )
      goto LABEL_7;
LABEL_280:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 984547);
    NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v54 = 984548;
    goto LABEL_284;
  }
LABEL_7:
  if ( (v13 & 0x2000000) != 0 && (_DWORD)v7 != 44 && (_DWORD)v7 != 14 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741662, 984555);
    NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741662, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741662, 984556);
    return 3221225634LL;
  }
  if ( v11 && (*(_DWORD *)(v11 + 4) & 0x2000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 984563);
    NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v54 = 984564;
    goto LABEL_284;
  }
  if ( !*(_BYTE *)(v2 + 68) )
  {
    if ( (int)v7 < 19 )
      goto LABEL_12;
    if ( (int)v7 > 20 )
    {
      if ( (_DWORD)v7 == 40 )
      {
        if ( *(_WORD *)v9 == 1796 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 984606);
          NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741811, 1u, 0);
          if ( !(_BYTE)NtfsStatusDebugFlags )
            return 3221225485LL;
          v54 = 984607;
          goto LABEL_284;
        }
      }
      else if ( (_DWORD)v7 == 44 && v14 != 2 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 984620);
        NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741811, 1u, 0);
        if ( !(_BYTE)NtfsStatusDebugFlags )
          return 3221225485LL;
        v54 = 984621;
        goto LABEL_284;
      }
    }
    else if ( v14 == 3 || v14 == 6 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 984592);
      NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741811, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return 3221225485LL;
      v54 = 984593;
LABEL_284:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v54);
      return 3221225485LL;
    }
LABEL_12:
    if ( (_DWORD)v7 == 20 )
      v4 = *(_BYTE *)(v6 + 33);
    if ( v11 && (*(_DWORD *)(v11 + 8) & 0x10) != 0 && (_DWORD)v7 != 14 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1072103423, 984655);
      NtfsRaiseStatusInternal((__int64)Context, -1072103423, 0, 0, 984655LL);
    }
    if ( (_DWORD)v7 == 4 )
      goto LABEL_17;
    if ( (_DWORD)v7 != 20 )
    {
      if ( (int)v7 < 10 )
        goto LABEL_21;
      if ( (int)v7 <= 11 )
      {
        if ( (Context[1] & 0x20) == 0 )
        {
          PoolWithTag = (struct _SECURITY_SUBJECT_CONTEXT *)ExAllocatePoolWithTag((POOL_TYPE)17, 0x20uLL, 0x4646744Eu);
          Context[21] = PoolWithTag;
          *((_DWORD *)Context + 2) |= 0x20u;
          SeCaptureSubjectContext(PoolWithTag);
          v12 = v60;
          v10 = v58;
        }
      }
      else
      {
        if ( (_DWORD)v7 == 13 || (_DWORD)v7 == 19 )
        {
LABEL_17:
          if ( (Context[1] & 0x100) == 0 )
          {
            while ( 1 )
            {
              v16 = *((_DWORD *)Context + 64);
              if ( !v16 )
                break;
              v45 = v16 - 1;
              *((_DWORD *)Context + 64) = v45;
              v46 = (void *)Context[2 * v45 + 34];
              if ( v46 )
              {
                CcUnpinData(v46);
                Context[2 * *((unsigned int *)Context + 64) + 34] = 0LL;
              }
            }
            if ( !ExAcquireResourceSharedLite((PERESOURCE)(v58 + 2176), (Context[1] & 1) != 0) )
            {
              if ( (_BYTE)NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 1901484);
              NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1901484LL);
            }
            goto LABEL_20;
          }
          LOBYTE(v12) = 1;
          v43 = *(_QWORD *)(v9 + 176);
          v44 = Context;
          goto LABEL_137;
        }
        if ( (_DWORD)v7 != 40 )
          goto LABEL_21;
      }
      if ( (*(_DWORD *)(v12 + 160) & 0x10000000) != 0 )
        *((_DWORD *)Context + 2) |= 0x100u;
      LOBYTE(v12) = 1;
      v43 = v10;
      v44 = Context;
      if ( (Context[1] & 0x100) == 0 )
      {
        NtfsAcquireSharedVcb(Context, v10, v12);
LABEL_20:
        v55 = 1;
LABEL_21:
        if ( v4 || (_DWORD)v7 == 4 )
        {
          v5 = 1;
          if ( *(_QWORD *)(v9 + 16) )
          {
            v17 = *(_WORD *)v9 == 1794 ? v9 : *(_QWORD *)(v9 + 168);
            ExAcquireResourceSharedLite(*(PERESOURCE *)(v17 + 104), 1u);
            v69 = 1;
            FsRtlAcquireEofLock(v9 + 104);
            if ( Context )
              Context[7] = v9;
          }
          NtfsAcquireExclusiveFcb((__int64)Context, v60, v9, 0);
        }
        else if ( (unsigned int)v7 <= 0x28 )
        {
          if ( *(_QWORD *)(v9 + 16) )
          {
            v33 = 0x18000180C00LL;
            if ( _bittest64(&v33, v7) )
              *((_DWORD *)Context + 1) |= 0x10000u;
          }
        }
        if ( v5 )
        {
          v18 = v60;
        }
        else
        {
          NtfsAcquireFcbWithPaging((__int64)Context, v60, v9, 0);
          if ( (*(_DWORD *)(v9 + 496) & 0x40) != 0 || (v18 = v60, (*(_DWORD *)(v60 + 4) & 1) != 0) )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741533, 984893);
            NtfsRaiseStatusInternal((__int64)Context, -1073741533, 0, 0, 984893LL);
          }
        }
        v67 = (_DWORD *)(v9 + 496);
        v19 = *(_DWORD *)(v9 + 496);
        if ( (*(_DWORD *)(v58 + 4) & 0x1000001) != 1 || (v19 & 0x10000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741202, 984926);
          NtfsRaiseStatusInternal((__int64)Context, -1073741202, 0, 0, 984926LL);
        }
        if ( (v19 & 0x4000000) != 0 && (_DWORD)v7 != 44 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741431, 984938);
          NtfsRaiseStatusInternal((__int64)Context, -1073741431, 0, 0, 984938LL);
        }
        if ( (v19 & 0x1000000) != 0 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741816, 984946);
          NtfsRaiseStatusInternal((__int64)Context, -1073741816, 0, 0, 984946LL);
        }
        if ( (_DWORD)v7 == 14 || v4 )
          goto LABEL_41;
        if ( v11 && *(_QWORD *)(v11 + 80) )
        {
          v21 = 1;
          Statusa = TxfSetupTransactionContextFromCcb((_DWORD)Context, (_DWORD)v59, 1, 0);
          if ( Statusa )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, Statusa, 984975);
            ExRaiseStatus(Statusa);
          }
        }
        else
        {
          v20 = v59[5];
          if ( v20 && v20 != *(_QWORD *)(v9 + 272) + 16LL )
          {
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal((__int64)Context, -1072103421, 984980);
            ExRaiseStatus(-1072103421);
          }
          if ( !*(_QWORD *)(v9 + 512) )
          {
LABEL_41:
            v21 = 1;
LABEL_42:
            if ( v4
              || ((unsigned int)v7 > 0x28 || (v22 = 0x18000180400LL, !_bittest64(&v22, v7)))
              && ((_DWORD)v7 != 13 || !**(_BYTE **)(v2 + 24))
              || ((v34 = *(_DWORD *)(v9 + 240), v34 != 128) || *(_WORD *)v9 != 1797)
              && (v34 != 160
               || *(_WORD *)(v9 + 248) != 8
               || **(_QWORD **)(v9 + 256) != *(_QWORD *)L"$I30"
               || (unsigned __int16)(*(_WORD *)v9 - 1795) > 1u)
              || (*(_DWORD *)(v18 + 4) & 4) != 0 )
            {
              v23 = v60;
              v24 = v58;
              goto LABEL_47;
            }
            v35 = 0;
            if ( *((_BYTE *)IoGetTopLevelIrp() + 1)
              && !*(_BYTE *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 24LL) )
            {
              v35 = (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)IoGetTopLevelIrp() + 3) + 32LL) + 72LL)
                                           + 184LL)
                               + 16LL) & 0x100) != 0;
            }
            v36 = (PVOID *)(v9 + 88);
            v37 = FsRtlCheckOplockEx(
                    (POPLOCK)(v9 + 88),
                    a2,
                    v35,
                    Context,
                    (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsSetInformationOplockComplete,
                    (POPLOCK_FS_PREPOST_IRP)NtfsSetInformationOplockPrePostIrp);
            v26 = v37;
            Status = v37;
            if ( v37 < 0 )
            {
              v2 = (__int64)a2;
              v23 = v60;
LABEL_59:
              v28 = v58;
              goto LABEL_201;
            }
            if ( v37 != 259 )
            {
              v70 = v37;
              if ( (_BYTE)NtfsStatusDebugFlags && v37 )
                NtfsStatusTraceAndDebugInternal(0LL, v37, 985063);
              v61 = Status;
              v9 = v66;
              if ( v64 == 2 )
              {
                if ( (*(_DWORD *)(*(_QWORD *)(v66 + 176) + 4LL) & 0x4000005) == 1
                  && *(_WORD *)v66 == 1797
                  && FsRtlOplockIsFastIoPossible(v36) )
                {
                  if ( *(_DWORD *)(v66 + 436)
                    || (v38 = *(_QWORD *)(v66 + 544)) != 0 && *(_BYTE *)(v38 + 16)
                    || (v39 = *(_QWORD *)(v66 + 176), (*(_DWORD *)(v39 + 4) & 0x2000000) != 0 || (*v67 & 0x4000000) != 0)
                    || *(_QWORD *)(v66 + 512)
                    || *(_QWORD *)(v39 + 40) )
                  {
                    v40 = 2;
                  }
                  else
                  {
                    v40 = 1;
                  }
                }
                else
                {
                  v40 = 0;
                }
                *(_BYTE *)(v66 + 5) = v40;
              }
              v11 = v65;
              v23 = v62;
              v24 = v63;
              v58 = v63;
              v2 = (__int64)a2;
LABEL_47:
              if ( (_DWORD)v7 == 4 )
              {
                valid = NtfsSetBasicInfo((_DWORD)Context, (_DWORD)v59, v2, v9, v11);
              }
              else
              {
                if ( (_DWORD)v7 != 20 )
                {
                  switch ( (int)v7 )
                  {
                    case 10:
                      valid = NtfsSetRenameInfo((int)Context, v9, v11);
                      goto LABEL_49;
                    case 11:
                      valid = NtfsSetLinkInfo((int)Context, v11);
                      goto LABEL_49;
                    case 13:
                      valid = NtfsSetDispositionInfo((_DWORD)Context, v59, v11);
                      goto LABEL_49;
                    case 14:
                      v59[13] = **(_QWORD **)(v2 + 24);
                      v26 = 0;
                      Status = 0;
                      v27 = v70;
                      goto LABEL_51;
                    case 19:
                      valid = NtfsSetAllocationInfo((__int64)Context, (__int64)v59, v2, v9, v11);
                      goto LABEL_49;
                    case 39:
                      valid = NtfsSetValidDataLengthInfo(Context, v2, v9, v11);
                      goto LABEL_49;
                    case 40:
                      valid = NtfsSetShortNameInfo((int)Context, v9, v11);
                      goto LABEL_49;
                    case 44:
                      valid = NtfsSetSfioReservation((_DWORD)Context, v2, (_DWORD)v59, v24, v9, v11);
                      goto LABEL_49;
                    default:
                      v26 = -1073741811;
                      if ( (_BYTE)NtfsStatusDebugFlags )
                        NtfsStatusTraceAndDebugInternal(0LL, -1073741811, 985157);
                      Status = -1073741811;
                      v27 = v61;
                      v23 = v62;
                      v58 = v63;
                      goto LABEL_50;
                  }
                }
                valid = NtfsSetEndOfFileInfo((_DWORD)Context, v11, v55);
              }
LABEL_49:
              v26 = valid;
              Status = valid;
              v27 = v70;
LABEL_50:
              if ( !v26 )
              {
LABEL_51:
                if ( v27 )
                {
                  v26 = v61;
                  if ( (_BYTE)NtfsStatusDebugFlags )
                    NtfsStatusTraceAndDebugInternal(0LL, v61, 985170);
                  Status = v61;
                  v23 = v62;
                  v28 = v63;
                  v58 = v63;
                  goto LABEL_53;
                }
              }
              v28 = v58;
LABEL_53:
              if ( v26 == 259 )
                goto LABEL_201;
              v29 = (_DWORD *)Context[13];
              if ( Context != (_QWORD *)v29 && *((_BYTE *)Context + 24) == 3 )
                v29 = Context;
              v30 = v29[4];
              if ( v30 < 0 )
                NtfsRaiseStatusInternal((__int64)Context, v30, 0, 0, 0LL);
              if ( v26 < 0 && v29[5] )
                NtfsRaiseStatusInternal((__int64)Context, v26, 0, 0, 0LL);
              if ( *((_DWORD *)Context + 54) || *((_DWORD *)Context + 55) )
              {
                NtfsWriteUsnJournalChanges(Context);
                NtfsCommitCurrentTransaction(Context);
                v47 = v29[4];
                if ( v47 < 0 )
                  NtfsRaiseStatusInternal((__int64)Context, v47, 0, 0, 0LL);
              }
              goto LABEL_59;
            }
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(0LL, 871, 985053);
            v26 = 871;
            Status = 871;
            v23 = v62;
            v28 = v63;
            v2 = (__int64)a2;
LABEL_201:
            if ( v69 )
            {
              if ( Context && *((_DWORD *)Context + 5) )
              {
                v52 = 0LL;
                v53 = Context + 5;
                while ( *v53 && *v53 != v23 )
                {
                  v52 = (unsigned int)(v52 + 1);
                  ++v53;
                  if ( (unsigned int)v52 >= 2 )
                    goto LABEL_211;
                }
                Context[v52 + 5] = v23;
              }
              else
              {
                if ( *(_WORD *)v23 == 1794 )
                  v48 = v23;
                else
                  v48 = *(_QWORD *)(v23 + 168);
                ExReleaseResourceLite(*(PERESOURCE *)(v48 + 104));
                if ( Context )
                {
                  if ( Context[5] == v23 )
                    Context[5] = 0LL;
                  if ( Context[6] == v23 )
                    Context[6] = 0LL;
                }
              }
            }
LABEL_211:
            if ( v55 )
              ExReleaseResourceLite((PERESOURCE)(v28 + 2176));
            if ( v26 == 259 || v26 == 871 )
              goto LABEL_222;
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              v49 = Status < 0;
              if ( !Status )
                goto LABEL_217;
              NtfsStatusTraceAndDebugInternal((__int64)Context, Status, 985217);
            }
            v49 = Status < 0;
LABEL_217:
            v50 = !v49;
            if ( !v2 )
              v21 = 0;
            NtfsExtendedCompleteRequestInternal((__int64)Context, v2, Status, v21, v50);
LABEL_222:
            if ( (_BYTE)NtfsStatusDebugFlags )
            {
              if ( Status )
                NtfsStatusTraceAndDebugInternal(0LL, Status, 985220);
            }
            return (unsigned int)Status;
          }
          TxfSetupTransactionContextFromFcb(Context, v18, v9, Context + 45);
          v21 = 1;
        }
        v18 = v60;
        goto LABEL_42;
      }
LABEL_137:
      NtfsAcquireExclusiveVcb(v44, v43, v12);
      goto LABEL_20;
    }
    if ( (*(_DWORD *)(v12 + 4) & 0x100) != 0 )
      goto LABEL_21;
    v31 = Context[1] & 1;
    *((_DWORD *)Context + 2) &= ~1u;
    if ( v4 )
    {
      v32 = *(_DWORD *)(v12 + 168);
      if ( (v32 & 8) == 0
        && (*(_QWORD *)(v9 + 32) == *(_QWORD *)(v12 + 152) || (*(_DWORD *)(v9 + 184) & 0x10) == 0)
        && (!*(_BYTE *)(v9 + 444)
         || *(_DWORD *)(v9 + 192)
         || *(_QWORD *)(v9 + 448) < *(_QWORD *)(v9 + 40)
         || (v32 & 0x40000000) == 0
         && ((*(_DWORD *)(v9 + 184) & 0x10) == 0 || *(_QWORD *)(v9 + 456) == *(_QWORD *)(v12 + 144))) )
      {
        goto LABEL_67;
      }
      if ( !(unsigned __int8)NtfsAcquireSharedVcb(Context, v10, 0LL) )
      {
        *((_DWORD *)Context + 2) |= v31;
        v26 = -1073741740;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -1073741740, 984727);
        Status = -1073741740;
        v21 = 1;
        v23 = v62;
        v28 = v63;
        goto LABEL_201;
      }
    }
    else if ( !(unsigned __int8)NtfsAcquireSharedVcb(Context, v10, 0LL) )
    {
      if ( *(_QWORD *)(v9 + 16) && ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v9 + 168) + 104LL)) )
        goto LABEL_67;
      *((_DWORD *)Context + 2) |= v31;
      LOBYTE(v41) = 1;
      NtfsAcquireSharedVcb(Context, v58, v41);
    }
    v55 = 1;
LABEL_67:
    *((_DWORD *)Context + 2) |= v31;
    v5 = 0;
    goto LABEL_21;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741536, 984575);
  NtfsExtendedCompleteRequestInternal((__int64)Context, v2, -1073741536, 1u, 0);
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741536, 984576);
  return 3221225760LL;
}
