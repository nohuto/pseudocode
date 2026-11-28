/*
 * XREFs of NtfsReportDirNotify @ 0x14012BEC0
 * Callers:
 *     NtfsProcessRepairVerbBadFRS @ 0x1400EA514 (NtfsProcessRepairVerbBadFRS.c)
 *     NtfsUpdateAllInformation @ 0x14012BB38 (NtfsUpdateAllInformation.c)
 *     NtfsUpdateFileDupInfo @ 0x14012CAC0 (NtfsUpdateFileDupInfo.c)
 *     NtfsRenameToPrivateDir @ 0x140183C9C (NtfsRenameToPrivateDir.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsCommonCreate @ 0x1401A6640 (NtfsCommonCreate.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsCommonCleanup @ 0x1401C7D80 (NtfsCommonCleanup.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1402101D4 (NtfsCommonFlushBuffers.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsRemoveDataAttributes @ 0x14028F4BC (NtfsRemoveDataAttributes.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsIncrementCloseCounts @ 0x14001FA60 (NtfsIncrementCloseCounts.c)
 *     NtfsGetAnyParentScbInternal @ 0x14001FD90 (NtfsGetAnyParentScbInternal.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     TxfDeleteIsoNames @ 0x1401036A4 (TxfDeleteIsoNames.c)
 *     TxfTransAddTxfScbToPendingList @ 0x140170198 (TxfTransAddTxfScbToPendingList.c)
 *     TxfInsertIsoNames @ 0x140170300 (TxfInsertIsoNames.c)
 */

void __fastcall NtfsReportDirNotify(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned int a5,
        __int64 a6,
        int a7,
        int a8,
        __int64 a9,
        __int64 a10)
{
  int v12; // r15d
  __int64 v13; // r12
  __int64 v14; // rax
  __int64 v15; // r9
  char v16; // al
  __int64 v17; // rax
  int v18; // esi
  int v19; // ebx
  __int64 i; // rax
  _WORD *v21; // rax
  _WORD *v22; // r8
  __int64 v23; // rdx
  __int64 v24; // rbx
  int v25; // ecx
  int v26; // eax
  int v27; // eax
  int v28; // eax
  int v29; // esi
  __int64 AnyParentScbInternal; // rax
  _WORD *v31; // rax
  _WORD *v32; // rcx
  _WORD *v33; // rdx
  __int16 *v34; // r13
  __int64 v35; // r11
  bool v36; // bl
  int v37; // edx
  __int64 v38; // r14
  __int64 v39; // rcx
  __int64 v40; // r8
  __int64 v41; // rax
  __int64 v42; // rcx
  __int64 v43; // rax
  __int64 v44; // rax
  __int64 v45; // rax
  bool v46; // [rsp+50h] [rbp-128h]
  char v47; // [rsp+51h] [rbp-127h]
  char v48; // [rsp+52h] [rbp-126h]
  __int64 v49; // [rsp+60h] [rbp-118h]
  int v50; // [rsp+78h] [rbp-100h]
  __int64 v51; // [rsp+80h] [rbp-F8h]
  __int128 v52; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v53; // [rsp+98h] [rbp-E0h]
  __int64 v54; // [rsp+A0h] [rbp-D8h]
  __int64 Buffer; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v56; // [rsp+B0h] [rbp-C8h]
  _WORD *v57; // [rsp+B8h] [rbp-C0h]
  __int64 v58; // [rsp+C0h] [rbp-B8h]
  __int64 v59; // [rsp+C8h] [rbp-B0h]
  _QWORD v60[12]; // [rsp+D0h] [rbp-A8h] BYREF

  v59 = a1;
  v54 = a9;
  v12 = 0;
  v49 = 0LL;
  v13 = *(_QWORD *)(a1 + 400);
  v50 = 0;
  v48 = 0;
  v51 = 0LL;
  v14 = 0LL;
  LODWORD(v56) = 0;
  Buffer = 0LL;
  v58 = 0LL;
  v15 = a2;
  v53 = a2;
  if ( a2 && *(_WORD *)a2 == 1803 )
  {
    v14 = a2;
    v58 = a2;
    v15 = *(_QWORD *)(a2 + 24);
    v53 = v15;
    a10 = *(_QWORD *)(a2 + 48);
    v51 = a10;
  }
  if ( v15 )
  {
    if ( v14 )
      v16 = *(_BYTE *)(*(_QWORD *)(v14 + 192) + 65LL);
    else
      v16 = 0x80;
    v47 = v16;
    v46 = v16 == 2;
    v17 = *(_QWORD *)(a1 + 112);
    if ( v17 && v13 )
    {
      v42 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 48LL);
      v43 = *(_QWORD *)(v42 + 32);
      if ( v43 )
      {
        v44 = *(_QWORD *)(v43 + 80);
        if ( v44 )
        {
          if ( *(_DWORD *)(v44 + 36) || (*(_DWORD *)(v44 + 4) & 2) != 0 )
            v50 = 1;
        }
      }
      v45 = *(_QWORD *)(v42 + 24);
      if ( v45 )
        v51 = *(_QWORD *)(v45 + 184);
      else
        v51 = 0LL;
    }
    if ( !*(_DWORD *)(a3 + 2436) )
      goto LABEL_32;
    v52 = 0LL;
    v57 = 0LL;
    memset(v60, 0, 0x58uLL);
    if ( **((_WORD **)a4 + 1) != 92 || (*(_DWORD *)(*(_QWORD *)(v53 + 184) + 4LL) & 0x20100) != 0 )
      goto LABEL_32;
    v18 = 0;
    v19 = 0;
    for ( i = v53; i; i = NtfsGetAnyParentScbInternal(i) )
      ++v18;
    v21 = (_WORD *)*((_QWORD *)a4 + 1);
    v22 = v21;
    while ( 1 )
    {
      v57 = v21;
      v23 = *a4;
      if ( v21 >= (_WORD *)((char *)v22 + v23) )
        break;
      if ( *v21 == 92 )
        ++v19;
      ++v21;
    }
    if ( v18 == v19 )
    {
      *((_QWORD *)&v52 + 1) = (char *)v22 + (unsigned __int16)a5;
      LOWORD(v52) = v23 - a5;
      WORD1(v52) = v23 - a5;
      v24 = v53;
      LODWORD(v60[0]) = 88;
      v60[1] = *(_QWORD *)(a10 + 128);
      v60[2] = *(_QWORD *)(a10 + 136);
      v60[3] = *(_QWORD *)(a10 + 144);
      v60[4] = *(_QWORD *)(a10 + 152);
      v60[5] = *(_QWORD *)(a10 + 160);
      v60[6] = *(_QWORD *)(a10 + 168);
      v25 = *(_DWORD *)(a10 + 176);
      v26 = v25 & 0x5AFFB7;
      if ( (v25 & 0x30000000) != 0 )
        v26 = *(_DWORD *)(a10 + 176) & 0x5AFFA7 | 0x10;
      if ( !v26 )
        v26 = 128;
      LODWORD(v60[7]) = v26;
      if ( (v25 & 0x400) != 0 )
      {
        v28 = *(_DWORD *)(a10 + 180);
      }
      else
      {
        v27 = *(unsigned __int16 *)(a10 + 180);
        if ( (_WORD)v27 )
        {
          if ( *(unsigned __int16 *)(a10 + 182) <= 4u )
            v37 = 4;
          else
            v37 = *(unsigned __int16 *)(a10 + 182);
          v28 = v37 + v27;
        }
        else
        {
          v28 = 0;
        }
      }
      HIDWORD(v60[7]) = v28;
      v60[8] = *(_QWORD *)(a10 + 8);
      v60[9] = *(_QWORD *)(*(_QWORD *)(v53 + 184) + 8LL);
      LOBYTE(v60[10]) = v47;
      v29 = a8;
      FsRtlNotifyFilterReportChangeLiteEx(v53 + 768, v53 + 752, &v52, a6, a7, a8, v54, v13, 1, v60);
      while ( 1 )
      {
        AnyParentScbInternal = NtfsGetAnyParentScbInternal(v24);
        v24 = AnyParentScbInternal;
        if ( !AnyParentScbInternal || (*(_DWORD *)(*(_QWORD *)(AnyParentScbInternal + 184) + 4LL) & 0x20100) != 0 )
          break;
        v31 = (_WORD *)(*((_QWORD *)&v52 + 1) - 4LL);
        *((_QWORD *)&v52 + 1) = v31;
        v32 = v31;
        v33 = v31;
        while ( *v31 != 92 )
        {
          v31 = v32 - 1;
          v32 = v31;
          v33 = v31;
          *((_QWORD *)&v52 + 1) = v31;
        }
        *((_QWORD *)&v52 + 1) = v33 + 1;
        LOWORD(v52) = *a4 + a4[4] - ((_WORD)v33 + 2);
        FsRtlNotifyFilterReportChangeLiteEx(v24 + 768, v24 + 752, &v52, a6, a7, a8, v54, v13, 0, v60);
      }
    }
    else
    {
LABEL_32:
      v29 = a8;
    }
    if ( !v13 || v50 || v51 && (v41 = *(_QWORD *)(v51 + 328)) != 0 && !*(_QWORD *)(v41 + 24) )
    {
      v34 = 0LL;
LABEL_35:
      v35 = v49;
LABEL_36:
      v36 = v46;
LABEL_74:
      if ( v34 && !*((_BYTE *)v34 + 3) && *v34 >= 0 )
      {
        TxfDeleteIsoNames(v35, v34, v36);
        v35 = v49;
      }
      if ( v48 )
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v35 + 64) + 136LL));
      return;
    }
    v38 = v53;
    v35 = *(_QWORD *)(v53 + 528);
    v49 = v35;
    if ( !v35 )
    {
      v34 = 0LL;
      goto LABEL_36;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v35 + 64) + 136LL), 1u);
    v48 = 1;
    LOWORD(Buffer) = 0;
    WORD1(Buffer) = (unsigned __int8)((*a4 - a5) >> 1);
    v56 = a5 + *((_QWORD *)a4 + 1);
    v54 = 0LL;
    v34 = (__int16 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v49 + 120), &Buffer);
    if ( v34 )
    {
      v36 = v46;
    }
    else
    {
      if ( v58 && v47 == 2 )
        goto LABEL_35;
      if ( v47 == 2 )
        v40 = 0LL;
      else
        v40 = a5 + *((_QWORD *)a4 + 1);
      v36 = v46;
      TxfInsertIsoNames(v59, v38, v40);
      if ( v47 == 2 )
      {
        *(_QWORD *)(*((_QWORD *)v34 + 1) + 24LL) = v13;
      }
      else
      {
        *((_QWORD *)v34 + 3) = v13;
        if ( v51 )
          *((_QWORD *)v34 + 2) = *(_QWORD *)(v51 + 8);
      }
      if ( !(unsigned __int8)TxfTransAddTxfScbToPendingList(v13, *(_QWORD *)(v38 + 528), 0LL) )
      {
        v12 = 1;
        ++*(_DWORD *)(*(_QWORD *)(v38 + 528) + 28LL);
      }
    }
    if ( v29 == 4 )
    {
      LOBYTE(v29) = 2;
LABEL_52:
      *((_BYTE *)v34 + 3) &= ~1u;
      if ( !v12 )
        TxfTransAddTxfScbToPendingList(v13, *(_QWORD *)(v38 + 528), 1LL);
    }
    else
    {
      switch ( v29 )
      {
        case 1:
          goto LABEL_50;
        case 2:
          goto LABEL_52;
        case 3:
        case 8:
          break;
        case 5:
          LOBYTE(v29) = 1;
LABEL_50:
          *((_BYTE *)v34 + 3) &= ~2u;
          break;
        case 6:
          *((_BYTE *)v34 + 3) &= ~0x40u;
          break;
        case 7:
          *((_BYTE *)v34 + 3) &= ~0x20u;
          break;
        default:
          LOBYTE(v29) = 3;
          break;
      }
    }
    v39 = *((unsigned __int8 *)v34 + 3);
    LODWORD(v39) = v39 | (1 << (v29 - 1));
    *((_BYTE *)v34 + 3) = v39;
    v35 = v49;
    if ( !*(_QWORD *)(v49 + 48) )
    {
      NtfsIncrementCloseCounts(v39, v38, 0, 0);
      *(_QWORD *)(v35 + 48) = v38;
    }
    goto LABEL_74;
  }
}
