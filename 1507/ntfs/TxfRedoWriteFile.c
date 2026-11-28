/*
 * XREFs of TxfRedoWriteFile @ 0x1C01D3AB0
 * Callers:
 *     TxfTransDoNextRedo @ 0x1C01D7268 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     TxfDirectlyAllocateTopsRange @ 0x1C0045B28 (TxfDirectlyAllocateTopsRange.c)
 *     TxfExtendTopsStream @ 0x1C0045C40 (TxfExtendTopsStream.c)
 *     TxfIoSetInformation @ 0x1C0048280 (TxfIoSetInformation.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsZeroData @ 0x1C00FEBE8 (NtfsZeroData.c)
 *     TxfOpenFileCheckId @ 0x1C01BEDF4 (TxfOpenFileCheckId.c)
 *     TxfFlushUndoPriorToDiskWrite @ 0x1C01C3E2C (TxfFlushUndoPriorToDiskWrite.c)
 *     TxfFreeTopsRange @ 0x1C01C4404 (TxfFreeTopsRange.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1C01CE27C (TxfRebuildTxfStructuresForRecovery.c)
 */

void __fastcall TxfRedoWriteFile(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  const CLFS_LSN *v4; // r12
  __int64 v7; // rsi
  __int64 v8; // rbx
  __int64 v9; // r13
  __int64 v10; // rdi
  const CLFS_LSN *v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // rcx
  __int64 v16; // rdx
  __int64 i; // rdx
  __int64 v18; // rcx
  unsigned __int64 v19; // rbx
  __int64 v20; // r12
  unsigned int *v21; // rdi
  __int64 v22; // rcx
  unsigned __int64 v23; // rcx
  ULONG v24; // edi
  ULONG v25; // r12d
  unsigned __int64 v26; // rcx
  unsigned __int64 j; // rax
  unsigned __int64 k; // rdx
  unsigned int v29; // r9d
  __int64 v30; // r12
  CLFS_LSN *inserted; // rax
  __int64 v32; // rbx
  __int64 v33; // rcx
  __int64 v34; // rdx
  _QWORD *v35; // rax
  _QWORD *v36; // rdx
  _QWORD *v37; // r8
  __int64 v38; // r12
  __int64 *v39; // rbx
  __int64 v40; // rax
  __int64 v41; // r9
  __int64 v42; // rax
  __int64 v43; // rdi
  unsigned int v44; // ebx
  __int64 v45; // rcx
  __int64 m; // rdx
  char v47; // [rsp+51h] [rbp-167h] BYREF
  char v48; // [rsp+52h] [rbp-166h]
  BOOLEAN v49; // [rsp+53h] [rbp-165h]
  _DWORD Timeout[3]; // [rsp+54h] [rbp-164h] BYREF
  LARGE_INTEGER v51; // [rsp+60h] [rbp-158h] BYREF
  __int64 v52; // [rsp+68h] [rbp-150h]
  __int64 v53; // [rsp+70h] [rbp-148h]
  ULONG v54; // [rsp+78h] [rbp-140h]
  int v55; // [rsp+7Ch] [rbp-13Ch]
  BOOLEAN NewElement[8]; // [rsp+80h] [rbp-138h] BYREF
  PVOID Bcb; // [rsp+88h] [rbp-130h] BYREF
  __int64 v58; // [rsp+90h] [rbp-128h]
  PVOID v59; // [rsp+98h] [rbp-120h] BYREF
  NTSTATUS Status; // [rsp+A0h] [rbp-118h]
  PVOID Src; // [rsp+A8h] [rbp-110h] BYREF
  __int64 v62; // [rsp+B0h] [rbp-108h] BYREF
  int v63; // [rsp+B8h] [rbp-100h]
  __int64 v64; // [rsp+C0h] [rbp-F8h]
  __int64 v65; // [rsp+C8h] [rbp-F0h]
  PVOID v66[2]; // [rsp+D0h] [rbp-E8h] BYREF
  _FILE_OBJECT *v67; // [rsp+E0h] [rbp-D8h] BYREF
  PVOID v68; // [rsp+E8h] [rbp-D0h] BYREF
  const CLFS_LSN *v69; // [rsp+F0h] [rbp-C8h]
  LARGE_INTEGER FileOffset; // [rsp+F8h] [rbp-C0h] BYREF
  int v71; // [rsp+100h] [rbp-B8h]
  int v72; // [rsp+104h] [rbp-B4h]
  __int64 v73; // [rsp+108h] [rbp-B0h]
  ULONG DeleteCount; // [rsp+110h] [rbp-A8h] BYREF
  __int64 v75; // [rsp+118h] [rbp-A0h]
  PVOID RestartKey; // [rsp+120h] [rbp-98h] BYREF
  int v77; // [rsp+128h] [rbp-90h]
  __int64 v78; // [rsp+130h] [rbp-88h] BYREF
  unsigned __int64 MatchData; // [rsp+138h] [rbp-80h] BYREF
  __int64 v80; // [rsp+140h] [rbp-78h]
  unsigned int v81; // [rsp+150h] [rbp-68h]
  __int16 v82; // [rsp+154h] [rbp-64h]
  char v83; // [rsp+156h] [rbp-62h]
  ULONG v84; // [rsp+158h] [rbp-60h]

  v4 = a4;
  v69 = a4;
  v65 = a2;
  v73 = a1;
  Bcb = 0LL;
  v59 = 0LL;
  v66[0] = 0LL;
  v55 = 0;
  v49 = 0;
  LOBYTE(Timeout[0]) = 0;
  v7 = 0LL;
  v58 = 0LL;
  v8 = *(_QWORD *)(a2 + 208);
  v52 = v8;
  v75 = v8;
  v9 = v8 + 280;
  v66[1] = (PVOID)(v8 + 280);
  v53 = 0LL;
  v10 = *(unsigned int *)(a3 + 112);
  v64 = v10;
  v54 = 0;
  v48 = 0;
  v47 = 0;
  if ( (int)TxfOpenFileCheckId(a1, a2, a3, a3 + 80, (unsigned __int16 *)(a3 + 96), 2, 0, &v47, &v78, &v67) < 0 )
    goto LABEL_89;
  v7 = *((_QWORD *)v67 + 3);
  v58 = v7;
  NtfsAcquireExclusiveScbEx(a1, v7);
  v11 = *(const CLFS_LSN **)(v7 + 168);
  if ( v47 )
  {
    if ( !ClfsLsnLess(v4, v11 + 27) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3241066);
      v7 = v58;
    }
    goto LABEL_89;
  }
  if ( ClfsLsnLess(v4, v11 + 29) )
    goto LABEL_89;
  TxfRebuildTxfStructuresForRecovery(a1, v7, v65, 0LL);
  v12 = *(_QWORD *)(v7 + 512);
  v53 = *(_QWORD *)(v12 + 56);
  if ( !*(_QWORD *)(v12 + 88) )
    *(_QWORD *)(v12 + 88) = v7;
  NtfsReleaseFcb(a1, *(_QWORD *)(v7 + 168));
  if ( (*(_DWORD *)(a3 + 120) & 1) == 0 )
  {
    if ( *(_QWORD *)(v7 + 32) < v10 + *(_QWORD *)(a3 + 104) )
    {
      if ( ClfsLsnLess(v4, (const CLFS_LSN *)(*(_QWORD *)(v7 + 168) + 216LL)) )
      {
        v15 = *(_QWORD *)(a3 + 104);
        v16 = *(_QWORD *)(v7 + 32);
        if ( v15 >= v16 )
          goto LABEL_88;
        if ( v15 + v10 > v16 )
        {
          LODWORD(v10) = v16 - v15;
          v64 = v16 - v15;
          v77 = v16 - v15;
        }
      }
      if ( *(_QWORD *)(v7 + 32) < (signed __int64)(*(_QWORD *)(a3 + 104) + (unsigned int)v10) )
      {
        v62 = *(_QWORD *)(a3 + 104) + (unsigned int)v10;
        Status = TxfIoSetInformation(a1, v67, v13, v14, &v62);
        if ( Status )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, Status, 3241203);
          ExRaiseStatus(Status);
        }
      }
    }
    v8 = v52;
  }
  v55 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v7 + 16), 1u);
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v9 + 88), 1u);
  LOBYTE(Timeout[0]) = 1;
  v49 = ExAcquireResourceSharedLite(*(PERESOURCE *)(*(_QWORD *)v9 + 16LL), 1u);
  for ( i = 0LL; ; i = (unsigned int)(i + 1) )
  {
    v71 = i;
    if ( (unsigned int)i >= 2 )
      break;
    v18 = *(_QWORD *)(a1 + 8 * i + 40);
    if ( !v18 || v18 == *(_QWORD *)(*(_QWORD *)v9 + 168LL) )
    {
      *(_QWORD *)(a1 + 8 * i + 40) = *(_QWORD *)(*(_QWORD *)v9 + 168LL);
      break;
    }
  }
  NtfsCreateInternalAttributeStream(a1, v7, 0, 0, 0LL, 0LL);
  if ( (*(_BYTE *)a3 & 2) == 0 || (*(_BYTE *)(a3 + 158) & 2) == 0 )
  {
LABEL_66:
    if ( (*(_DWORD *)(a3 + 120) & 1) == 0 )
    {
      v32 = v52;
      KeWaitForSingleObject((PVOID)(*(_QWORD *)(v52 + 24) + 856LL), Executive, 0, 0, 0LL);
      ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 136LL), 1u);
      if ( ClfsLsnInvalid((const CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 120LL)) )
      {
        *(CLFS_LSN *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 120LL) = *v4;
        v33 = *(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 104LL;
        v34 = *(_QWORD *)v33;
        v35 = *(_QWORD **)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 112LL);
        if ( *(_QWORD *)(*(_QWORD *)v33 + 8LL) != v33 || *v35 != v33 )
          __fastfail(3u);
        *v35 = v34;
        *(_QWORD *)(v34 + 8) = v35;
        v36 = (_QWORD *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 104LL);
        v37 = *(_QWORD **)(v32 + 640);
        *v36 = v32 + 632;
        v36[1] = v37;
        if ( *v37 != v32 + 632 )
          __fastfail(3u);
        *v37 = v36;
        *(_QWORD *)(v32 + 640) = v36;
      }
      KeReleaseMutex((PRKMUTEX)(*(_QWORD *)(v32 + 24) + 856LL), 0);
      ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v7 + 168) + 296LL) + 136LL));
      v72 = 0;
      v38 = v7 + 512;
      *(_DWORD *)(*(_QWORD *)(v7 + 512) + 24LL) = *(_DWORD *)(*(_QWORD *)(v7 + 512) + 24LL);
      v39 = (__int64 *)(a3 + 104);
      v40 = *(_QWORD *)(a3 + 104);
      v41 = *(_QWORD *)(v7 + 40);
      if ( v40 > v41 )
      {
        if ( !NtfsZeroData(a1, v7, *(_FILE_OBJECT **)(v7 + 264), v41, v40 - v41) )
        {
          *(_DWORD *)(*(_QWORD *)v38 + 24LL) = *(_DWORD *)(*(_QWORD *)v38 + 24LL);
          *(_QWORD *)(*(_QWORD *)v38 + 96LL) = *(_QWORD *)(v7 + 40);
          *(_QWORD *)(*(_QWORD *)v38 + 104LL) = *(_QWORD *)(v7 + 32);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741608, 3241739);
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3241739LL);
        }
        *(_QWORD *)(*(_QWORD *)v38 + 96LL) = *(_QWORD *)(v7 + 40);
        *(_QWORD *)(*(_QWORD *)v38 + 104LL) = *(_QWORD *)(v7 + 32);
      }
      v62 = (unsigned int)v10;
      v42 = *v39;
      if ( ((*v39 ^ (*v39 + (unsigned int)v10 - 1LL)) & 0xFFFFFFFFFFFC0000uLL) != 0 )
      {
        v43 = 0x40000 - ((unsigned int)v42 & 0x3FFFF);
        v54 = 0x40000 - (v42 & 0x3FFFF);
        CcPreparePinWrite(*(PFILE_OBJECT *)(v7 + 264), (PLARGE_INTEGER)(a3 + 104), v54, 0, 0x43u, v66, &Src);
        memmove(Src, (const void *)(a3 + *(unsigned int *)(a3 + 116)), (unsigned int)v43);
      }
      else
      {
        v43 = v54;
      }
      *(_QWORD *)&Timeout[1] = v43 + *v39;
      v44 = v64 - v54;
      CcPreparePinWrite(*(PFILE_OBJECT *)(v7 + 264), (PLARGE_INTEGER)&Timeout[1], v64 - v54, 0, 0x43u, &v59, &Src);
      memmove(Src, (const void *)(v43 + a3 + *(unsigned int *)(a3 + 116)), v44);
      v65 = *(_QWORD *)(a3 + 104) + v62;
      if ( *(_QWORD *)(v7 + 40) < v65 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 3241818);
        v45 = v65;
        *(_QWORD *)(v7 + 40) = v65;
        *(_QWORD *)(*(_QWORD *)v38 + 96LL) = v45;
        v7 = v58;
        *(_QWORD *)(*(_QWORD *)v38 + 104LL) = *(_QWORD *)(v58 + 32);
        *(_DWORD *)(*(_QWORD *)v38 + 24LL) = *(_DWORD *)(*(_QWORD *)v38 + 24LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
    }
    goto LABEL_88;
  }
  v62 = *(_QWORD *)(a3 + 136) << 12;
  while ( *(unsigned int *)(v9 + 24) < *(_QWORD *)(a3 + 136) + (unsigned __int64)*(unsigned int *)(a3 + 152) )
    TxfExtendTopsStream(a1, v8, *(_DWORD *)(v9 + 40) + 64);
  LODWORD(v19) = *(_DWORD *)(a3 + 160);
  v63 = v19;
  v51.QuadPart = *(_QWORD *)(a3 + 128) << 12;
  while ( 1 )
  {
    MatchData = (unsigned __int64)v51.QuadPart >> 12;
    v81 = (unsigned int)(v19 + 4095) >> 12;
    RestartKey = 0LL;
    v20 = v53;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v53 + 256));
    v21 = (unsigned int *)RtlEnumerateGenericTableLikeADirectory(
                            (PRTL_AVL_TABLE)(v20 + 152),
                            (PRTL_AVL_MATCH_FUNCTION)TxfMatchPageRange,
                            &MatchData,
                            0,
                            &RestartKey,
                            &DeleteCount,
                            &MatchData);
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v20 + 256));
    if ( !v21 )
      break;
    v22 = *(_QWORD *)v21;
    if ( *(_QWORD *)v21 > MatchData )
    {
      v24 = ((_DWORD)v22 << 12) - v51.LowPart;
      goto LABEL_40;
    }
    v23 = v21[6] + v22;
    if ( v23 >= MatchData + v81 )
      goto LABEL_65;
    v51.QuadPart = v23 << 12;
    v19 = (*(_QWORD *)(a3 + 128) << 12) + *(unsigned int *)(a3 + 160) - (v23 << 12);
LABEL_64:
    v63 = v19;
    if ( !(_DWORD)v19 )
    {
LABEL_65:
      v4 = v69;
      LODWORD(v10) = v64;
      goto LABEL_66;
    }
  }
  v24 = v19;
LABEL_40:
  if ( !v24 )
  {
LABEL_63:
    LODWORD(v19) = v19 - v24;
    goto LABEL_64;
  }
  v25 = (v24 + 4095) & 0xFFFFF000;
  FileOffset.QuadPart = v62 + v51.QuadPart - (*(_QWORD *)(a3 + 128) << 12);
  if ( FileOffset.QuadPart + v25 <= *(_QWORD *)(*(_QWORD *)v9 + 40LL) )
  {
    CcMapData(*(PFILE_OBJECT *)(*(_QWORD *)v9 + 264LL), &FileOffset, v25, 0x41u, &Bcb, &v68);
    v47 = 1;
    v26 = 0LL;
    *(_QWORD *)&Timeout[1] = 0LL;
    while ( v26 < v24 )
    {
      if ( *((unsigned __int8 *)v68 + v26) != *(_WORD *)(a3 + 156) )
      {
        v47 = 0;
        if ( *(_QWORD *)(v7 + 40) < v51.QuadPart + (unsigned __int64)v24 )
          goto LABEL_88;
        CcPinMappedData(*(PFILE_OBJECT *)(*(_QWORD *)v9 + 264LL), &FileOffset, v25, 3u, &Bcb);
        CcMapData(*(PFILE_OBJECT *)(v7 + 264), &v51, v24, 0x41u, &v59, &Src);
        for ( j = 0LL; ; j += 512LL )
        {
          *(_QWORD *)&Timeout[1] = j;
          if ( j >= v24 )
            break;
        }
        memmove(v68, Src, v24);
        CcUnpinData(v59);
        v59 = 0LL;
        for ( k = 0LL; ; k = *(_QWORD *)&Timeout[1] + 512LL )
        {
          *(_QWORD *)&Timeout[1] = k;
          if ( k >= v25 )
            break;
          *(_WORD *)((char *)v68 + k) = *(_WORD *)(a3 + 156);
        }
        break;
      }
      v26 += 512LL;
      *(_QWORD *)&Timeout[1] = v26;
    }
    CcUnpinData(Bcb);
    Bcb = 0LL;
    MatchData = (unsigned __int64)v51.QuadPart >> 12;
    v81 = v25 >> 12;
    v80 = (unsigned int)((unsigned __int64)FileOffset.QuadPart >> 12);
    v84 = v24;
    v82 = *(_WORD *)(a3 + 156);
    v83 = 4;
    v29 = v25 >> 12;
    v30 = v53;
    TxfDirectlyAllocateTopsRange(
      *(_QWORD *)(v65 + 208),
      v53,
      (unsigned __int64)FileOffset.QuadPart >> 12,
      v29,
      Timeout[0]);
    v48 = 1;
    ExAcquireFastMutex(*(PFAST_MUTEX *)(v30 + 256));
    inserted = (CLFS_LSN *)RtlInsertElementGenericTableAvl(
                             (PRTL_AVL_TABLE)(v30 + 152),
                             &MatchData,
                             16 * (v81 - 1) + 52,
                             NewElement);
    if ( v47 )
    {
      inserted[2] = CLFS_LSN_INVALID_EXT;
      BYTE6(inserted[3].ullOffset) |= 0x20u;
    }
    else
    {
      inserted[2] = *v69;
    }
    BYTE6(inserted[3].ullOffset) |= 1u;
    ExReleaseFastMutex(*(PFAST_MUTEX *)(v30 + 256));
    v48 = 0;
    if ( (*(_DWORD *)(a3 + 120) & 1) != 0 )
      TxfFlushUndoPriorToDiskWrite(a1, (__int64)v67, v51.QuadPart, v24);
    goto LABEL_63;
  }
  if ( (_BYTE)NtfsStatusDebugFlags )
    NtfsStatusTraceAndDebugInternal(0LL, -1073741566, 3241424);
  DbgPrintEx(0x82u, 0, "%s:%d -- TxF corruption detected, %s == 0x%x", "txftrans.c", 30161, "Status", -1073741566);
  v7 = v58;
LABEL_88:
  v8 = v52;
LABEL_89:
  *(_QWORD *)(a1 + 360) = 0LL;
  if ( Bcb )
    CcUnpinData(Bcb);
  if ( v59 )
    CcUnpinData(v59);
  if ( v66[0] )
    CcUnpinData(v66[0]);
  if ( v55 )
    ExReleaseResourceLite(*(PERESOURCE *)(v7 + 16));
  if ( v49 )
  {
    for ( m = 0LL; (unsigned int)m < 2; m = (unsigned int)(m + 1) )
    {
      if ( *(_QWORD *)(a1 + 8 * m + 40) == *(_QWORD *)(*(_QWORD *)v9 + 168LL) )
        *(_QWORD *)(a1 + 8 * m + 40) = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)v9 + 16LL));
  }
  if ( LOBYTE(Timeout[0]) )
    ExReleaseResourceLite(*(PERESOURCE *)(v9 + 88));
  if ( v48 )
  {
    *(_QWORD *)&Timeout[1] = v80 << 12;
    TxfFreeTopsRange(v8, v53, (LARGE_INTEGER *)&Timeout[1], v81 << 12, 14);
  }
}
