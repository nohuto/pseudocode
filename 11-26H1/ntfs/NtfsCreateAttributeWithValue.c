/*
 * XREFs of NtfsCreateAttributeWithValue @ 0x140133720
 * Callers:
 *     NtfsRepairRecoverOrphanFile @ 0x140039758 (NtfsRepairRecoverOrphanFile.c)
 *     NtfsRepairAddAttribute @ 0x1400EEC10 (NtfsRepairAddAttribute.c)
 *     TxfDoSetShortNameWork @ 0x140109C84 (TxfDoSetShortNameWork.c)
 *     NtfsSetFsLabelInfo @ 0x14011740C (NtfsSetFsLabelInfo.c)
 *     NtfsAddNameToParent @ 0x140134FD0 (NtfsAddNameToParent.c)
 *     NtfsAddDosOnlyName @ 0x140136250 (NtfsAddDosOnlyName.c)
 *     PushIndexRoot @ 0x140137C1C (PushIndexRoot.c)
 *     NtfsUpdateStorageReserveAreaTable @ 0x140162520 (NtfsUpdateStorageReserveAreaTable.c)
 *     NtfsCreateAttribute @ 0x140162950 (NtfsCreateAttribute.c)
 *     NtfsCreateIndex @ 0x14016E048 (NtfsCreateIndex.c)
 *     TxfAddTxfDataAttributeInternal @ 0x14017270C (TxfAddTxfDataAttributeInternal.c)
 *     NtOfsCreateIndex @ 0x140175628 (NtOfsCreateIndex.c)
 *     NtfsSetShortNameInfo @ 0x140185E58 (NtfsSetShortNameInfo.c)
 *     NtfsSetObjectIdInternal @ 0x140189DD8 (NtfsSetObjectIdInternal.c)
 *     NtfsCreateReparsePointInternal @ 0x14018A5C8 (NtfsCreateReparsePointInternal.c)
 *     NtfsInitializeFcbAndStdInfo @ 0x14018B0B0 (NtfsInitializeFcbAndStdInfo.c)
 *     TxfCreateBackupFileInternal @ 0x1401988C4 (TxfCreateBackupFileInternal.c)
 *     NtOfsCreateAttributeEx @ 0x1401F4B40 (NtOfsCreateAttributeEx.c)
 *     NtfsReplaceFileEas @ 0x14021667C (NtfsReplaceFileEas.c)
 *     CreateAttributeList @ 0x14022F5F8 (CreateAttributeList.c)
 *     NtfsInitializeUpcaseInfo @ 0x140231A68 (NtfsInitializeUpcaseInfo.c)
 *     NtfsCreateNewFile @ 0x14024C620 (NtfsCreateNewFile.c)
 *     NtfsInitializeRepairLog @ 0x14025D920 (NtfsInitializeRepairLog.c)
 *     NtfsInitializeDeletedDirectory @ 0x14025F208 (NtfsInitializeDeletedDirectory.c)
 *     NtfsAddTunneledNtfsOnlyName @ 0x140261034 (NtfsAddTunneledNtfsOnlyName.c)
 *     TxfMoveAttrToDifferentFile @ 0x14026FF20 (TxfMoveAttrToDifferentFile.c)
 *     NtfsStoreSecurityDescriptor @ 0x1402765DC (NtfsStoreSecurityDescriptor.c)
 *     NtfsUsnTrackModifiedRanges @ 0x14027D2D0 (NtfsUsnTrackModifiedRanges.c)
 *     NtfsSetupUsnJournal @ 0x1402A4D34 (NtfsSetupUsnJournal.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsExceptionFilter @ 0x140024D00 (NtfsExceptionFilter.c)
 *     NtfsAttachRepairInfoPriv @ 0x140040EEC (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsWriteLog @ 0x14012EFF0 (NtfsWriteLog.c)
 *     NtfsLookupInFileRecord @ 0x140132040 (NtfsLookupInFileRecord.c)
 *     NtfsAddToAttributeList @ 0x14013405C (NtfsAddToAttributeList.c)
 *     NtfsScanForFreeInstance @ 0x1401349E8 (NtfsScanForFreeInstance.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14014D2B0 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsReadFileRecord @ 0x14014E9B0 (NtfsReadFileRecord.c)
 *     NtfsFindInFileRecord @ 0x14014EC20 (NtfsFindInFileRecord.c)
 *     NtfsRestartRemoveAttribute @ 0x14019DEA0 (NtfsRestartRemoveAttribute.c)
 *     MakeRoomForAttribute @ 0x14019E3A8 (MakeRoomForAttribute.c)
 *     NtfsCreateNonresidentWithValue @ 0x140224368 (NtfsCreateNonresidentWithValue.c)
 */

void *__fastcall NtfsCreateAttributeWithValue(
        __int64 a1,
        __int64 a2,
        int a3,
        const UNICODE_STRING *a4,
        void *a5,
        size_t Size,
        __int16 a7,
        __int64 a8,
        char a9,
        char *a10)
{
  __int64 v12; // r10
  void *v13; // r9
  int v14; // r14d
  unsigned int v15; // ecx
  int v16; // edx
  PVOID *v17; // rsi
  PVOID *v18; // rdi
  char *v19; // r12
  _DWORD *v20; // rcx
  void *v21; // rcx
  int v22; // r9d
  __int64 v23; // r14
  int v24; // r9d
  __int64 v25; // r8
  __int64 v26; // r14
  int v27; // r9d
  unsigned __int64 v28; // r14
  __int64 v29; // rdx
  unsigned int v30; // r8d
  DWORD LowPart; // ecx
  __int16 v32; // di
  unsigned __int16 v33; // r12
  unsigned __int16 v34; // di
  int v35; // eax
  unsigned __int64 v36; // rsi
  unsigned int v37; // eax
  unsigned __int64 v38; // r13
  size_t v39; // r8
  unsigned __int64 v40; // rcx
  void *result; // rax
  int v42; // edi
  int v43; // edi
  int v44; // r9d
  unsigned int v45; // edx
  unsigned __int64 v46; // rax
  PCUNICODE_STRING ConstantNameB; // [rsp+28h] [rbp-120h]
  int ConstantNameBa; // [rsp+28h] [rbp-120h]
  unsigned __int64 v49; // [rsp+70h] [rbp-D8h]
  int v51; // [rsp+80h] [rbp-C8h]
  unsigned __int16 v52; // [rsp+80h] [rbp-C8h]
  unsigned int v53; // [rsp+80h] [rbp-C8h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-C0h] BYREF
  void *Src; // [rsp+90h] [rbp-B8h]
  int v56; // [rsp+98h] [rbp-B0h]
  __int64 v57; // [rsp+A0h] [rbp-A8h]
  __int64 v58; // [rsp+A8h] [rbp-A0h]
  __int128 v59; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v60; // [rsp+C0h] [rbp-88h]
  unsigned __int64 v61; // [rsp+100h] [rbp-48h]
  unsigned __int64 v62; // [rsp+108h] [rbp-40h]
  __int16 v63; // [rsp+180h] [rbp+38h]

  LODWORD(v49) = a3;
  v12 = a1;
  v58 = a1;
  v13 = a5;
  Src = a5;
  v57 = *(_QWORD *)(a2 + 96);
  v14 = 0;
  v63 = *(_WORD *)(v57 + 776) & a7;
  if ( a4 )
    v15 = (a4->Length + 7) & 0xFFFFFFF8;
  else
    v15 = 0;
  v16 = Size;
  HIDWORD(v49) = v15 + ((Size + 7) & 0xFFFFFFF8) + 24;
  v17 = (PVOID *)(a10 + 16);
  v18 = (PVOID *)(a10 + 40);
  v19 = a10 + 8;
  while ( 1 )
  {
    v20 = (_DWORD *)(a2 + 8);
    if ( v14 )
    {
      if ( *v17 )
      {
        CcUnpinData(*v17);
        *v17 = 0LL;
        v18 = (PVOID *)(a10 + 40);
      }
      if ( *v18 )
      {
        CcUnpinData(*v18);
        *v18 = 0LL;
      }
      v21 = (void *)*((_QWORD *)a10 + 9);
      if ( v21 )
        CcUnpinData(v21);
      memset(a10, 0, 0x58uLL);
      v19 = a10 + 8;
      v12 = a1;
      v16 = Size;
      a3 = v49;
      v13 = Src;
      v20 = (_DWORD *)(a2 + 8);
    }
    v51 = v14 + 1;
    if ( a8 )
    {
      if ( NtfsLookupInFileRecord(v12, a2, v20, a3, 0LL, 0LL, 0, v13, v16, (__int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200140, v22, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3000030DCCLL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30DCCu);
        NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 200140LL);
      }
      v23 = v57;
      goto LABEL_15;
    }
    if ( NtfsLookupInFileRecord(v12, a2, v20, a3, a4, 0LL, 0, 0LL, 0, (__int64)a10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200071, v44, a2 + 8, a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x2F00030D87LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30D87u);
      NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 200071LL);
    }
    v23 = v57;
    if ( HIDWORD(v49) <= *(_DWORD *)(*(_QWORD *)v19 + 28LL) - *(_DWORD *)(*(_QWORD *)v19 + 24LL)
      || HIDWORD(v49) < *(_DWORD *)(v57 + 344) )
    {
      v45 = v49;
      if ( (*(_DWORD *)(v57 + 24) & 0x40000) == 0 || (_DWORD)v49 != 128 || (*(_DWORD *)(a2 + 4) & 0x100) != 0 )
        goto LABEL_46;
    }
    else
    {
      v45 = v49;
    }
    if ( (*(_DWORD *)(160LL * ((v45 >> 4) - 1) + *(_QWORD *)(v57 + 4704) + 140) & 0x40) == 0 )
      goto LABEL_48;
LABEL_46:
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v57 + 48) + 184LL) && v45 == 32 )
    {
LABEL_48:
      LODWORD(ConstantNameB) = Size;
      return (void *)NtfsCreateNonresidentWithValue(
                       a1,
                       a2,
                       v45,
                       (int)a4,
                       Src,
                       (SIZE_T)ConstantNameB,
                       v63,
                       0,
                       a9,
                       0,
                       (__int64)a10);
    }
LABEL_15:
    if ( *v17 )
    {
      CcUnpinData(*v17);
      *v17 = 0LL;
    }
    NtfsReadFileRecord(a1, *((_QWORD *)a10 + 10), (__int64)v17, (__int64)v19, (__int64)a10);
    NtfsFindInFileRecord(a1, a2, *(_QWORD *)a10, (int)a10, v49, a4, 0, Src, Size, 0LL);
    v25 = *(unsigned int *)(v23 + 360);
    FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v23 + 492);
    v26 = *(_QWORD *)(v23 + 48);
    if ( FileOffset.QuadPart + v25 > *(_QWORD *)(v26 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 329097, v24, *(_QWORD *)(v26 + 184) + 8LL, *(_QWORD *)(v26 + 184), 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x6300050589LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x50589u);
      NtfsRaiseStatusInternal(
        a1,
        3221225730LL,
        (__int64 *)(*(_QWORD *)(v26 + 184) + 8LL),
        *(_QWORD *)(v26 + 184),
        329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v26 + 280), &FileOffset, v25, *(_DWORD *)(a1 + 12) & 1, (PVOID *)a10 + 2) )
      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 329111LL);
    v28 = *((_QWORD *)a10 + 1);
    v62 = v28;
    v29 = HIDWORD(v49);
    v30 = HIDWORD(v49);
    v18 = (PVOID *)(a10 + 40);
    if ( *((_QWORD *)a10 + 5) )
    {
      v46 = *((_QWORD *)a10 + 6);
      if ( v28 <= v46 && *(_QWORD *)a10 >= v46 )
      {
        if ( *(_BYTE *)(v46 + 8) )
        {
          v30 = HIDWORD(v49) + 16;
        }
        else if ( a4 )
        {
          v30 = HIDWORD(v49) + ((a4->Length + 33) & 0xFFFFFFF8);
        }
        else
        {
          v30 = HIDWORD(v49) + 32;
        }
      }
    }
    if ( *(_DWORD *)(v28 + 28) - *(_DWORD *)(v28 + 24) >= v30 )
      break;
    MakeRoomForAttribute(a1);
    v14 = v51;
    v12 = a1;
    v16 = Size;
    a3 = v49;
    v13 = Src;
  }
  LowPart = *(_DWORD *)a10 - v28;
  FileOffset.LowPart = LowPart;
  if ( LowPart >= *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 200242, v27, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x3100030E32LL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x30E32u);
    NtfsRaiseStatusInternal(a1, 3221225730LL, (__int64 *)(a2 + 8), a2, 200242LL);
  }
  v60 = 0LL;
  v59 = v49;
  if ( a4 )
  {
    v32 = a4->Length >> 1;
    BYTE9(v59) = v32;
    v52 = 24;
    WORD5(v59) = 24;
    v29 = HIDWORD(v49);
  }
  else
  {
    v52 = WORD5(v59);
    LOBYTE(v32) = BYTE9(v59);
  }
  WORD6(v59) = v63;
  v33 = *(_WORD *)(v28 + 40);
  HIWORD(v59) = v33;
  if ( v33 > 0xF000u )
  {
    v33 = NtfsScanForFreeInstance(a1, a2, v28);
    HIWORD(v59) = v33;
    LowPart = FileOffset.LowPart;
    v29 = HIDWORD(v49);
  }
  LODWORD(v60) = Size;
  v34 = ((2 * (unsigned __int8)v32 + 7) & 0xFFF8) + 24;
  WORD2(v60) = v34;
  v35 = BYTE6(v60);
  if ( a8 )
    v35 = 1;
  v56 = v35;
  BYTE6(v60) = v35;
  v36 = v28 + LowPart;
  v61 = v36;
  memmove((void *)(v29 + v36), (const void *)v36, *(_DWORD *)(v28 + 24) - LowPart);
  v37 = Size;
  if ( (_DWORD)Size || a4 )
  {
    *(_OWORD *)v36 = v59;
    *(_QWORD *)(v36 + 16) = v60;
    if ( a4 )
    {
      memmove((void *)(v36 + v52), a4->Buffer, a4->Length);
      memset((void *)(v52 + v36 + a4->Length), 0, ((a4->Length + 7) & 0xFFFFFFF8) - (unsigned __int64)a4->Length);
      v37 = Size;
    }
    v53 = v37 + 7;
    if ( Src )
    {
      v36 = v37;
      v38 = v61;
      memmove((void *)(v34 + v61), Src, v37);
      v39 = (v53 & 0xFFFFFFF8) - (unsigned int)Size;
      v40 = v34 + v38;
    }
    else
    {
      v39 = (v37 + 7) & 0xFFFFFFF8;
      v40 = v34;
    }
    result = memset((void *)(v36 + v40), 0, v39);
    v42 = HIDWORD(v49);
  }
  else
  {
    v42 = HIDWORD(v49);
    result = memmove((void *)v36, &v59, HIDWORD(v49));
  }
  *(_DWORD *)(v28 + 24) += v42;
  if ( *(_WORD *)(v28 + 40) <= v33 )
    *(_WORD *)(v28 + 40) = v33 + 1;
  if ( (v56 & 1) != 0 )
    ++*(_WORD *)(v28 + 18);
  if ( a9 )
  {
    ConstantNameBa = v42;
    v43 = a1;
    result = (void *)NtfsWriteLog(
                       a1,
                       *(_QWORD *)(v57 + 48),
                       *((void **)a10 + 2),
                       5,
                       (__int64 *)(v28 + FileOffset.LowPart),
                       ConstantNameBa,
                       6,
                       0LL,
                       0,
                       (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v57 + 492),
                       FileOffset.QuadPart,
                       0,
                       *(_DWORD *)(v57 + 360)).QuadPart;
    *(_QWORD *)(v28 + 8) = result;
  }
  else
  {
    v43 = a1;
  }
  if ( *((_QWORD *)a10 + 5) )
    return (void *)NtfsAddToAttributeList(v43, a2);
  return result;
}
