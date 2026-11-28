/*
 * XREFs of NtfsConvertToNonresident @ 0x140292EB0
 * Callers:
 *     NtfsAddAllocationForResidentWrite @ 0x14003D5A8 (NtfsAddAllocationForResidentWrite.c)
 *     NtfsModifyAttributeFlags @ 0x1400C01F8 (NtfsModifyAttributeFlags.c)
 *     NtfsRenameAttributePriv @ 0x1400C0E88 (NtfsRenameAttributePriv.c)
 *     NtfsResizeCorruptLog @ 0x1400C88F8 (NtfsResizeCorruptLog.c)
 *     NtfsStreamRename @ 0x1400D341C (NtfsStreamRename.c)
 *     NtfsRearrangeFile @ 0x1400D83C0 (NtfsRearrangeFile.c)
 *     NtfsShuffleFile @ 0x1400DB68C (NtfsShuffleFile.c)
 *     TxfRedoRenameStream @ 0x14010EFEC (TxfRedoRenameStream.c)
 *     NtfsSetEndOfFileInfo @ 0x14012A604 (NtfsSetEndOfFileInfo.c)
 *     NtfsSetAllocationInfo @ 0x14015B7E8 (NtfsSetAllocationInfo.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     MakeRoomForAttribute @ 0x14019E3A8 (MakeRoomForAttribute.c)
 *     TxfUndoRenameStream @ 0x1401EB200 (TxfUndoRenameStream.c)
 *     NtOfsSetLength @ 0x1401F50A8 (NtOfsSetLength.c)
 *     TxfInitializeTopsStream @ 0x1401F5C74 (TxfInitializeTopsStream.c)
 *     NtfsOpenFile @ 0x140205BA0 (NtfsOpenFile.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     NtfsGrowMftsAttributeListAllocation @ 0x140265124 (NtfsGrowMftsAttributeListAllocation.c)
 *     NtfsZeroRangeInStream @ 0x140267F9C (NtfsZeroRangeInStream.c)
 *     NtfsSetEncryption @ 0x1402721C8 (NtfsSetEncryption.c)
 *     NtfsSetZeroOnDeallocate @ 0x140281048 (NtfsSetZeroOnDeallocate.c)
 *     TxfPrepareToMoveAttribute @ 0x14028AB4C (TxfPrepareToMoveAttribute.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     Feature_3445071161__private_IsEnabledDeviceUsageNoInline @ 0x140042350 (Feature_3445071161__private_IsEnabledDeviceUsageNoInline.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsDeleteAttributeRecord @ 0x140154270 (NtfsDeleteAttributeRecord.c)
 *     NtfsCreateScb @ 0x14015F330 (NtfsCreateScb.c)
 *     NtfsCreateInternalAttributeStream @ 0x140160A3C (NtfsCreateInternalAttributeStream.c)
 *     NtfsUpdateScbFromAttribute @ 0x140161114 (NtfsUpdateScbFromAttribute.c)
 *     NtfsSetBothCacheSizes @ 0x140165AF0 (NtfsSetBothCacheSizes.c)
 *     NtfsChangeAttributeValue @ 0x14016C6D0 (NtfsChangeAttributeValue.c)
 *     NtfsCleanupAttributeContext @ 0x140172D90 (NtfsCleanupAttributeContext.c)
 *     NtfsCreateNonresidentWithValue @ 0x140224368 (NtfsCreateNonresidentWithValue.c)
 */

void __fastcall NtfsConvertToNonresident(__int64 a1, __int64 a2, __int64 a3, char a4, int **a5)
{
  int *v5; // r12
  int **v8; // r14
  int v9; // esi
  bool v10; // bl
  unsigned __int16 v11; // cx
  int v12; // r9d
  unsigned int v13; // r13d
  __int16 *v14; // rax
  __int64 v15; // rsi
  unsigned int v16; // r8d
  __int64 v17; // rax
  __int64 v18; // rax
  size_t v19; // rbx
  int v20; // ecx
  __int64 v21; // rax
  int v22; // ecx
  __int64 v23; // rax
  PVOID MappedSystemVa; // rax
  char *v25; // r13
  ULONG v26; // r12d
  int v27; // r12d
  __int64 v28; // rcx
  char v29; // r13
  __int64 *v30; // rbx
  int v31; // r9d
  PVOID v32; // rcx
  unsigned int v33; // ecx
  PIO_STATUS_BLOCK IoStatus; // [rsp+20h] [rbp-188h]
  ULONG Priority[2]; // [rsp+28h] [rbp-180h]
  char v36; // [rsp+60h] [rbp-148h]
  char v37; // [rsp+61h] [rbp-147h]
  char v38; // [rsp+62h] [rbp-146h]
  char v39; // [rsp+63h] [rbp-145h] BYREF
  unsigned int NumberOfBytes; // [rsp+64h] [rbp-144h]
  ULONG NumberOfBytes_4; // [rsp+68h] [rbp-140h]
  __int16 v42; // [rsp+6Ch] [rbp-13Ch]
  int v43; // [rsp+70h] [rbp-138h]
  int v44[4]; // [rsp+78h] [rbp-130h] BYREF
  void *Src; // [rsp+88h] [rbp-120h]
  PMDL MdlChain; // [rsp+90h] [rbp-118h] BYREF
  unsigned int v47; // [rsp+98h] [rbp-110h]
  int v48; // [rsp+9Ch] [rbp-10Ch]
  int v49; // [rsp+A0h] [rbp-108h]
  int v50; // [rsp+A4h] [rbp-104h]
  PVOID P; // [rsp+A8h] [rbp-100h]
  int **v52; // [rsp+B0h] [rbp-F8h]
  __int16 *v53; // [rsp+B8h] [rbp-F0h]
  char *v54; // [rsp+C0h] [rbp-E8h]
  _IO_STATUS_BLOCK v55; // [rsp+C8h] [rbp-E0h] BYREF
  _OWORD v56[5]; // [rsp+E0h] [rbp-C8h] BYREF
  __int64 v57; // [rsp+130h] [rbp-78h]
  char v58; // [rsp+140h] [rbp-68h] BYREF

  v5 = (int *)a3;
  v8 = a5;
  v52 = a5;
  P = 0LL;
  memset(v56, 0, sizeof(v56));
  v57 = 0LL;
  v9 = *(_DWORD *)a3;
  v50 = *(_DWORD *)a3;
  v42 = *(_WORD *)(a3 + 12);
  Src = 0LL;
  v53 = 0LL;
  MdlChain = 0LL;
  v37 = 0;
  v39 = 0;
  v10 = a4 && v9 == 128;
  v36 = v10;
  v38 = 0;
  *(_OWORD *)v44 = 0LL;
  if ( *(_QWORD *)(a1 + 400) && v9 == 128 && !v10 )
  {
    v10 = 1;
    v36 = 1;
    v38 = 1;
  }
  v11 = 2 * *(unsigned __int8 *)(a3 + 9);
  LOWORD(v44[0]) = v11;
  HIWORD(v44[0]) = v11;
  *(_QWORD *)&v44[2] = a3 + *(unsigned __int16 *)(a3 + 10);
  if ( !a5 )
  {
    v8 = (int **)v56;
    v52 = (int **)v56;
    v37 = 1;
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v9, (PCUNICODE_STRING)v44, 0LL, 0, 0LL, 0, (__int64)v56) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 202743, v12, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x37000317F7LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x317F7u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 202743LL);
    }
    v11 = v44[0];
    v10 = v36;
  }
  v13 = v11;
  NumberOfBytes = v11;
  v47 = v11;
  v14 = NtfsCreateScb(a1, a2, v9, (const UNICODE_STRING *)v44, 0, 0LL, &v39);
  v15 = (__int64)v14;
  v53 = v14;
  if ( v38
    && (*((_DWORD *)v14 + 50) & 0x200) != 0
    && (v16 = *((_DWORD *)v14 + 8), v16 != v5[4])
    && (LODWORD(IoStatus) = 0,
        NtfsChangeAttributeValue(a1, a2, v16, 0LL, (SIZE_T)IoStatus, 1, 1, 1, 1, (__int64 *)v8),
        (unsigned int)Feature_3445071161__private_IsEnabledDeviceUsageNoInline())
    && (v5 = *v8, *((_BYTE *)*v8 + 8)) )
  {
    v29 = v37;
  }
  else
  {
    NtfsUpdateScbFromAttribute(a1, v15, (__int64)v5);
    *(_DWORD *)(v15 + 512) |= 0x4000u;
    v17 = *(_QWORD *)(v15 + 496);
    if ( v17 )
      *(_QWORD *)(v17 + 96) = a1;
    if ( *(_DWORD *)(v15 + 256) == 128
      && (v10 || !MmCanFileBeTruncated((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v15 + 288) + 16LL), 0LL)) )
    {
      v18 = *(_QWORD *)(a2 + 96);
      v19 = (unsigned int)v5[4];
      NumberOfBytes_4 = v19;
      v43 = *(_DWORD *)(v18 + 484) & (v19 + *(_DWORD *)(v18 + 480));
      v48 = v43;
      NumberOfBytes += v43;
      v13 = NumberOfBytes;
      v47 = NumberOfBytes;
      v49 = v19;
      v36 = 1;
      if ( (_DWORD)v19 )
      {
        if ( *(_BYTE *)(a1 + 32) == 4 )
        {
          v20 = *(_DWORD *)(a1 + 12);
          if ( (v20 & 0x100) == 0 )
          {
            v21 = *(_QWORD *)(a1 + 112);
            if ( v21 )
            {
              if ( (*(_DWORD *)(v21 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) )
              {
                *(_DWORD *)(a1 + 12) = v20 | 0x100;
                NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 202852LL);
              }
            }
          }
        }
      }
    }
    else
    {
      v43 = 0;
      v48 = 0;
      NtfsCreateInternalAttributeStream(a1, v15, 1, 0, (__int64)L",.", 0LL);
      NtfsSetBothCacheSizes(a1, *(_FILE_OBJECT **)(v15 + 280), (struct _CC_FILE_SIZES *)(v15 + 24), v15);
      v19 = *(unsigned int *)(v15 + 40);
      NumberOfBytes_4 = v19;
      v49 = v19;
      if ( (_DWORD)v19 )
      {
        v55 = 0LL;
        if ( *(_BYTE *)(a1 + 32) == 4 )
        {
          v22 = *(_DWORD *)(a1 + 12);
          if ( (v22 & 0x100) == 0 )
          {
            v23 = *(_QWORD *)(a1 + 112);
            if ( v23 )
            {
              if ( (*(_DWORD *)(v23 + 16) & 2) == 0 && *(_QWORD *)(v15 + 16) )
              {
                v33 = v22 & 0xFFFFFFFE;
                *(_DWORD *)(a1 + 12) = v33;
                *(_DWORD *)(a1 + 12) = v33 | 0x100;
                NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 202931LL);
              }
            }
          }
        }
        CcMdlRead(*(PFILE_OBJECT *)(v15 + 280), &NtfsLarge0, v19, &MdlChain, &v55);
        if ( (MdlChain->MdlFlags & 5) != 0 )
          MappedSystemVa = MdlChain->MappedSystemVa;
        else
          MappedSystemVa = MmMapLockedPagesSpecifyCache(MdlChain, 0, MmCached, 0LL, 0, 0x40000010u);
        Src = MappedSystemVa;
        v54 = (char *)MappedSystemVa;
        if ( !MappedSystemVa )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x318C0u);
          NtfsRaiseStatusInternal(a1, 3221225626LL, 0LL, a2, 202944LL);
        }
      }
    }
    if ( v13 <= 8 )
    {
      v25 = &v58;
    }
    else
    {
      P = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v13, 0x4146744Eu);
      v25 = (char *)P;
    }
    *(_QWORD *)&v44[2] = &v25[v43];
    memmove(*(void **)&v44[2], (char *)v5 + *((unsigned __int16 *)v5 + 5), LOWORD(v44[0]));
    if ( v36 && (Src = v25, v54 = v25, (_DWORD)v19) )
    {
      memmove(v25, (char *)v5 + *((unsigned __int16 *)v5 + 10), v19);
      v26 = NumberOfBytes_4;
      memset(&v25[v19], 0, NumberOfBytes - LOWORD(v44[0]) - NumberOfBytes_4);
    }
    else
    {
      v26 = NumberOfBytes_4;
    }
    NtfsDeleteAttributeRecord(a1, a2, 15, v8);
    Priority[0] = v26;
    v27 = v50;
    NtfsCreateNonresidentWithValue(
      a1,
      a2,
      v50,
      (UNICODE_STRING *)v44,
      (char *)Src,
      *(SIZE_T *)Priority,
      v42,
      (struct _CC_FILE_SIZES *)v15,
      1,
      1,
      (__int64 *)v8);
    v29 = v37;
    if ( !v37 )
    {
      NtfsCleanupAttributeContext(v28, v8);
      *(_OWORD *)v8 = 0LL;
      *((_OWORD *)v8 + 1) = 0LL;
      *((_OWORD *)v8 + 2) = 0LL;
      *((_OWORD *)v8 + 3) = 0LL;
      *((_OWORD *)v8 + 4) = 0LL;
      v8[10] = 0LL;
      v30 = (__int64 *)(a2 + 8);
      if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), v27, (PCUNICODE_STRING)v44, 0LL, 0, 0LL, 0, (__int64)v8) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 203047, v31, v30, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3800031927LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x31927u);
        NtfsRaiseStatusInternal(a1, 3221225730LL, v30, a2, 203047LL);
      }
    }
  }
  v32 = P;
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( v29 )
    NtfsCleanupAttributeContext((__int64)v32, v8);
  if ( MdlChain )
    CcMdlReadComplete(*(PFILE_OBJECT *)(v15 + 280), MdlChain);
}
