/*
 * XREFs of NtfsDeleteFile @ 0x1C00E14B0
 * Callers:
 *     NtfsInitializeRepairLog @ 0x1C0022D78 (NtfsInitializeRepairLog.c)
 *     NtfsCommonCleanup @ 0x1C00D2CB0 (NtfsCommonCleanup.c)
 *     NtfsRemoveSupersededTarget @ 0x1C00D8B20 (NtfsRemoveSupersededTarget.c)
 *     NtfsDeleteUsnSpecial @ 0x1C01E0300 (NtfsDeleteUsnSpecial.c)
 * Callees:
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsGetNextChildScb @ 0x1C0014650 (NtfsGetNextChildScb.c)
 *     NtfsGetNextParentLcb @ 0x1C0014690 (NtfsGetNextParentLcb.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsPurgeCacheSection @ 0x1C00207B8 (NtfsPurgeCacheSection.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1C003BF88 (NtfsAttachRepairInfoPriv.c)
 *     NtfsDeallocateMftRecord @ 0x1C0096878 (NtfsDeallocateMftRecord.c)
 *     NtfsMapAttributeValue @ 0x1C0099518 (NtfsMapAttributeValue.c)
 *     NtfsDeleteAllocationFromRecord @ 0x1C009C210 (NtfsDeleteAllocationFromRecord.c)
 *     NtfsRemoveHashEntry @ 0x1C00A20D8 (NtfsRemoveHashEntry.c)
 *     NtfsDeleteAttributeRecord @ 0x1C00B1174 (NtfsDeleteAttributeRecord.c)
 *     NtfsLookupInFileRecord @ 0x1C00C4CC0 (NtfsLookupInFileRecord.c)
 *     NtfsCreateScb @ 0x1C00CB030 (NtfsCreateScb.c)
 *     NtfsRemovePrefixSafe @ 0x1C00DA5F8 (NtfsRemovePrefixSafe.c)
 *     NtOfsFindRecord @ 0x1C00DDE80 (NtOfsFindRecord.c)
 *     NtfsDeleteIndexEntry @ 0x1C00DE248 (NtfsDeleteIndexEntry.c)
 *     NtfsCleanupAttributeContext @ 0x1C00E48A0 (NtfsCleanupAttributeContext.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1C00E52D4 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsUpdateFcb @ 0x1C00EE3D8 (NtfsUpdateFcb.c)
 *     NtfsGetObjectIdExtendedInfo @ 0x1C00F2998 (NtfsGetObjectIdExtendedInfo.c)
 *     NtfsLookupExternalAttribute @ 0x1C00F8F90 (NtfsLookupExternalAttribute.c)
 *     NtfsDeleteObjectIdInternal @ 0x1C0101AFC (NtfsDeleteObjectIdInternal.c)
 *     NtfsDeleteReservedBitmap @ 0x1C0103B44 (NtfsDeleteReservedBitmap.c)
 *     NtfsAttachCorruption_BadFRS @ 0x1C016940C (NtfsAttachCorruption_BadFRS.c)
 *     NtfsTagFileForStorageNotification @ 0x1C018A070 (NtfsTagFileForStorageNotification.c)
 *     NtfsUpdateFileQuota @ 0x1C01949A0 (NtfsUpdateFileQuota.c)
 *     TxfCloseInternalTxfDirectory @ 0x1C01E0164 (TxfCloseInternalTxfDirectory.c)
 *     NtOfsDeleteRecords @ 0x1C01E34E4 (NtOfsDeleteRecords.c)
 */

void __fastcall NtfsDeleteFile(__int64 a1, __int64 a2, __int64 a3, _BYTE *a4, __int64 a5, __int64 a6)
{
  _QWORD *v8; // r13
  volatile signed __int32 *v9; // r12
  _QWORD *i; // rbx
  unsigned int v11; // r15d
  __int64 v12; // rbx
  int v13; // r14d
  char v14; // al
  _BOOL8 v15; // rcx
  __int64 v16; // rbx
  char v17; // dl
  PVOID v18; // rcx
  int v19; // r14d
  int v20; // r9d
  __int64 v21; // rax
  unsigned __int8 v22; // cl
  PSLIST_ENTRY Scb; // rbx
  unsigned __int8 *v24; // r14
  __int64 v25; // rbx
  void *v26; // rcx
  int v27; // ebx
  _QWORD *v28; // rdx
  unsigned int k; // ecx
  unsigned int v30; // ecx
  _QWORD *v31; // rax
  char v32; // cl
  __int64 v33; // rcx
  __int64 v34; // r15
  unsigned int v35; // r8d
  _QWORD *v36; // rbx
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 NextParentLcb; // rax
  _BYTE *v40; // r14
  __int64 v41; // rcx
  _QWORD *NextChildScb; // rbx
  int v43; // r10d
  char v44; // r14
  volatile signed __int32 *v45; // rax
  unsigned int v46; // r10d
  _DWORD *v47; // r14
  _DWORD *v48; // r15
  size_t Size; // [rsp+38h] [rbp-290h]
  char v50; // [rsp+50h] [rbp-278h]
  char v51; // [rsp+51h] [rbp-277h]
  char v52; // [rsp+52h] [rbp-276h]
  char v53; // [rsp+53h] [rbp-275h]
  char v54; // [rsp+54h] [rbp-274h]
  char v55; // [rsp+55h] [rbp-273h]
  int v56; // [rsp+58h] [rbp-270h]
  __int64 v57; // [rsp+60h] [rbp-268h]
  unsigned int v58; // [rsp+68h] [rbp-260h]
  char v59; // [rsp+6Ch] [rbp-25Ch]
  volatile signed __int32 *v60; // [rsp+78h] [rbp-250h]
  BOOL j; // [rsp+80h] [rbp-248h]
  volatile signed __int32 *v62; // [rsp+90h] [rbp-238h]
  int *v63; // [rsp+A0h] [rbp-228h] BYREF
  int v64; // [rsp+A8h] [rbp-220h]
  PVOID Bcb; // [rsp+B0h] [rbp-218h] BYREF
  int v66; // [rsp+B8h] [rbp-210h]
  __int64 v67; // [rsp+C0h] [rbp-208h]
  int v68; // [rsp+C8h] [rbp-200h] BYREF
  _QWORD *v69; // [rsp+D0h] [rbp-1F8h]
  int v70; // [rsp+D8h] [rbp-1F0h]
  _BYTE *v71; // [rsp+E0h] [rbp-1E8h]
  __int64 v72; // [rsp+E8h] [rbp-1E0h]
  __int64 v73; // [rsp+F0h] [rbp-1D8h]
  _BYTE *v74; // [rsp+F8h] [rbp-1D0h]
  __int64 v75[13]; // [rsp+100h] [rbp-1C8h] BYREF
  __int64 v76; // [rsp+168h] [rbp-160h]
  __int64 v77; // [rsp+170h] [rbp-158h]
  __int64 v78; // [rsp+178h] [rbp-150h]
  const void *v79[2]; // [rsp+180h] [rbp-148h] BYREF
  int v80; // [rsp+190h] [rbp-138h] BYREF
  int *v81; // [rsp+198h] [rbp-130h]
  PVOID v82; // [rsp+1A0h] [rbp-128h]
  _OWORD *v83; // [rsp+1B0h] [rbp-118h]
  __int64 v84[3]; // [rsp+1B8h] [rbp-110h] BYREF
  PVOID v85; // [rsp+1D0h] [rbp-F8h]
  char Buffer[16]; // [rsp+1E0h] [rbp-E8h] BYREF
  int v87; // [rsp+1F0h] [rbp-D8h]
  __int64 v88; // [rsp+1F4h] [rbp-D4h]
  char v89[32]; // [rsp+240h] [rbp-88h] BYREF
  int v90; // [rsp+260h] [rbp-68h] BYREF
  __int64 v91; // [rsp+264h] [rbp-64h]
  _BYTE v92[24]; // [rsp+270h] [rbp-58h] BYREF

  v71 = a4;
  v67 = a3;
  v75[12] = a1;
  v78 = a2;
  v76 = a6;
  v8 = v92;
  v74 = v92;
  v58 = 0;
  v59 = 0;
  v55 = 0;
  v50 = 0;
  v51 = 0;
  v53 = 0;
  v54 = 0;
  v9 = 0LL;
  v52 = 0;
  memset(v92, 0, sizeof(v92));
  v57 = *(_QWORD *)(a2 + 88);
  v73 = v57;
  *(_DWORD *)(a1 + 8) |= 0x400u;
  v64 = *(_DWORD *)(a2 + 160);
  v66 = *(_DWORD *)(a2 + 164);
  v70 = v66;
  if ( (*(_DWORD *)(a2 + 4) & 4) != 0 )
  {
    for ( i = NtfsGetNextChildScb(a2, 0LL, 0); i; i = NtfsGetNextChildScb(a2, (__int64)i, 0) )
    {
      if ( *((_DWORD *)i + 60) == 128 )
        NtfsTagFileForStorageNotification(a1, *(_QWORD *)(a1 + 72), i, 2LL);
    }
  }
  if ( *(int *)(a2 + 160) < 0 )
    TxfCloseInternalTxfDirectory(*(_QWORD *)(a2 + 280));
  v11 = 1;
  v12 = 0LL;
LABEL_9:
  if ( v11 <= 3 )
  {
    v13 = 0;
    v56 = 0;
    memset(v75, 0, 0x58uLL);
    v14 = NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v75);
    v15 = v75[5] != 0;
    for ( j = v75[5] != 0; ; v15 = j )
    {
      if ( !v14 )
      {
        if ( v11 == 1 )
        {
          if ( (unsigned int)(LODWORD(v75[8]) - LODWORD(v75[7])) <= 0x1000 )
            v11 = 2;
          else
            NtfsCheckpointCurrentTransaction(a1);
        }
        NtfsCleanupAttributeContext(v15, v75);
        ++v11;
        goto LABEL_9;
      }
      v16 = v75[0];
      v72 = v75[0];
      if ( *(_DWORD *)v75[0] == 192 )
      {
        v17 = 1;
        v50 = 1;
        if ( v11 != 3 )
          goto LABEL_28;
        v18 = 0LL;
        v63 = 0LL;
        Bcb = 0LL;
        v68 = 0;
        if ( *(_BYTE *)(v75[0] + 8) )
        {
          if ( *(__int64 *)(v75[0] + 48) > 0x4000 )
          {
            NtfsAttachCorruption_BadFRS(a1, 2, 205716, 1, a2 + 8, a2);
            NtfsAttachRepairInfoPriv(a1, 256, v16, (_LIST_ENTRY *)0x3B00032394LL);
            if ( (_BYTE)NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, -1073741566, 205716);
            NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 205716LL);
          }
          NtfsMapAttributeValue(a1, a2, &v63, &v68, &Bcb, (int **)v75);
          v19 = *v63;
          v18 = Bcb;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            v18 = 0LL;
            Bcb = 0LL;
          }
        }
        else
        {
          v63 = (int *)(v75[0] + *(unsigned __int16 *)(v75[0] + 20));
          v19 = *v63;
        }
        v90 = v19;
        v91 = *(_QWORD *)(a2 + 8);
        v81 = &v90;
        v80 = 12;
        v82 = v18;
        v85 = v18;
        v55 = 1;
        if ( (int)NtOfsFindRecord(
                    (_DWORD *)a1,
                    *(_QWORD *)(v57 + 152),
                    (__int64)&v80,
                    (__int64)v89,
                    (__int64)v84,
                    (__int64)v18) < 0 )
        {
          NtfsAttachCorruption_BadFRS(a1, 2, 205777, v20, a2 + 8, a2);
          NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3C000323D1LL);
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, -1073741566, 205777);
          NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 205777LL);
        }
        NtOfsDeleteRecords(a1, *(_QWORD *)(v57 + 152));
        v13 = v56;
        LOBYTE(v15) = j;
      }
      v17 = v50;
LABEL_28:
      if ( *(_BYTE *)(v16 + 8) == 1 )
      {
        if ( !*(_QWORD *)(v16 + 16) && *(_QWORD *)(v16 + 40) )
        {
          if ( v11 == 1 )
          {
            if ( *(_DWORD *)v16 != 80 && *(_DWORD *)v16 != 192 )
            {
              NtfsDeleteAllocationFromRecord(a1, a2, v75, 1, v15);
              v56 = v13 + 1;
              if ( (unsigned int)(v13 + 1) > 0xA )
              {
                NtfsCheckpointCurrentTransaction(a1);
                v56 = 0;
              }
              v16 = v75[0];
              v72 = v75[0];
            }
          }
          else if ( v11 == 3 && (*(_DWORD *)v16 == 80 || *(_DWORD *)v16 == 192) )
          {
            NtfsDeleteAllocationFromRecord(a1, a2, v75, 0, v15);
            v16 = v75[0];
            v72 = v75[0];
          }
        }
      }
      else if ( *(_DWORD *)v16 == 16 && v11 == 3 )
      {
        if ( !*v71 )
          goto LABEL_48;
        if ( !*(_QWORD *)(a2 + 200) && !v17 && !v51 )
          goto LABEL_57;
        if ( !*v71 )
        {
LABEL_48:
          NtfsAcquireExclusiveScbEx(a1, v67);
          *v71 = 1;
        }
        if ( v51 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v57 + 160));
          v54 = 1;
        }
        if ( v50 && !v53 )
        {
          NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v57 + 152));
          v53 = 1;
        }
        if ( *(_DWORD *)(v16 + 16) >= 0x48u && *(_QWORD *)(a2 + 200) )
        {
          v77 = -*(_QWORD *)(*(unsigned __int16 *)(v16 + 20) + v16 + 56);
          NtfsUpdateFileQuota(a1, a2, 0);
        }
      }
LABEL_57:
      if ( *(_DWORD *)v16 == 64 )
      {
        if ( v11 == 1 )
        {
          v51 = 1;
        }
        else if ( v11 == 3 )
        {
          v21 = v76;
          if ( v76 )
          {
            *(_BYTE *)(v76 + 72) = 1;
            v83 = (_OWORD *)(v16 + *(unsigned __int16 *)(v16 + 20));
            *(_OWORD *)(v21 + 8) = *v83;
            NtfsGetObjectIdExtendedInfo(a1);
          }
          NtfsDeleteObjectIdInternal(a1);
        }
      }
      if ( v11 == 2 )
      {
        if ( *(_DWORD *)v16 == 128 )
        {
          v22 = *(_BYTE *)(v16 + 9);
          if ( v22 )
          {
            v79[1] = (const void *)(v16 + *(unsigned __int16 *)(v16 + 10));
            LOWORD(v79[0]) = 2 * v22;
            Scb = NtfsCreateScb(a1, a2, 128, v79, 1, 0LL, 0LL);
            NtfsDeleteAttributeRecord(a1, a2, 3, (int **)v75);
            if ( Scb )
            {
              LODWORD(Scb[31].Next) |= 0x40u;
              LODWORD(Scb[15].Next) = 0;
            }
            NtfsCheckpointCurrentTransaction(a1);
          }
        }
      }
      else if ( v11 == 3 )
      {
        if ( *(_DWORD *)v16 == 48 )
        {
          v24 = (unsigned __int8 *)(v16 + *(unsigned __int16 *)(v16 + 20));
          v25 = a5;
          if ( a5 )
          {
            if ( (v24[65] & 2) != 0 )
            {
              if ( !*(_WORD *)a5 )
              {
                memmove(*(void **)(a5 + 8), v24 + 66, 2LL * v24[64]);
                *(_WORD *)a5 = 2 * v24[64];
              }
            }
            else if ( !*(_WORD *)(a5 + 16) )
            {
              if ( *(unsigned __int16 *)(a5 + 18) < 2 * (unsigned __int64)v24[64] )
              {
                v26 = *(void **)(a5 + 24);
                if ( v26 == (void *)(a5 + 56) )
                {
                  v25 = a5;
                }
                else
                {
                  ExFreePoolWithTag(v26, 0);
                  *(_QWORD *)(a5 + 24) = a5 + 56;
                  v25 = a5;
                  *(_WORD *)(a5 + 18) = 52;
                }
                *(_QWORD *)(v25 + 24) = ExAllocatePoolWithTag((POOL_TYPE)17, 2LL * v24[64], 0x4146744Eu);
                *(_WORD *)(v25 + 18) = 2 * v24[64];
              }
              memmove(*(void **)(v25 + 24), v24 + 66, 2LL * v24[64]);
              *(_WORD *)(v25 + 16) = 2 * v24[64];
            }
          }
          NtfsDeleteIndexEntry(a1, v67, (__int64)v24, a2 + 8, 0, 0LL);
        }
        if ( v75[5] )
          v27 = *(_DWORD *)(v75[4] + 16);
        else
          v27 = *(_DWORD *)(a2 + 8);
        v28 = v8;
        v69 = v8;
        while ( v28 )
        {
          for ( k = 0; k < 4; ++k )
          {
            if ( *((_DWORD *)v28 + k + 2) == v27 )
            {
              v27 = 0;
              break;
            }
          }
          v28 = (_QWORD *)*v28;
          v69 = v28;
        }
        if ( v27 )
        {
          v30 = v58;
          if ( v58 > 3 )
          {
            v31 = ExAllocateFromNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList);
            v69 = v31;
            v30 = 0;
            v31[1] = 0LL;
            v31[2] = 0LL;
            *v31 = v8;
            v8 = v31;
            v74 = v31;
          }
          *((_DWORD *)v8 + v30 + 2) = v27;
          v58 = v30 + 1;
        }
      }
      else if ( *(_DWORD *)v16 == 16 )
      {
        v12 = 0LL;
        if ( !v75[5] )
          goto LABEL_106;
        v32 = v59;
        if ( *(_BYTE *)(v75[6] + 8) )
          v32 = 1;
        v59 = v32;
        goto LABEL_105;
      }
      v12 = 0LL;
LABEL_105:
      if ( !v75[5] )
      {
LABEL_106:
        v14 = NtfsLookupInFileRecord(a1, a2, 0LL, 0, 0LL, 0LL, 0, 0LL, 0, (__int64)v75);
        goto LABEL_108;
      }
      LODWORD(Size) = 0;
      v14 = NtfsLookupExternalAttribute(a1, a2, 0, 0LL, 0, 0LL, Size, (__int64)v75);
LABEL_108:
      v13 = v56;
    }
  }
  if ( v59 )
  {
    memset(v75, 0, 0x58uLL);
    NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 32, 0LL, 0LL, 0, 0LL, 0, (__int64)v75);
    NtfsDeleteAllocationFromRecord(a1, a2, v75, 0, 0);
    NtfsCleanupAttributeContext(v33, v75);
  }
  v34 = v67;
  if ( *(_QWORD *)(*(_QWORD *)(a2 + 280) + 80LL) != v67 )
    NtfsPostUsnChangeWithOverrideOption(a1, a2, 0LL, 0LL, 0LL);
  while ( v8 )
  {
    while ( (unsigned int)v12 < 4 )
    {
      v35 = *((_DWORD *)v8 + (unsigned int)v12 + 2);
      if ( v35 )
        NtfsDeallocateMftRecord(a1, v57, v35);
      LODWORD(v12) = v12 + 1;
    }
    v36 = (_QWORD *)*v8;
    v69 = (_QWORD *)*v8;
    if ( v8 != (_QWORD *)v92 )
      ExFreeToNPagedLookasideList(&NtfsFileRecordsToDeleteLookasideList, v8);
    v8 = v36;
    v74 = v36;
    v12 = 0LL;
  }
  NtfsCheckpointCurrentTransaction(a1);
  if ( v50 )
  {
    v37 = *(_QWORD *)(a2 + 296);
    if ( v37 )
    {
      if ( (*(_DWORD *)(v37 + 4) & 1) != 0 )
      {
        v38 = *(_QWORD *)(a2 + 8);
        v87 = v66;
        v88 = v38;
        RtlDeleteElementGenericTableAvl((PRTL_AVL_TABLE)(v57 + 5928), Buffer);
      }
    }
  }
  if ( v34 )
    NtfsUpdateFcb(*(_QWORD *)(v34 + 168), 2684354576LL);
  while ( 1 )
  {
    NextParentLcb = NtfsGetNextParentLcb(a2, v12);
    v12 = NextParentLcb;
    if ( !NextParentLcb )
      break;
    if ( *(_QWORD *)(NextParentLcb + 24) == v34 )
    {
      v40 = v71;
      if ( !*v71 )
      {
        NtfsAcquireExclusiveScbEx(a1, v34);
        *v40 = 1;
      }
      FsRtlAcquireHeaderMutex(*(_QWORD *)(v12 + 24) + 104LL);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v12 + 24) + 144LL), 1u);
      NtfsRemovePrefixSafe(v12);
      _InterlockedAdd((volatile signed __int32 *)(*(_QWORD *)(v12 + 24) + 144LL), 1u);
      FsRtlReleaseHeaderMutex(*(_QWORD *)(v12 + 24) + 104LL);
      if ( (*(_DWORD *)(v12 + 4) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry((_DWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + 40) + 88LL) + 4976LL), *(_DWORD *)(v12 + 200), v12);
        *(_DWORD *)(v12 + 200) = 0;
        *(_DWORD *)(v12 + 4) &= ~0x20u;
      }
      *(_DWORD *)(v12 + 4) |= 2u;
      *(_DWORD *)(v12 + 196) = 0;
      *(_DWORD *)(v12 + 172) = 0;
      v9 = 0LL;
    }
  }
  *(_DWORD *)(a2 + 168) = 0;
  *(_DWORD *)(a2 + 4) &= ~0x10u;
  *(_DWORD *)(a2 + 4) |= 1u;
  NextChildScb = NtfsGetNextChildScb(a2, 0LL, 1);
  v62 = (volatile signed __int32 *)NextChildScb;
  v44 = 0;
  while ( NextChildScb )
  {
    v45 = (volatile signed __int32 *)NtfsGetNextChildScb(a2, (__int64)NextChildScb, v43);
    v9 = v45;
    v60 = v45;
    if ( v45 )
    {
      _InterlockedAdd(v45 + 49, v46);
      v52 = v46;
      v9 = v45;
      NextChildScb = v62;
    }
    v47 = NextChildScb + 62;
    *((_DWORD *)NextChildScb + 124) &= 0xFFFFE1FF;
    v48 = NextChildScb + 30;
    if ( *((_DWORD *)NextChildScb + 60) == 128 && NextChildScb[71] )
      NtfsDeleteReservedBitmap(NextChildScb);
    if ( (*v47 & 0x40) == 0 )
    {
      NextChildScb[56] = 0LL;
      NextChildScb[3] = 0LL;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -4, 206409);
      NextChildScb = v62;
      *((_QWORD *)v62 + 5) = 0LL;
      *((_QWORD *)v62 + 4) = 0LL;
      *v48 = 0;
      *v47 |= 0x40u;
      v9 = v60;
    }
    if ( *(_QWORD *)(NextChildScb[34] + 16LL) )
      NtfsPurgeCacheSection(v41, (__int64)NextChildScb, 0LL, 0, 0);
    v44 = v52;
    if ( v52 )
    {
      _InterlockedDecrement(v9 + 49);
      v44 = 0;
      v52 = 0;
      v9 = v60;
    }
    NextChildScb = v9;
    v62 = v9;
    v43 = 1;
  }
  NtfsCleanupAttributeContext(v41, v75);
  *(_DWORD *)(a1 + 8) &= ~0x400u;
  if ( v44 )
    _InterlockedDecrement(v9 + 49);
  if ( v53 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v57 + 152) + 168LL));
  if ( v55 && v85 )
    CcUnpinData(v85);
  if ( v54 )
    NtfsReleaseFcb(a1, *(_QWORD *)(*(_QWORD *)(v57 + 160) + 168LL));
}
