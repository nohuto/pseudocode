/*
 * XREFs of NtfsChangeAttributeValue
 * Callers:
 *     NtfsAddAllocationForResidentWrite
 *     NtfsAddToAttributeList
 *     NtfsAllocateRecord
 *     NtfsClearPerFileQuota
 *     NtfsCommonCleanup
 *     NtfsConvertToNonresident
 *     NtfsCreateIndex
 *     NtfsDeallocateRecord
 *     NtfsDeleteFromAttributeList
 *     NtfsDeleteUsnWorker
 *     NtfsGrowStandardInformation
 *     NtfsReplaceFileEas
 *     NtfsResidentWrite
 *     NtfsResizeCorruptLog
 *     NtfsSetAllocationInfo
 *     NtfsSetEndOfFileInfo
 *     NtfsSetFsLabelInfo
 *     NtfsSetReparsePointInternal
 *     NtfsSetupUsnJournal
 *     NtfsStoreSecurityDescriptor
 *     NtfsUpdateAttributeListLastCompactedSize
 *     NtfsUpdateFileNameFlags
 *     NtfsUpdateFileQuota
 *     NtfsUpdateStandardInformation
 *     NtfsUpdateStorageReserveAreaTable
 *     NtfsUpdateVolumeInfo
 *     NtfsUpgradeAttributeDefTable
 *     NtfsUsnTrackModifiedRanges
 *     NtfsWriteFcbUsnRecordToJournal
 *     NtfsZeroRangeInStream
 *     NtOfsSetLength
 *     TxfAddTxfDataAttributeInternal
 *     TxfChangeReparsePoint
 *     TxfInitializeTopsStream
 *     TxfMoveAttrToDifferentFile
 *     TxfUpdateTopsMetadataStream
 *     TxfUpdateTxfDataAttributeMembers
 *     UpdateAttributeListEntry
 * Callees:
 *     __security_check_cookie
 *     _local_unwind_0
 *     memmove
 *     memset
 *     NtfsAddAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsChangeAttributeSize
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCheckSecurityFragmentation
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsCreateScb
 *     NtfsDeleteAllocation
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsPinStream
 *     NtfsRaiseStatusInternal
 *     NtfsRestartChangeValue
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 *     NtfsWriteLog
 *     NtfsZeroData
 *     SetFlagInterlocked
 */

void __fastcall NtfsChangeAttributeValue(
        _DWORD *a1,
        LARGE_INTEGER *a2,
        unsigned int a3,
        void *a4,
        SIZE_T Length,
        char a6,
        char a7,
        char a8,
        char a9,
        PVOID *a10)
{
  unsigned int v11; // r12d
  bool v14; // r11
  PVOID v15; // rcx
  __int64 v16; // rbx
  unsigned int v17; // edi
  int v18; // eax
  unsigned int v19; // r8d
  unsigned int v20; // r9d
  signed int v21; // edx
  __int64 PoolWithTag; // rcx
  LARGE_INTEGER v23; // rdx
  char v24; // cl
  __int64 v25; // r8
  _QWORD *v26; // rax
  _QWORD *v27; // r10
  int v28; // r11d
  unsigned int v29; // edx
  int v30; // eax
  __int16 *v31; // rax
  unsigned int v32; // r10d
  __int64 v33; // r8
  unsigned int v34; // edi
  char v35; // cl
  __int64 v36; // rdx
  void *v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rcx
  unsigned int v40; // eax
  __int16 v41; // r9
  __int64 v42; // r8
  __int64 v43; // rax
  __int64 v44; // rcx
  char v45; // al
  __int64 v46; // r9
  bool v47; // zf
  __int64 v48; // rbx
  __int64 v49; // r13
  __int64 v50; // r15
  __int16 *v51; // r14
  _QWORD *v52; // rax
  int v53; // edx
  unsigned int v54; // edi
  signed __int64 v55; // r12
  __int64 v56; // r9
  unsigned int v57; // ecx
  unsigned int v58; // edx
  ULONG v59; // eax
  PVOID v60; // rbx
  LARGE_INTEGER v61; // r12
  unsigned int v62; // edi
  LONGLONG v63; // r9
  int v64; // ecx
  int v65; // eax
  int v66; // r11d
  __int64 v67; // rdx
  __int64 v68; // rcx
  char v69; // r9
  void *v70; // rdi
  __int64 v71; // r9
  int v72; // ebx
  LARGE_INTEGER v73; // r12
  unsigned int v74; // r13d
  ULONG v75; // r9d
  unsigned int v76; // edx
  char *v77; // rdi
  _FILE_OBJECT *v78; // rdx
  __int16 v79; // ax
  USHORT v80; // ax
  unsigned int v81; // eax
  unsigned int v82; // edi
  __int64 v83; // rdx
  unsigned int v84; // r13d
  unsigned int v85; // ebx
  ULONG v86; // r12d
  char *v87; // rbx
  unsigned __int64 v88; // rcx
  ULONG v89; // edi
  unsigned int v90; // ebx
  LARGE_INTEGER v91; // r13
  unsigned int v92; // r12d
  LARGE_INTEGER v93; // r13
  LONGLONG v94; // rdx
  signed __int64 v95; // r8
  int v96; // ecx
  LONGLONG v97; // r8
  signed __int64 v98; // rdx
  signed __int64 v99; // rcx
  int v100; // edx
  signed __int64 v101; // r9
  signed __int64 v102; // r8
  int v103; // ecx
  signed __int64 v104; // r8
  signed __int64 v105; // rdx
  __int64 v106; // rax
  __int64 v107; // rcx
  USHORT v108; // ax
  unsigned int v109; // ecx
  int v110; // edi
  __int64 v111; // [rsp+0h] [rbp-1D8h] BYREF
  PVOID Buffer; // [rsp+20h] [rbp-1B8h]
  PETHREAD IoIssuerThread; // [rsp+28h] [rbp-1B0h]
  char v114[8]; // [rsp+30h] [rbp-1A8h]
  __int64 v115; // [rsp+38h] [rbp-1A0h]
  unsigned int v116; // [rsp+40h] [rbp-198h]
  __int64 v117; // [rsp+48h] [rbp-190h]
  int v118; // [rsp+50h] [rbp-188h]
  unsigned int v119; // [rsp+58h] [rbp-180h]
  unsigned int v120; // [rsp+60h] [rbp-178h]
  char v121; // [rsp+70h] [rbp-168h]
  int v122; // [rsp+74h] [rbp-164h]
  int v123; // [rsp+78h] [rbp-160h]
  char v124; // [rsp+7Ch] [rbp-15Ch]
  char v125; // [rsp+7Dh] [rbp-15Bh]
  char v126; // [rsp+7Eh] [rbp-15Ah]
  unsigned int v127; // [rsp+80h] [rbp-158h]
  unsigned int v128; // [rsp+84h] [rbp-154h]
  LARGE_INTEGER v129; // [rsp+88h] [rbp-150h]
  char v130; // [rsp+90h] [rbp-148h] BYREF
  char v131; // [rsp+91h] [rbp-147h]
  PVOID Bcb; // [rsp+98h] [rbp-140h] BYREF
  unsigned int v133; // [rsp+A0h] [rbp-138h]
  int v134; // [rsp+A4h] [rbp-134h]
  unsigned int v135; // [rsp+A8h] [rbp-130h]
  void *v136; // [rsp+B0h] [rbp-128h] BYREF
  PVOID Src; // [rsp+B8h] [rbp-120h]
  LARGE_INTEGER FileOffset; // [rsp+C0h] [rbp-118h] BYREF
  UNICODE_STRING v139; // [rsp+C8h] [rbp-110h] BYREF
  unsigned int v140; // [rsp+D8h] [rbp-100h]
  ULONG v141; // [rsp+E0h] [rbp-F8h]
  ULONG LowPart; // [rsp+E4h] [rbp-F4h]
  __int64 QuadPart; // [rsp+E8h] [rbp-F0h]
  PVOID v144; // [rsp+F0h] [rbp-E8h]
  unsigned int v145; // [rsp+F8h] [rbp-E0h]
  __int64 v146; // [rsp+100h] [rbp-D8h]
  void *Source2; // [rsp+108h] [rbp-D0h]
  signed __int64 v148; // [rsp+110h] [rbp-C8h]
  _QWORD *v149; // [rsp+118h] [rbp-C0h]
  _QWORD *v150; // [rsp+120h] [rbp-B8h]
  __int64 v151; // [rsp+128h] [rbp-B0h]
  PVOID v152; // [rsp+130h] [rbp-A8h]
  int v153[2]; // [rsp+138h] [rbp-A0h]
  __int64 *v154; // [rsp+140h] [rbp-98h]
  int v155[2]; // [rsp+148h] [rbp-90h]
  void *v156; // [rsp+150h] [rbp-88h]
  UNICODE_STRING v157; // [rsp+158h] [rbp-80h] BYREF
  unsigned int v158; // [rsp+168h] [rbp-70h]
  unsigned int v159; // [rsp+16Ch] [rbp-6Ch]
  __int64 v160; // [rsp+170h] [rbp-68h]
  __int64 *v161; // [rsp+178h] [rbp-60h]
  _BYTE v162[16]; // [rsp+180h] [rbp-58h] BYREF

  v161 = &v111;
  Source2 = a4;
  v11 = a3;
  v154 = (__int64 *)a10;
  *(_QWORD *)v153 = a1;
  *(_QWORD *)v155 = a2;
  v140 = a3;
  Src = a4;
  v156 = a10;
  v146 = 0LL;
  v157 = 0LL;
  v127 = 0;
  FileOffset = a2[12];
  QuadPart = FileOffset.QuadPart;
  v130 = 0;
  v14 = 0;
  v136 = 0LL;
  v133 = 0;
  Bcb = 0LL;
  v152 = 0LL;
  *(_QWORD *)&v139.Length = 0LL;
  v139.Buffer = (PWCH)v162;
  v15 = a10[1];
  v144 = v15;
  v16 = (__int64)*a10;
  v146 = v16;
  v129.LowPart = *(_DWORD *)v16;
  LowPart = v129.LowPart;
  v121 = *(_BYTE *)(v16 + 8);
  if ( v121 )
  {
    if ( *(_DWORD *)(v16 + 44) )
    {
      v110 = (_DWORD)a2 + 8;
      NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x32000311F7LL, (__int64)a4, &a2[1], (__int64)a2, 0);
      NtfsAttachRepairInfoPriv((__int64)a1, 256, v16, 0x32000311F7LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x311F7u);
      }
      NtfsRaiseStatusInternal((__int64)a1, -1073741566, v110, (int)a2, 201207LL);
    }
    v17 = *(_DWORD *)(v16 + 40);
  }
  else
  {
    v17 = *(_DWORD *)(v16 + 16);
  }
  v128 = v17;
  v18 = Length;
  v19 = Length + a3;
  if ( a6 )
  {
    v127 = v19;
    v20 = v19 - v17;
    v123 = v19 - v17;
    v21 = ((v19 + 7) & 0xFFFFFFF8) - ((v17 + 7) & 0xFFFFFFF8);
    v14 = v19 > *(_DWORD *)(FileOffset.QuadPart + 360);
    v18 = Length;
  }
  else
  {
    v127 = v17;
    v20 = 0;
    v123 = 0;
    v21 = 0;
  }
  v122 = v21;
  if ( !a4 )
  {
    if ( v11 < v17 )
    {
      goto LABEL_7;
    }
    v109 = v18 + v11 - v17;
    v11 = v19;
    v140 = v19;
    LODWORD(Length) = 0;
LABEL_243:
    v133 = v109;
    v15 = v144;
    goto LABEL_7;
  }
  if ( v11 > v17 )
  {
    v109 = v11 - v17;
    goto LABEL_243;
  }
LABEL_7:
  if ( !v121 && !v14 )
  {
    PoolWithTag = (unsigned int)(*((_DWORD *)v15 + 7) - *((_DWORD *)v15 + 6));
    if ( v21 <= (int)PoolWithTag
      || (PoolWithTag = v20 + *(_DWORD *)(v16 + 4), (unsigned int)PoolWithTag < *(_DWORD *)(FileOffset.QuadPart + 344)) )
    {
      if ( v21 > 0 || v20 && v129.LowPart != 128 )
      {
        v108 = 2 * *(unsigned __int8 *)(v16 + 9);
        v139.MaximumLength = v108;
        v139.Length = v108;
        if ( v108 > 0x10u )
        {
          PoolWithTag = (__int64)ExAllocatePoolWithTag((POOL_TYPE)528, v108, 'AFtN');
          v139.Buffer = (PWCH)PoolWithTag;
          v108 = v139.Length;
        }
        else
        {
          PoolWithTag = (__int64)v162;
        }
        if ( v108 )
        {
          memmove((void *)PoolWithTag, (const void *)(v16 + *(unsigned __int16 *)(v16 + 10)), v108);
        }
      }
      if ( v122 > 0 )
      {
        v45 = 1;
        do
        {
          if ( !v45 )
          {
            NtfsCleanupAttributeContext(PoolWithTag, a10);
            memset(a10, 0, 0x58uLL);
            if ( !(unsigned __int8)NtfsLookupInFileRecord((_DWORD)a1, (_DWORD)a2, &v139, 0LL, 0, 0LL, 0, (__int64)a10) )
            {
              NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x330003129BLL, v46, &a2[1], (__int64)a2, 0);
              NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x330003129BLL);
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x3129Bu);
              }
              NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 201371LL);
            }
            v16 = (__int64)*a10;
            v146 = (__int64)*a10;
            if ( v129.LowPart == 32 )
            {
              if ( *(_BYTE *)(v16 + 8) )
              {
                NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x34000312B8LL, v46, &a2[1], (__int64)a2, 0);
                NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, 0x34000312B8LL);
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000102, 0x312B8u);
                }
                NtfsRaiseStatusInternal((__int64)a1, -1073741566, (_DWORD)a2 + 8, (int)a2, 201400LL);
              }
              v17 = *(_DWORD *)(v16 + 16);
              v158 = v17;
              if ( v17 > v128 )
              {
                v127 += v17 - v128;
                v11 += v17 - v128;
                v140 = v11;
                DbgPrint(
                  "NtfsChangeAttributeValue: Grown %x, NewSize %x, ValueOffset %x, ValueLength %x, CurrentLength %x, ZeroLength %x\n",
                  v17 - v128,
                  v127,
                  v11,
                  Length,
                  v17,
                  v133);
                v128 = v17;
                v159 = v17;
                if ( v127 > *(_DWORD *)(FileOffset.QuadPart + 360) )
                {
                  local_unwind_0((__int64)v161, (__int64)&loc_14016CE58);
                }
              }
            }
          }
          v121 = 0;
          v47 = NtfsChangeAttributeSize(a1, (__int64)a2, (*(unsigned __int16 *)(v16 + 20) + v127 + 7) & 0xFFFFFFF8, a10) == 0;
          v45 = 0;
        }
        while ( v47 );
        v144 = a10[1];
        v16 = (__int64)*a10;
        v146 = (__int64)*a10;
      }
      else
      {
        v149 = a10 + 6;
        v23 = a2[12];
        v24 = *(_BYTE *)(v23.QuadPart + 492);
        if ( a10[6] )
        {
          v25 = *((unsigned int *)a10[4] + 4);
        }
        else
        {
          v25 = a2[1].LowPart;
        }
        v150 = a10 + 2;
        NtfsPinMappedData(
          (__int64)a1,
          *(_QWORD *)(v23.QuadPart + 48),
          (LARGE_INTEGER)(v25 << v24),
          *(unsigned int *)(v23.QuadPart + 360),
          a10 + 2);
        if ( !Source2 )
        {
          v26 = a10 + 6;
          v27 = a10 + 2;
          goto LABEL_17;
        }
        v40 = RtlCompareMemory(
                (const void *)(v16 + v11 + *(unsigned __int16 *)(v16 + 20)),
                Source2,
                (unsigned int)Length);
        Source2 = (char *)Source2 + v40;
        Src = Source2;
        v11 += v40;
        v140 = v11;
        LODWORD(Length) = Length - v40;
      }
      v26 = a10 + 6;
      v149 = a10 + 6;
      v27 = a10 + 2;
      v150 = a10 + 2;
LABEL_17:
      v28 = v16 - (_DWORD)v144;
      v122 = v16 - (_DWORD)v144;
      v29 = v133;
      if ( v133 )
      {
        v41 = v17 + *(_WORD *)(v16 + 20);
        v128 = v17 + *(unsigned __int16 *)(v16 + 20);
        if ( *v26 )
        {
          v42 = *((unsigned int *)a10[4] + 4);
        }
        else
        {
          v42 = a2[1].LowPart;
        }
        v43 = NtfsWriteLog(
                (_DWORD)a1,
                *(_QWORD *)(FileOffset.QuadPart + 48),
                *v27,
                7,
                0LL,
                v133,
                7,
                0LL,
                0,
                v42 << *(_BYTE *)(a2[12].QuadPart + 492),
                (unsigned __int16)v16 - (unsigned __int16)v144,
                v41,
                *(_DWORD *)(FileOffset.QuadPart + 360));
        v44 = (__int64)v144;
        *((_QWORD *)v144 + 1) = v43;
        NtfsRestartChangeValue(v44, v122, v128, 0LL, v133, 1);
        v29 = v133;
        v28 = v122;
      }
      v30 = v123;
      if ( !(_DWORD)Length )
      {
        if ( v29 )
        {
LABEL_20:
          if ( v30 )
          {
            if ( v129.LowPart != 128 )
            {
              v31 = NtfsCreateScb((__int64)a1, (__int64)a2, v129.LowPart, &v139, 1, 0LL, 0LL);
              if ( v31 )
              {
                *((_DWORD *)v31 + 50) &= 0xFFFFFDDF;
              }
            }
          }
          goto LABEL_58;
        }
        if ( !v123 )
        {
LABEL_58:
          if ( (_BYTE *)v139.Buffer != v162 )
          {
            ExFreePoolWithTag(v139.Buffer, 0);
          }
          return;
        }
      }
      v32 = v11 + *(unsigned __int16 *)(v16 + 20);
      v128 = v32;
      if ( v11 >= v17 )
      {
        v33 = 0LL;
        v160 = 0LL;
        v34 = 0;
      }
      else
      {
        v33 = v16 + v32;
        v160 = v33;
        if ( v123 )
        {
          v34 = v17 - v11;
        }
        else
        {
          v34 = Length;
        }
      }
      v35 = *(_BYTE *)(a2[12].QuadPart + 492);
      if ( *v149 )
      {
        v36 = *((unsigned int *)a10[4] + 4);
      }
      else
      {
        v36 = a2[1].LowPart;
      }
      v120 = *(_DWORD *)(FileOffset.QuadPart + 360);
      v119 = v32;
      v118 = v28;
      v117 = v36 << v35;
      v116 = v34;
      v115 = v33;
      *(_DWORD *)v114 = 7;
      LODWORD(IoIssuerThread) = Length;
      v37 = Source2;
      v38 = NtfsWriteLog(
              (_DWORD)a1,
              *(_QWORD *)(FileOffset.QuadPart + 48),
              *v150,
              7,
              (__int64)Source2,
              Length,
              7,
              v33,
              v34,
              v36 << v35,
              v28,
              v32,
              v120);
      v39 = (__int64)v144;
      *((_QWORD *)v144 + 1) = v38;
      NtfsRestartChangeValue(v39, v122, v128, v37, Length, v123 != 0);
      v30 = v123;
      goto LABEL_20;
    }
  }
  v48 = v146;
  v157.Length = 2 * *(unsigned __int8 *)(v146 + 9);
  v157.MaximumLength = v157.Length;
  v157.Buffer = (PWCH)(v146 + *(unsigned __int16 *)(v146 + 10));
  *(_QWORD *)v114 = &v130;
  IoIssuerThread = 0LL;
  LOBYTE(Buffer) = 0;
  v49 = *(_QWORD *)v155;
  v50 = *(_QWORD *)v153;
  v51 = NtfsCreateScb(*(__int64 *)v153, *(__int64 *)v155, *(_DWORD *)v146, &v157, 0, 0LL, &v130);
  v52 = NtfsSnapshotScb((_QWORD *)v50, (__int64)v51);
  LOBYTE(v53) = 0;
  v122 = v53;
  v124 = 0;
  v125 = 0;
  v126 = 0;
  LOBYTE(v52) = 0;
  v123 = (int)v52;
  v131 = 0;
  FileOffset.QuadPart = 0LL;
  v148 = 0LL;
  if ( (*((_DWORD *)v51 + 50) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(v50, (__int64)v51, v48);
    NtfsSnapshotScb((_QWORD *)v50, (__int64)v51);
    LOBYTE(v53) = v122;
  }
  v54 = v127;
  if ( a6 && v127 > *((_DWORD *)v51 + 8) )
  {
    v53 = (unsigned __int8)v53;
    if ( LowPart == 32 )
    {
      v53 = 1;
    }
    v122 = v53;
    v124 = v53;
  }
  v55 = v127;
  v148 = v127;
  *(_QWORD *)v153 = v127 - *((_QWORD *)v51 + 4);
  FileOffset.QuadPart = v140;
  if ( *(_BYTE *)(v48 + 8) )
  {
    NtfsCreateInternalAttributeStream(v50, (__int64)L",.", 0LL);
  }
  else
  {
    NtfsConvertToNonresident(v50, v49, (_DWORD *)v48, a8, (PVOID *)v156);
    v48 = *v154;
    v146 = *v154;
  }
  if ( *(_DWORD *)(v48 + 44) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(v50, 2, 0x3500031444LL, v56, (_DWORD *)(v49 + 8), v49, 0);
    NtfsAttachRepairInfoPriv(v50, 256, v48, 0x3500031444LL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(v50, 0xC0000102, 0x31444u);
    }
    NtfsRaiseStatusInternal(v50, -1073741566, v49 + 8, v49, 201796LL);
  }
  v57 = *(_DWORD *)(v48 + 40);
  if ( v54 <= v57 )
  {
    v58 = *(_DWORD *)(QuadPart + 356);
    if ( v58 <= v57 - v54
      && (*((_DWORD *)v51 + 64) != 32 || v49 != *(_QWORD *)(*(_QWORD *)(QuadPart + 48) + 184LL) && 2 * (v58 + v54) < v57) )
    {
      v125 = 1;
    }
    goto LABEL_68;
  }
  v151 = 0LL;
  if ( a9 )
  {
    if ( !v139.Length )
    {
      v79 = *(unsigned __int8 *)(v48 + 9);
      if ( (_BYTE)v79 )
      {
        v80 = 2 * v79;
        v139.MaximumLength = v80;
        v139.Length = v80;
        if ( v80 > 0x10u )
        {
          v139.Buffer = (PWCH)ExAllocatePoolWithTag((POOL_TYPE)528, v80, 'AFtN');
          v80 = v139.Length;
        }
        if ( v80 )
        {
          memmove(v139.Buffer, (const void *)(v48 + *(unsigned __int16 *)(v48 + 10)), v80);
        }
      }
    }
    v126 = 1;
  }
  v81 = *(_DWORD *)(v48 + 40);
  v82 = v54 - v81;
  v83 = v82;
  v151 = v82;
  if ( *((_DWORD *)v51 + 64) == 32 )
  {
    if ( v81 <= 0x4000 )
    {
      if ( v81 <= 0x1000 )
      {
        goto LABEL_128;
      }
      v83 = v82 + 4096LL;
    }
    else
    {
      v83 = v82 + 0x2000LL;
    }
    v151 = v83;
  }
LABEL_128:
  NtfsAddAllocation(
    v50,
    *((_FILE_OBJECT **)v51 + 35),
    (unsigned __int64)v51,
    *(__int64 *)(v48 + 40) >> *(_BYTE *)(QuadPart + 488),
    (v83 + *(unsigned int *)(QuadPart + 480)) >> *(_BYTE *)(QuadPart + 488),
    0,
    0LL);
  if ( (*((_DWORD *)v51 + 50) & 0x10) != 0 )
  {
    *(_QWORD *)(v49 + 160) = *((_QWORD *)v51 + 59);
    *(_DWORD *)(v49 + 184) |= 0x40000000u;
  }
LABEL_68:
  v59 = Length;
  v60 = Src;
  if ( (_DWORD)Length && Src || a7 && a6 )
  {
    v61 = *(LARGE_INTEGER *)(v51 + 20);
    if ( FileOffset.QuadPart < v61.QuadPart )
    {
      v62 = 0;
      v145 = 0;
      v121 = 1;
    }
    else
    {
      v62 = FileOffset.LowPart - v61.LowPart;
      v145 = FileOffset.LowPart - v61.LowPart;
      v121 = 0;
    }
    if ( a7 )
    {
      v141 = 0;
      v134 = 0;
      v72 = v61.LowPart & 0xFFF;
      v135 = v72;
      v73.QuadPart = v61.LowPart & 0xFFFFF000;
      v129 = v73;
      while ( v62 )
      {
        v84 = 4096 - v72;
        if ( 4096 - v72 > v62 )
        {
          v84 = v62;
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        v85 = v84 + v72;
        NtfsPinStream(v50, (__int64)v51, v73, v85, &Bcb, &v136);
        v136 = (char *)v136 + v135;
        NtfsWriteLog(v50, (_DWORD)v51, (_DWORD)Bcb, 8, 0LL, v84, 0, 0LL, 0, v73.QuadPart, v135, 0, v85);
        memset(v136, 0, v84);
        v62 -= v84;
        v145 = v62;
        v73.QuadPart += 4096LL;
        v129 = v73;
        v72 = 0;
        v135 = 0;
      }
      v129.QuadPart = FileOffset.LowPart & 0xFFFFF000;
      v74 = FileOffset.LowPart & 0xFFF;
      v135 = v74;
      v75 = Length;
      v76 = Length;
      v134 = Length;
      if ( v121 )
      {
        v86 = *((_DWORD *)v51 + 10) - FileOffset.LowPart;
        v141 = v86;
        if ( (_BYTE)v122 && (unsigned int)Length + v74 > 0x1000 )
        {
          v87 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)Length, 'AFtN');
          v152 = v87;
          memmove(v87, Src, (unsigned int)Length);
          v88 = (unsigned __int64)v87;
          Src = v87;
          v124 = 0;
          v76 = Length;
          v75 = Length;
        }
        else
        {
          v88 = (unsigned __int64)Src;
        }
        if ( !a6 )
        {
          if ( v86 > v75 )
          {
            v86 = v75;
          }
          v141 = v86;
        }
        while ( v86 )
        {
          v89 = 4096 - v74;
          v90 = 4096 - v74;
          if ( 4096 - v74 > v76 )
          {
            v90 = v76;
          }
          if ( v89 >= v86 )
          {
            v89 = v86;
          }
          if ( v89 <= v90 )
          {
            v122 = v90 + v74;
          }
          else
          {
            v122 = v89 + v74;
          }
          v154 = (__int64 *)(v88 & -(__int64)(v90 != 0));
          v128 = v90 != 0 ? 8 : 0;
          if ( Bcb )
          {
            CcUnpinData(Bcb);
            Bcb = 0LL;
          }
          NtfsPinStream(v50, (__int64)v51, v129, (unsigned int)v122, &Bcb, &v136);
          v136 = (char *)v136 + v74;
          LOWORD(v118) = v74;
          v91 = v129;
          NtfsWriteLog(
            v50,
            (_DWORD)v51,
            (_DWORD)Bcb,
            v128,
            (__int64)v154,
            v90,
            8,
            (__int64)v136,
            v89,
            v129.QuadPart,
            v118,
            0,
            v122);
          if ( v90 )
          {
            memmove(v136, Src, v90);
          }
          v86 -= v89;
          v141 = v86;
          v76 = v134 - v90;
          v134 -= v90;
          v129.QuadPart = v91.QuadPart + 4096;
          v74 = 0;
          v135 = 0;
          v88 = (unsigned __int64)Src + v90;
          Src = (PVOID)v88;
        }
      }
      v77 = (char *)Src;
      while ( v76 )
      {
        v92 = 4096 - v74;
        if ( 4096 - v74 > v76 )
        {
          v92 = v76;
        }
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
        NtfsPinStream(v50, (__int64)v51, v129, v92, &Bcb, &v136);
        v136 = (char *)v136 + v74;
        v120 = v92 + v74;
        LOWORD(v118) = v74;
        v93 = v129;
        NtfsWriteLog(v50, (_DWORD)v51, (_DWORD)Bcb, 8, (__int64)v77, v92, 0, 0LL, 0, v129.QuadPart, v118, 0, v120);
        memmove(v136, v77, v92);
        v76 = v134 - v92;
        v134 -= v92;
        v129.QuadPart = v93.QuadPart + 4096;
        v74 = 0;
        v135 = 0;
        v77 += v92;
        Src = v77;
      }
      v49 = *(_QWORD *)v155;
    }
    else
    {
      if ( v62 )
      {
        NtfsCheckpointCurrentTransaction(v50);
        if ( !NtfsZeroData(v50, (unsigned __int64)v51, *((PFILE_OBJECT *)v51 + 35), *((char **)v51 + 5), v62, 0LL, 0LL) )
        {
          NtfsRaiseStatusInternal(v50, -1073741608, 0, 0, 202334LL);
        }
        v59 = Length;
      }
      if ( !CcCopyWriteEx(*((PFILE_OBJECT *)v51 + 35), &FileOffset, v59, *(_BYTE *)(v50 + 12) & 1, v60, 0LL) )
      {
        NtfsRaiseStatusInternal(v50, -1073741608, 0, 0, 202346LL);
      }
    }
    v63 = FileOffset.QuadPart + (unsigned int)Length;
    if ( v63 <= *((_QWORD *)v51 + 5) )
    {
      v66 = 0x20000;
      goto LABEL_80;
    }
    v64 = *((_DWORD *)v51 + 50);
    if ( (v64 & 0x20000) == 0 )
    {
LABEL_77:
      *((_QWORD *)v51 + 5) = v63;
      v65 = (unsigned __int8)v123;
      if ( a7 )
      {
        v65 = 1;
      }
      v123 = v65;
      v131 = v65;
      SetFlagInterlocked((unsigned int *)v51 + 50, 4u);
LABEL_80:
      if ( !a6 )
      {
LABEL_81:
        v55 = v148;
        goto LABEL_82;
      }
      v96 = *((_DWORD *)v51 + 50);
      if ( (v96 & v66) != 0 )
      {
        v97 = *((_QWORD *)v51 + 58);
        if ( v97 < v63 )
        {
LABEL_188:
          *((_QWORD *)v51 + 58) = v63;
          goto LABEL_189;
        }
        if ( *((_QWORD *)v51 + 5) > v63 )
        {
          if ( *(_QWORD *)(*((_QWORD *)v51 + 36) + 16LL) && v63 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v98 = (v63 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v98 < v97 )
            {
              *((_QWORD *)v51 + 58) = v98;
            }
            goto LABEL_189;
          }
          goto LABEL_188;
        }
      }
LABEL_189:
      *((_QWORD *)v51 + 5) = v63;
      goto LABEL_81;
    }
    v94 = *((_QWORD *)v51 + 58);
    if ( v94 >= v63 )
    {
      if ( *((_QWORD *)v51 + 5) <= v63 )
      {
        goto LABEL_77;
      }
      if ( *(_QWORD *)(*((_QWORD *)v51 + 36) + 16LL) )
      {
        if ( v63 == 0x7FFFFFFFFFFFFFFFLL )
        {
          *((_QWORD *)v51 + 58) = 0x7FFFFFFFFFFFFFFFLL;
        }
        else
        {
          v95 = (v63 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v95 < v94 )
          {
            *((_QWORD *)v51 + 58) = v95;
          }
        }
        goto LABEL_77;
      }
    }
    *((_QWORD *)v51 + 58) = v63;
    goto LABEL_77;
  }
  v66 = 0x20000;
LABEL_82:
  if ( !a6 )
  {
LABEL_83:
    v67 = QuadPart;
    goto LABEL_84;
  }
  if ( (*((_DWORD *)v51 + 50) & v66) != 0 && *((_QWORD *)v51 + 4) < v55 )
  {
    v99 = *((_QWORD *)v51 + 58);
    if ( v55 < v99 )
    {
      v99 = v55;
    }
    if ( v99 > *((_QWORD *)v51 + 5) )
    {
      v100 = *((_DWORD *)v51 + 50);
      if ( (v100 & v66) != 0 )
      {
        v101 = *((_QWORD *)v51 + 58);
        if ( v101 < v99 )
        {
LABEL_202:
          *((_QWORD *)v51 + 58) = v99;
          goto LABEL_203;
        }
        if ( *((_QWORD *)v51 + 5) > v99 )
        {
          if ( *(_QWORD *)(*((_QWORD *)v51 + 36) + 16LL) && v99 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v102 = (v99 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v102 < v101 )
            {
              *((_QWORD *)v51 + 58) = v102;
            }
            goto LABEL_203;
          }
          goto LABEL_202;
        }
      }
LABEL_203:
      *((_QWORD *)v51 + 5) = v99;
    }
  }
  *((_QWORD *)v51 + 4) = v55;
  if ( a7 )
  {
    v103 = *((_DWORD *)v51 + 50);
    if ( (v103 & v66) != 0 )
    {
      v104 = *((_QWORD *)v51 + 58);
      if ( v104 < v55 )
      {
LABEL_212:
        *((_QWORD *)v51 + 58) = v55;
        goto LABEL_213;
      }
      if ( *((_QWORD *)v51 + 5) > v55 )
      {
        if ( *(_QWORD *)(*((_QWORD *)v51 + 36) + 16LL) && v55 != 0x7FFFFFFFFFFFFFFFLL )
        {
          v105 = (v55 + 4095) & 0xFFFFFFFFFFFFF000uLL;
          if ( v105 < v104 )
          {
            *((_QWORD *)v51 + 58) = v105;
          }
          goto LABEL_213;
        }
        goto LABEL_212;
      }
    }
LABEL_213:
    *((_QWORD *)v51 + 5) = v55;
  }
  v67 = QuadPart;
  if ( LowPart == 32 && *(__int64 *)v153 > 0 )
  {
    v106 = *(_QWORD *)(QuadPart + 104);
    if ( v106 )
    {
      if ( v49 == *(_QWORD *)(v106 + 184) )
      {
        NtfsCheckSecurityFragmentation(v50, QuadPart);
        goto LABEL_83;
      }
    }
  }
LABEL_84:
  v68 = *((_QWORD *)v51 + 5);
  if ( v68 < *((_QWORD *)v51 + 58) && (*((_BYTE *)v51 + 460) || (*((_DWORD *)v51 + 128) & 1) != 0) )
  {
    *((_QWORD *)v51 + 58) = v68;
  }
  if ( v125 )
  {
    if ( *((_DWORD *)v51 + 64) == 32 )
    {
      v55 += *(unsigned int *)(v67 + 356);
      v148 = v55;
    }
    NtfsDeleteAllocation(
      v50,
      *((_FILE_OBJECT **)v51 + 35),
      (_CC_FILE_SIZES *)v51,
      (v55 + *(unsigned int *)(v67 + 480)) >> *(_BYTE *)(v67 + 488),
      0x7FFFFFFFFFFFFFFFLL,
      1,
      0);
    if ( (*((_DWORD *)v51 + 50) & 0x10) != 0 )
    {
      *(_QWORD *)(v49 + 160) = *((_QWORD *)v51 + 59);
      *(_QWORD *)(v49 + 168) = *((_QWORD *)v51 + 4);
      *(_DWORD *)(v49 + 184) |= 0x40000008u;
    }
  }
  else if ( a6 )
  {
    v78 = (_FILE_OBJECT *)*((_QWORD *)v51 + 35);
    if ( !v78 )
    {
      if ( a8 )
      {
        v107 = *(_QWORD *)(*(_QWORD *)(v50 + 112) + 184LL);
        v78 = 0LL;
        if ( *(_QWORD *)(*(_QWORD *)(v107 + 48) + 40LL) == *((_QWORD *)v51 + 36) + 16LL )
        {
          v78 = *(_FILE_OBJECT **)(v107 + 48);
        }
      }
      else
      {
        NtfsCreateInternalAttributeStream(v50, (__int64)L".0", 0LL);
        v78 = (_FILE_OBJECT *)*((_QWORD *)v51 + 35);
      }
    }
    NtfsSetBothCacheSizes(v50, v78, (_CC_FILE_SIZES *)v51 + 1, (__int64)v51);
    if ( (*((_DWORD *)v51 + 50) & 0x10) != 0 )
    {
      *(_QWORD *)(v49 + 168) = *((_QWORD *)v51 + 4);
      *(_DWORD *)(v49 + 184) |= 8u;
    }
    v69 = v123;
    goto LABEL_89;
  }
  if ( !(_BYTE)v123 )
  {
    goto LABEL_90;
  }
  v69 = 1;
LABEL_89:
  NtfsWriteFileSizes(v50, (__int64)v51, 0LL, v69, 1, 1);
LABEL_90:
  if ( v126 )
  {
    v70 = v156;
    NtfsCleanupAttributeContext(v68, v156);
    memset(v70, 0, 0x58uLL);
    if ( !(unsigned __int8)NtfsLookupInFileRecord(v50, v49, &v139, 0LL, 0, 0LL, 0, (__int64)v70) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(v50, 2, 0x3600031751LL, v71, (_DWORD *)(v49 + 8), v49, 0);
      NtfsAttachRepairInfoPriv(v50, 256, 0LL, 0x3600031751LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(v50, 0xC0000102, 0x31751u);
      }
      NtfsRaiseStatusInternal(v50, -1073741566, v49 + 8, v49, 202577LL);
    }
  }
  if ( v152 )
  {
    ExFreePoolWithTag(v152, 0);
  }
  if ( (_BYTE *)v139.Buffer != v162 )
  {
    ExFreePoolWithTag(v139.Buffer, 0);
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
}
