/*
 * XREFs of NtfsReportDirNotify
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsCommonCreate
 *     NtfsCommonFlushBuffers
 *     NtfsCreateNewFile
 *     NtfsProcessRepairVerbBadFRS
 *     NtfsRemoveDataAttributes
 *     NtfsRenameToPrivateDir
 *     NtfsSetEncryption
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 *     NtfsSetShortNameInfo
 *     NtfsUpdateAllInformation
 *     NtfsUpdateFileDupInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsGetAnyParentScbInternal
 *     NtfsIncrementCloseCounts
 *     NtfsStatusTraceAndDebugInternal
 *     TxfDeleteIsoNames
 *     TxfInsertIsoNames
 *     TxfTransAddTxfScbToPendingList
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
  unsigned __int8 v36; // bl
  int v37; // edx
  __int64 v38; // r14
  __int64 v39; // rcx
  char **v40; // rcx
  char **v41; // rdx
  void *v42; // r10
  void *v43; // r8
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rax
  __int64 v48; // rax
  __int64 v49; // [rsp+20h] [rbp-158h]
  __int64 v50; // [rsp+20h] [rbp-158h]
  __int64 v51; // [rsp+28h] [rbp-150h]
  __int64 v52; // [rsp+28h] [rbp-150h]
  __int64 v53; // [rsp+40h] [rbp-138h]
  __int64 v54; // [rsp+40h] [rbp-138h]
  char v55; // [rsp+50h] [rbp-128h]
  char v56; // [rsp+51h] [rbp-127h]
  char v57; // [rsp+52h] [rbp-126h]
  __int16 *v58; // [rsp+58h] [rbp-120h] BYREF
  __int64 v59; // [rsp+60h] [rbp-118h]
  int v60; // [rsp+68h] [rbp-110h]
  unsigned int v61; // [rsp+6Ch] [rbp-10Ch]
  int v62; // [rsp+70h] [rbp-108h]
  int v63; // [rsp+74h] [rbp-104h]
  int v64; // [rsp+78h] [rbp-100h]
  __int64 v65; // [rsp+80h] [rbp-F8h]
  __int128 v66; // [rsp+88h] [rbp-F0h] BYREF
  __int64 v67; // [rsp+98h] [rbp-E0h]
  __int64 v68; // [rsp+A0h] [rbp-D8h]
  __int64 Buffer; // [rsp+A8h] [rbp-D0h] BYREF
  __int64 v70; // [rsp+B0h] [rbp-C8h]
  _WORD *v71; // [rsp+B8h] [rbp-C0h]
  __int64 v72; // [rsp+C0h] [rbp-B8h]
  __int64 v73; // [rsp+C8h] [rbp-B0h]
  _QWORD v74[12]; // [rsp+D0h] [rbp-A8h] BYREF

  v73 = a1;
  v61 = a5;
  v68 = a9;
  v12 = 0;
  v59 = 0LL;
  v13 = *(_QWORD *)(a1 + 400);
  v58 = 0LL;
  v64 = 0;
  v57 = 0;
  v65 = 0LL;
  v14 = 0LL;
  LODWORD(v70) = 0;
  Buffer = 0LL;
  v72 = 0LL;
  v15 = a2;
  v67 = a2;
  if ( a2 && *(_WORD *)a2 == 1803 )
  {
    v14 = a2;
    v72 = a2;
    v15 = *(_QWORD *)(a2 + 24);
    v67 = v15;
    a10 = *(_QWORD *)(a2 + 48);
    v65 = a10;
  }
  if ( v15 )
  {
    if ( v14 )
    {
      v16 = *(_BYTE *)(*(_QWORD *)(v14 + 192) + 65LL);
    }
    else
    {
      v16 = 0x80;
    }
    v56 = v16;
    v55 = v16 == 2;
    v17 = *(_QWORD *)(a1 + 112);
    if ( v17 && v13 )
    {
      v45 = *(_QWORD *)(*(_QWORD *)(v17 + 184) + 48LL);
      v46 = *(_QWORD *)(v45 + 32);
      if ( v46 )
      {
        v47 = *(_QWORD *)(v46 + 80);
        if ( v47 )
        {
          if ( *(_DWORD *)(v47 + 36) || (*(_DWORD *)(v47 + 4) & 2) != 0 )
          {
            v64 = 1;
          }
        }
      }
      v48 = *(_QWORD *)(v45 + 24);
      if ( v48 )
      {
        v65 = *(_QWORD *)(v48 + 184);
      }
      else
      {
        v65 = 0LL;
      }
    }
    if ( !*(_DWORD *)(a3 + 2436) )
    {
      goto LABEL_32;
    }
    v66 = 0LL;
    v62 = 0;
    v63 = 0;
    v71 = 0LL;
    memset(v74, 0, 0x58uLL);
    if ( **((_WORD **)a4 + 1) != 92 || (*(_DWORD *)(*(_QWORD *)(v67 + 184) + 4LL) & 0x20100) != 0 )
    {
      goto LABEL_32;
    }
    v18 = 0;
    v62 = 0;
    v19 = 0;
    v63 = 0;
    for ( i = v67; i; i = NtfsGetAnyParentScbInternal(i) )
    {
      v62 = ++v18;
    }
    v21 = (_WORD *)*((_QWORD *)a4 + 1);
    v22 = v21;
    while ( 1 )
    {
      v71 = v21;
      v23 = *a4;
      if ( v21 >= (_WORD *)((char *)v22 + v23) )
      {
        break;
      }
      if ( *v21 == 92 )
      {
        v63 = ++v19;
      }
      ++v21;
    }
    if ( v18 == v19 )
    {
      *((_QWORD *)&v66 + 1) = (char *)v22 + (unsigned __int16)v61;
      LOWORD(v66) = v23 - v61;
      WORD1(v66) = v23 - v61;
      v24 = v67;
      LODWORD(v74[0]) = 88;
      v74[1] = *(_QWORD *)(a10 + 128);
      v74[2] = *(_QWORD *)(a10 + 136);
      v74[3] = *(_QWORD *)(a10 + 144);
      v74[4] = *(_QWORD *)(a10 + 152);
      v74[5] = *(_QWORD *)(a10 + 160);
      v74[6] = *(_QWORD *)(a10 + 168);
      v60 = 0;
      v25 = *(_DWORD *)(a10 + 176);
      v26 = v25 & 0x5AFFB7;
      v60 = v25 & 0x5AFFB7;
      if ( (v25 & 0x30000000) != 0 )
      {
        v26 = v25 & 0x5AFFA7 | 0x10;
        v60 = v26;
      }
      if ( !v26 )
      {
        v26 = 128;
      }
      v60 = v26;
      LODWORD(v74[7]) = v26;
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
          {
            v37 = 4;
          }
          else
          {
            v37 = *(unsigned __int16 *)(a10 + 182);
          }
          v28 = v37 + v27;
        }
        else
        {
          v28 = 0;
        }
      }
      HIDWORD(v74[7]) = v28;
      v74[8] = *(_QWORD *)(a10 + 8);
      v74[9] = *(_QWORD *)(*(_QWORD *)(v67 + 184) + 8LL);
      LOBYTE(v74[10]) = v56;
      LODWORD(v53) = 1;
      v29 = a8;
      LODWORD(v51) = a8;
      LODWORD(v49) = a7;
      FsRtlNotifyFilterReportChangeLiteEx(
        v67 + 768,
        v67 + 752,
        (__int64)&v66,
        a6,
        v49,
        v51,
        v68,
        v13,
        v53,
        (__int64)v74);
      while ( 1 )
      {
        AnyParentScbInternal = NtfsGetAnyParentScbInternal(v24);
        v24 = AnyParentScbInternal;
        if ( !AnyParentScbInternal || (*(_DWORD *)(*(_QWORD *)(AnyParentScbInternal + 184) + 4LL) & 0x20100) != 0 )
        {
          break;
        }
        v31 = (_WORD *)(*((_QWORD *)&v66 + 1) - 4LL);
        *((_QWORD *)&v66 + 1) = v31;
        v32 = v31;
        v33 = v31;
        while ( *v31 != 92 )
        {
          v31 = v32 - 1;
          v32 = v31;
          v33 = v31;
          *((_QWORD *)&v66 + 1) = v31;
        }
        *((_QWORD *)&v66 + 1) = v33 + 1;
        LOWORD(v66) = *a4 + a4[4] - ((_WORD)v33 + 2);
        LODWORD(v54) = 0;
        LODWORD(v52) = a8;
        LODWORD(v50) = a7;
        FsRtlNotifyFilterReportChangeLiteEx(
          v24 + 768,
          v24 + 752,
          (__int64)&v66,
          a6,
          v50,
          v52,
          v68,
          v13,
          v54,
          (__int64)v74);
      }
    }
    else
    {
LABEL_32:
      v29 = a8;
    }
    if ( !v13 || v64 || v65 && (v44 = *(_QWORD *)(v65 + 328)) != 0 && !*(_QWORD *)(v44 + 24) )
    {
      v34 = v58;
LABEL_35:
      v35 = v59;
LABEL_36:
      v36 = v55;
LABEL_79:
      if ( v34 && !*((_BYTE *)v34 + 3) && *v34 >= 0 )
      {
        TxfDeleteIsoNames(v35, v34, v36);
        v35 = v59;
      }
      if ( v57 )
      {
        ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v35 + 64) + 136LL));
      }
      return;
    }
    v38 = v67;
    v35 = *(_QWORD *)(v67 + 528);
    v59 = v35;
    if ( !v35 )
    {
      v34 = v58;
      goto LABEL_36;
    }
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v35 + 64) + 136LL), 1u);
    v57 = 1;
    LOWORD(Buffer) = 0;
    WORD1(Buffer) = (unsigned __int8)((*a4 - v61) >> 1);
    v70 = v61 + *((_QWORD *)a4 + 1);
    v68 = 0LL;
    v34 = (__int16 *)RtlLookupElementGenericTableAvl((PRTL_AVL_TABLE)(v59 + 120), &Buffer);
    v58 = v34;
    if ( v34 )
    {
      v36 = v55;
    }
    else
    {
      if ( v72 && v56 == 2 )
      {
        goto LABEL_35;
      }
      v40 = (char **)&v58;
      if ( v56 != 2 )
      {
        v40 = 0LL;
      }
      v41 = (char **)&v58;
      if ( v56 == 2 )
      {
        v41 = 0LL;
        v42 = (void *)(v61 + *((_QWORD *)a4 + 1));
      }
      else
      {
        v42 = 0LL;
      }
      if ( v56 == 2 )
      {
        v43 = 0LL;
      }
      else
      {
        v43 = (void *)(v61 + *((_QWORD *)a4 + 1));
      }
      v36 = v55;
      TxfInsertIsoNames(v73, v38, v43, (*a4 - v61) >> 1, v42, (*a4 - v61) >> 1, v55, v41, v40);
      v34 = v58;
      if ( v56 == 2 )
      {
        *(_QWORD *)(*((_QWORD *)v58 + 1) + 24LL) = v13;
      }
      else
      {
        *((_QWORD *)v58 + 3) = v13;
        if ( v65 )
        {
          *((_QWORD *)v34 + 2) = *(_QWORD *)(v65 + 8);
        }
      }
      if ( !TxfTransAddTxfScbToPendingList(v13, *(_QWORD *)(v38 + 528), 0) )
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
      {
        TxfTransAddTxfScbToPendingList(v13, *(_QWORD *)(v38 + 528), 1);
      }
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
    v35 = v59;
    if ( !*(_QWORD *)(v59 + 48) )
    {
      NtfsIncrementCloseCounts(v39, v38, 0, 0);
      *(_QWORD *)(v35 + 48) = v38;
    }
    goto LABEL_79;
  }
}
