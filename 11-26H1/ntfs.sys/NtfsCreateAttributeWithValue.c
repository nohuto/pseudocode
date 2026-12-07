/*
 * XREFs of NtfsCreateAttributeWithValue
 * Callers:
 *     CreateAttributeList
 *     NtfsAddDosOnlyName
 *     NtfsAddNameToParent
 *     NtfsAddTunneledNtfsOnlyName
 *     NtfsCreateAttribute
 *     NtfsCreateIndex
 *     NtfsCreateNewFile
 *     NtfsCreateReparsePointInternal
 *     NtfsInitializeDeletedDirectory
 *     NtfsInitializeFcbAndStdInfo
 *     NtfsInitializeRepairLog
 *     NtfsInitializeUpcaseInfo
 *     NtfsRepairAddAttribute
 *     NtfsRepairRecoverOrphanFile
 *     NtfsReplaceFileEas
 *     NtfsSetFsLabelInfo
 *     NtfsSetObjectIdInternal
 *     NtfsSetShortNameInfo
 *     NtfsSetupUsnJournal
 *     NtfsStoreSecurityDescriptor
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUsnTrackModifiedRanges
 *     NtOfsCreateAttributeEx
 *     NtOfsCreateIndex
 *     PushIndexRoot
 *     TxfAddTxfDataAttributeInternal
 *     TxfCreateBackupFileInternal
 *     TxfDoSetShortNameWork
 *     TxfMoveAttrToDifferentFile
 * Callees:
 *     MakeRoomForAttribute
 *     memmove
 *     memset
 *     NtfsAddToAttributeList
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCreateNonresidentWithValue
 *     NtfsExceptionFilter
 *     NtfsFindInFileRecord
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReadFileRecord
 *     NtfsRestartRemoveAttribute
 *     NtfsScanForFreeInstance
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsWriteLog
 */

void __fastcall NtfsCreateAttributeWithValue(
        _DWORD *a1,
        __int64 a2,
        int a3,
        const UNICODE_STRING *a4,
        void *a5,
        size_t Size,
        __int16 a7,
        __int64 a8,
        char a9,
        PVOID *a10)
{
  int v12; // r10d
  void *v13; // r9
  int v14; // r14d
  unsigned int v15; // ecx
  int v16; // edx
  PVOID *v17; // rsi
  PVOID *v18; // rdi
  PVOID *v19; // r12
  PVOID v20; // rcx
  __int64 v21; // r9
  __int64 v22; // r14
  __int64 v23; // r9
  __int64 v24; // r8
  __int64 v25; // r14
  __int64 v26; // r9
  unsigned __int64 v27; // r14
  __int64 v28; // rdx
  __int64 v29; // r8
  ULONG LowPart; // ecx
  __int16 v31; // di
  unsigned __int16 v32; // r12
  unsigned __int16 v33; // di
  int v34; // eax
  unsigned __int64 v35; // rsi
  unsigned int v36; // eax
  unsigned __int64 v37; // r13
  size_t v38; // r8
  unsigned __int64 v39; // rcx
  int v40; // edi
  _DWORD *v41; // rdi
  __int64 v42; // r9
  unsigned int v43; // edx
  unsigned __int64 v44; // rax
  PCUNICODE_STRING ConstantNameB; // [rsp+28h] [rbp-120h]
  int ConstantNameBa; // [rsp+28h] [rbp-120h]
  unsigned __int64 v47; // [rsp+70h] [rbp-D8h]
  int v49; // [rsp+80h] [rbp-C8h]
  unsigned __int16 v50; // [rsp+80h] [rbp-C8h]
  unsigned int v51; // [rsp+80h] [rbp-C8h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-C0h] BYREF
  void *Src; // [rsp+90h] [rbp-B8h]
  int v54; // [rsp+98h] [rbp-B0h]
  __int64 v55; // [rsp+A0h] [rbp-A8h]
  _DWORD *v56; // [rsp+A8h] [rbp-A0h]
  __int128 v57; // [rsp+B0h] [rbp-98h] BYREF
  __int64 v58; // [rsp+C0h] [rbp-88h]
  unsigned __int64 v59; // [rsp+100h] [rbp-48h]
  unsigned __int64 v60; // [rsp+108h] [rbp-40h]
  __int16 v61; // [rsp+180h] [rbp+38h]

  LODWORD(v47) = a3;
  v12 = (int)a1;
  v56 = a1;
  v13 = a5;
  Src = a5;
  v55 = *(_QWORD *)(a2 + 96);
  v14 = 0;
  v61 = *(_WORD *)(v55 + 776) & a7;
  if ( a4 )
  {
    v15 = (a4->Length + 7) & 0xFFFFFFF8;
  }
  else
  {
    v15 = 0;
  }
  v16 = Size;
  HIDWORD(v47) = v15 + ((Size + 7) & 0xFFFFFFF8) + 24;
  v17 = a10 + 2;
  v18 = a10 + 5;
  v19 = a10 + 1;
  while ( 1 )
  {
    if ( v14 )
    {
      if ( *v17 )
      {
        CcUnpinData(*v17);
        *v17 = 0LL;
        v18 = a10 + 5;
      }
      if ( *v18 )
      {
        CcUnpinData(*v18);
        *v18 = 0LL;
      }
      v20 = a10[9];
      if ( v20 )
      {
        CcUnpinData(v20);
      }
      memset(a10, 0, 0x58uLL);
      v19 = a10 + 1;
      v12 = (int)a1;
      v16 = Size;
      v13 = Src;
    }
    v49 = v14 + 1;
    if ( a8 )
    {
      if ( (unsigned __int8)NtfsLookupInFileRecord(v12, a2, 0LL, 0LL, 0, v13, v16, (__int64)a10) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x3000030DCCLL, v21, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x3000030DCCLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x30DCCu);
        }
        NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 200140LL);
      }
      v22 = v55;
      goto LABEL_15;
    }
    if ( (unsigned __int8)NtfsLookupInFileRecord(v12, a2, a4, 0LL, 0, 0LL, 0, (__int64)a10) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x2F00030D87LL, v42, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x2F00030D87LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x30D87u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 200071LL);
    }
    v22 = v55;
    if ( HIDWORD(v47) <= *((_DWORD *)*v19 + 7) - *((_DWORD *)*v19 + 6) || HIDWORD(v47) < *(_DWORD *)(v55 + 344) )
    {
      v43 = v47;
      if ( (*(_DWORD *)(v55 + 24) & 0x40000) == 0 || (_DWORD)v47 != 128 || (*(_DWORD *)(a2 + 4) & 0x100) != 0 )
      {
        goto LABEL_46;
      }
    }
    else
    {
      v43 = v47;
    }
    if ( (*(_DWORD *)(160LL * ((v43 >> 4) - 1) + *(_QWORD *)(v55 + 4704) + 140) & 0x40) == 0 )
    {
      goto LABEL_48;
    }
LABEL_46:
    if ( a2 == *(_QWORD *)(*(_QWORD *)(v55 + 48) + 184LL) && v43 == 32 )
    {
LABEL_48:
      LODWORD(ConstantNameB) = Size;
      NtfsCreateNonresidentWithValue((__int64)a1, a2, v43, a4, (char *)Src, (SIZE_T)ConstantNameB, v61, 0LL, a9, 0, a10);
      return;
    }
LABEL_15:
    if ( *v17 )
    {
      CcUnpinData(*v17);
      *v17 = 0LL;
    }
    NtfsReadFileRecord((__int64)a1, *(unsigned int **)(a2 + 96), a2, a2 + 8, (__int128 *)a10[10], v17, v19, a10);
    NtfsFindInFileRecord((__int64)a1, a2, (unsigned __int64)*a10, (__int64)a10, v47, a4, 0, Src, Size, 0LL);
    v24 = *(unsigned int *)(v22 + 360);
    FileOffset.QuadPart = (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v22 + 492);
    v25 = *(_QWORD *)(v22 + 48);
    if ( FileOffset.QuadPart + v24 > *(_QWORD *)(v25 + 24) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        (__int64)a1,
        2,
        0x6300050589LL,
        v23,
        (_DWORD *)(*(_QWORD *)(v25 + 184) + 8LL),
        *(_QWORD *)(v25 + 184),
        0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x6300050589LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x50589u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, *(_QWORD *)(v25 + 184) + 8, *(_QWORD *)(v25 + 184), 329097LL);
    }
    if ( !CcPinMappedData(*(PFILE_OBJECT *)(v25 + 280), &FileOffset, v24, a1[3] & 1, a10 + 2) )
    {
      NtfsRaiseStatusInternal((__int64)a1, -1073741608, 0, 0, 329111LL);
    }
    v27 = (unsigned __int64)a10[1];
    v60 = v27;
    v28 = HIDWORD(v47);
    v29 = HIDWORD(v47);
    v18 = a10 + 5;
    if ( a10[5] )
    {
      v44 = (unsigned __int64)a10[6];
      if ( v27 <= v44 && (unsigned __int64)*a10 >= v44 )
      {
        if ( *(_BYTE *)(v44 + 8) )
        {
          v29 = (unsigned int)(HIDWORD(v47) + 16);
        }
        else if ( a4 )
        {
          v29 = HIDWORD(v47) + ((a4->Length + 33) & 0xFFFFFFF8);
        }
        else
        {
          v29 = (unsigned int)(HIDWORD(v47) + 32);
        }
      }
    }
    if ( *(_DWORD *)(v27 + 28) - *(_DWORD *)(v27 + 24) >= (unsigned int)v29 )
    {
      break;
    }
    MakeRoomForAttribute(a1, a2, v29, a10);
    v14 = v49;
    v12 = (int)a1;
    v16 = Size;
    v13 = Src;
  }
  LowPart = *(_DWORD *)a10 - v27;
  FileOffset.LowPart = LowPart;
  if ( LowPart >= *(_DWORD *)(*(_QWORD *)(a2 + 96) + 360LL) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x3100030E32LL, v26, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x3100030E32LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x30E32u);
    }
    NtfsRaiseStatusInternal((__int64)a1, -1073741566, a2 + 8, a2, 200242LL);
  }
  v58 = 0LL;
  v57 = v47;
  if ( a4 )
  {
    v31 = a4->Length >> 1;
    BYTE9(v57) = v31;
    v50 = 24;
    WORD5(v57) = 24;
    v28 = HIDWORD(v47);
  }
  else
  {
    v50 = WORD5(v57);
    LOBYTE(v31) = BYTE9(v57);
  }
  WORD6(v57) = v61;
  v32 = *(_WORD *)(v27 + 40);
  HIWORD(v57) = v32;
  if ( v32 > 0xF000u )
  {
    v32 = NtfsScanForFreeInstance((__int64)a1, a2, v27);
    HIWORD(v57) = v32;
    LowPart = FileOffset.LowPart;
    v28 = HIDWORD(v47);
  }
  LODWORD(v58) = Size;
  v33 = ((2 * (unsigned __int8)v31 + 7) & 0xFFF8) + 24;
  WORD2(v58) = v33;
  v34 = BYTE6(v58);
  if ( a8 )
  {
    v34 = 1;
  }
  v54 = v34;
  BYTE6(v58) = v34;
  v35 = v27 + LowPart;
  v59 = v35;
  memmove((void *)(v28 + v35), (const void *)v35, *(_DWORD *)(v27 + 24) - LowPart);
  v36 = Size;
  if ( (_DWORD)Size || a4 )
  {
    *(_OWORD *)v35 = v57;
    *(_QWORD *)(v35 + 16) = v58;
    if ( a4 )
    {
      memmove((void *)(v35 + v50), a4->Buffer, a4->Length);
      memset((void *)(v50 + v35 + a4->Length), 0, ((a4->Length + 7) & 0xFFFFFFF8) - (unsigned __int64)a4->Length);
      v36 = Size;
    }
    v51 = v36 + 7;
    if ( Src )
    {
      v35 = v36;
      v37 = v59;
      memmove((void *)(v33 + v59), Src, v36);
      v38 = (v51 & 0xFFFFFFF8) - (unsigned int)Size;
      v39 = v33 + v37;
    }
    else
    {
      v38 = (v36 + 7) & 0xFFFFFFF8;
      v39 = v33;
    }
    memset((void *)(v35 + v39), 0, v38);
    v40 = HIDWORD(v47);
  }
  else
  {
    v40 = HIDWORD(v47);
    memmove((void *)v35, &v57, HIDWORD(v47));
  }
  *(_DWORD *)(v27 + 24) += v40;
  if ( *(_WORD *)(v27 + 40) <= v32 )
  {
    *(_WORD *)(v27 + 40) = v32 + 1;
  }
  if ( (v54 & 1) != 0 )
  {
    ++*(_WORD *)(v27 + 18);
  }
  if ( a9 )
  {
    ConstantNameBa = v40;
    v41 = a1;
    *(_QWORD *)(v27 + 8) = NtfsWriteLog(
                             (_DWORD)a1,
                             *(_QWORD *)(v55 + 48),
                             (unsigned int)a10[2],
                             5,
                             v27 + FileOffset.LowPart,
                             ConstantNameBa,
                             6,
                             0LL,
                             0,
                             (unsigned __int64)*(unsigned int *)(a2 + 8) << *(_BYTE *)(v55 + 492),
                             FileOffset.QuadPart,
                             0,
                             *(_DWORD *)(v55 + 360));
  }
  else
  {
    v41 = a1;
  }
  if ( a10[5] )
  {
    NtfsAddToAttributeList(v41, (LARGE_INTEGER *)a2, *(_QWORD *)(a2 + 8), (__int64)a10);
  }
}
