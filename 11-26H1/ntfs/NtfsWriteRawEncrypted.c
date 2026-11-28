/*
 * XREFs of NtfsWriteRawEncrypted @ 0x1402982E4
 * Callers:
 *     NtfsUserFsRequest @ 0x1401DA400 (NtfsUserFsRequest.c)
 * Callees:
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseSharedResources @ 0x14000C3A0 (NtfsReleaseSharedResources.c)
 *     NtfsAcquireExclusiveScbEx @ 0x14000F1E0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x14000FBD0 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x1400116E0 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsDecodeFileObject @ 0x140011BE0 (NtfsDecodeFileObject.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsFreeSnapshotsForFcb @ 0x14001EC90 (NtfsFreeSnapshotsForFcb.c)
 *     TxfIsCurrentHandleInTransaction @ 0x1400307F8 (TxfIsCurrentHandleInTransaction.c)
 *     NtfsUserDataAccessExceptionFilter @ 0x1400360B4 (NtfsUserDataAccessExceptionFilter.c)
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer @ 0x14003E7E0 (McTemplateU0ppwwpiwd_EtwWriteTransfer.c)
 *     RtlCopyFromUser @ 0x140041CC8 (RtlCopyFromUser.c)
 *     NtfsWriteRawExceptionFilter @ 0x14004A1B4 (NtfsWriteRawExceptionFilter.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 *     memset @ 0x14005A640 (memset.c)
 *     RtlReadUCharFromUser @ 0x1400BD170 (RtlReadUCharFromUser.c)
 *     RtlReadULong64FromUser @ 0x1400BD1A8 (RtlReadULong64FromUser.c)
 *     RtlReadULongFromUser @ 0x1400BD1E4 (RtlReadULongFromUser.c)
 *     RtlReadUShortFromUser @ 0x1400BD220 (RtlReadUShortFromUser.c)
 *     NtfsWriteFileSizes @ 0x14012FD60 (NtfsWriteFileSizes.c)
 *     NtfsAddAllocation @ 0x1401476F0 (NtfsAddAllocation.c)
 *     NtfsPreloadAllocationInternal @ 0x14014BC40 (NtfsPreloadAllocationInternal.c)
 *     NtfsSetCcFileSizes @ 0x140158EF0 (NtfsSetCcFileSizes.c)
 *     NtfsAddSparseAllocation @ 0x140163FAC (NtfsAddSparseAllocation.c)
 *     NtfsDeleteAllocation @ 0x140168E50 (NtfsDeleteAllocation.c)
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeCacheSection @ 0x14017AC08 (NtfsPurgeCacheSection.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401D17F0 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsIsRangeAllocated @ 0x1401D2020 (NtfsIsRangeAllocated.c)
 *     NtfsChangeAttributeCompression @ 0x140219C20 (NtfsChangeAttributeCompression.c)
 */

__int64 __fastcall NtfsWriteRawEncrypted(_DWORD *a1, __int64 a2)
{
  __int64 v2; // r12
  unsigned int v4; // r14d
  signed __int64 v5; // rbx
  __int64 v6; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  unsigned int *v10; // r9
  __int64 v11; // r8
  __int64 v12; // r15
  unsigned int v13; // r8d
  SIZE_T v14; // rcx
  char *v15; // rdi
  char v16; // r8
  unsigned int ULongFromUser; // eax
  unsigned int v18; // eax
  unsigned int v19; // eax
  unsigned __int16 UShortFromUser; // ax
  char UCharFromUser; // al
  __int64 ULong64FromUser; // rax
  char v23; // al
  unsigned __int16 v24; // ax
  __int64 v25; // rax
  unsigned int *v26; // rdi
  unsigned int v27; // eax
  unsigned int v28; // eax
  unsigned int v29; // eax
  bool v30; // zf
  NTSTATUS v31; // eax
  __int64 v32; // rax
  __int64 v33; // rcx
  unsigned int i; // eax
  __int64 v35; // rcx
  __int16 v36; // cx
  unsigned int v37; // r8d
  int v38; // edi
  unsigned __int16 j; // ax
  unsigned int *v40; // r12
  char v41; // cl
  unsigned int v42; // eax
  int v43; // eax
  unsigned int v44; // r12d
  unsigned int v45; // r8d
  unsigned __int16 v46; // dx
  LONGLONG QuadPart; // r8
  __int64 v48; // r9
  char v49; // di
  unsigned int v50; // ebx
  unsigned int *v51; // rbx
  ULONG v52; // r12d
  unsigned __int64 v53; // r14
  unsigned int v54; // eax
  unsigned int *v55; // rdi
  unsigned __int64 v56; // r8
  unsigned __int64 PoolWithTag; // r9
  PIRP v58; // rax
  PIRP v59; // rdi
  struct _MDL *Mdl; // rax
  __int64 v61; // rdx
  unsigned int *v62; // r8
  NTSTATUS Status; // eax
  __int16 v64; // ax
  unsigned int v65; // ebx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // r12
  LONGLONG v70; // rbx
  int v71; // eax
  LONGLONG v72; // rcx
  int v73; // edx
  signed __int64 v74; // r9
  signed __int64 v75; // r8
  LONGLONG v76; // r8
  signed __int64 v77; // rdx
  _FILE_OBJECT *v78; // rcx
  __int64 v79; // rdi
  unsigned int v80; // ecx
  __int64 v81; // rdx
  __int64 v82; // rcx
  LONGLONG v83; // r9
  LONGLONG v84; // rdi
  __int64 v85; // rax
  __int64 v86; // rdx
  LONGLONG v87; // rbx
  __int64 v88; // r12
  LONGLONG v89; // rbx
  signed __int64 v90; // rcx
  signed __int64 v91; // r9
  signed __int64 v92; // r8
  _FILE_OBJECT *v93; // rcx
  __int64 v94; // rdi
  __int64 v95; // rbx
  __int64 v96; // r12
  signed __int64 v97; // rbx
  signed __int64 v98; // rcx
  int v99; // edx
  signed __int64 v100; // r9
  signed __int64 v101; // r8
  int v102; // ecx
  signed __int64 v103; // r8
  signed __int64 v104; // rdx
  __int64 v105; // rcx
  _FILE_OBJECT *v106; // rcx
  unsigned int v107; // [rsp+74h] [rbp-164h] BYREF
  unsigned __int16 v108; // [rsp+78h] [rbp-160h]
  char v109; // [rsp+7Ah] [rbp-15Eh]
  char v110; // [rsp+7Bh] [rbp-15Dh]
  char v111; // [rsp+7Ch] [rbp-15Ch]
  unsigned __int16 v112; // [rsp+7Eh] [rbp-15Ah]
  char v113; // [rsp+80h] [rbp-158h]
  char v114; // [rsp+81h] [rbp-157h]
  LARGE_INTEGER StartingOffset; // [rsp+88h] [rbp-150h] BYREF
  unsigned int v116; // [rsp+90h] [rbp-148h]
  unsigned int v117; // [rsp+94h] [rbp-144h]
  int v118; // [rsp+98h] [rbp-140h]
  unsigned int v119; // [rsp+9Ch] [rbp-13Ch]
  __int64 v120; // [rsp+A0h] [rbp-138h] BYREF
  unsigned int *v121; // [rsp+A8h] [rbp-130h] BYREF
  char v122; // [rsp+B0h] [rbp-128h]
  unsigned __int16 v123; // [rsp+B4h] [rbp-124h]
  unsigned int v124; // [rsp+B8h] [rbp-120h]
  int v125; // [rsp+BCh] [rbp-11Ch]
  __int64 v126; // [rsp+C0h] [rbp-118h]
  void *v127; // [rsp+C8h] [rbp-110h]
  __int64 v128; // [rsp+D0h] [rbp-108h] BYREF
  __int64 v129; // [rsp+D8h] [rbp-100h] BYREF
  ULONG v130; // [rsp+E0h] [rbp-F8h]
  int v131; // [rsp+E4h] [rbp-F4h]
  volatile void *Address; // [rsp+E8h] [rbp-F0h]
  PVOID P; // [rsp+F0h] [rbp-E8h]
  unsigned int v134; // [rsp+F8h] [rbp-E0h]
  _FILE_OBJECT *v135; // [rsp+100h] [rbp-D8h]
  unsigned int v136; // [rsp+108h] [rbp-D0h]
  unsigned __int16 v137; // [rsp+10Ch] [rbp-CCh]
  unsigned int v138; // [rsp+110h] [rbp-C8h]
  PIRP Irp; // [rsp+118h] [rbp-C0h]
  unsigned __int64 v140; // [rsp+120h] [rbp-B8h]
  __int64 v141; // [rsp+128h] [rbp-B0h] BYREF
  LONGLONG v142; // [rsp+130h] [rbp-A8h]
  __int64 v143; // [rsp+138h] [rbp-A0h]
  __int64 v144; // [rsp+140h] [rbp-98h]
  volatile void *v145; // [rsp+148h] [rbp-90h]
  ULONG v146; // [rsp+150h] [rbp-88h]
  __int64 v147; // [rsp+158h] [rbp-80h]
  __int64 v148; // [rsp+160h] [rbp-78h]
  __int64 v149; // [rsp+168h] [rbp-70h]
  struct _KEVENT Object; // [rsp+170h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+188h] [rbp-50h] BYREF
  char v153; // [rsp+1F0h] [rbp+18h]
  signed __int64 v154; // [rsp+1F8h] [rbp+20h]
  char v155; // [rsp+1F8h] [rbp+20h]

  v2 = a2;
  v149 = a2;
  StartingOffset.QuadPart = 0LL;
  v126 = 0LL;
  v147 = 0LL;
  v136 = 0;
  v138 = 0;
  v121 = 0LL;
  v120 = 0LL;
  v129 = 0LL;
  v128 = 0LL;
  v125 = 0;
  v123 = 0;
  v127 = 0LL;
  P = 0LL;
  v130 = 0;
  v113 = 0;
  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  v107 = 0;
  v114 = 0;
  v4 = 0;
  v109 = 0;
  v5 = 0LL;
  v153 = *(_BYTE *)(a2 + 64);
  a1[3] |= 1u;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v6 = *(_QWORD *)(v2 + 184);
  v135 = *(_FILE_OBJECT **)(v6 + 48);
  if ( (unsigned int)NtfsDecodeFileObject((__int64)a1, (__int64)v135, &v121, &v120, &v129, &v128, 1) != 2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000000D, 0x1248A8u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741811, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1198249;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v10 = v121;
  if ( (v121[1] & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000A2, 0x1248B2u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741662, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1198259;
    goto LABEL_6;
  }
  v11 = v128;
  a1[68] = *(_DWORD *)(v128 + 100);
  v12 = v129;
  if ( !_bittest16((const signed __int16 *)(v129 + 460), 0xEu) )
  {
    v4 = -1073740633;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00004A7, 0x1248C3u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073740633, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v4;
    v13 = 1198276;
    goto LABEL_18;
  }
  if ( (*(_WORD *)(v11 + 104) & 0x12) == 0 )
  {
    if ( (a1[4] & 0x100000) == 0 && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      McTemplateU0ppwwpiwd_EtwWriteTransfer(v120, &fsctrl_c18637, KeGetCurrentThread());
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000022, 0x1248DCu);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741790, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1198301;
    goto LABEL_6;
  }
  if ( (v10[6] & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC000049A, 0x1248E6u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073740646, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1198311;
    goto LABEL_6;
  }
  Address = *(volatile void **)(v6 + 32);
  v145 = Address;
  v14 = *(unsigned int *)(v6 + 16);
  v124 = v14;
  v131 = v14;
  if ( (unsigned int)v14 < 0x20 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC0000023, 0x1248F7u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741789, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1198328;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v6 - 64) == -1 )
  {
    v111 = 0;
    *(_DWORD *)(v6 - 64) = 0;
    *(_DWORD *)(v6 - 56) = *(_DWORD *)(v12 + 40);
    *(_DWORD *)(v6 - 48) = *(_DWORD *)(v12 + 44);
  }
  else
  {
    v111 = 1;
    LODWORD(v154) = *(_DWORD *)(v6 - 56);
    HIDWORD(v154) = *(_DWORD *)(v6 - 48);
    v5 = v154;
  }
  v15 = (char *)Address;
  if ( *(_BYTE *)(v2 + 64) )
    ProbeForRead(Address, v14, 1u);
  v16 = v153;
  if ( v153 )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)v15 + 2);
    v16 = v153;
  }
  else
  {
    ULongFromUser = *((_DWORD *)v15 + 2);
  }
  v117 = ULongFromUser;
  v125 = ULongFromUser;
  if ( v16 )
  {
    v18 = RtlReadULongFromUser((unsigned int *)v15 + 4);
    v16 = v153;
  }
  else
  {
    v18 = *((_DWORD *)v15 + 4);
  }
  v116 = v18;
  v136 = v18;
  if ( v16 )
  {
    v19 = RtlReadULongFromUser((unsigned int *)v15 + 3);
    v16 = v153;
  }
  else
  {
    v19 = *((_DWORD *)v15 + 3);
  }
  v119 = v19;
  v138 = v19;
  if ( v16 )
  {
    UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)v15 + 13);
    v16 = v153;
  }
  else
  {
    UShortFromUser = *((_WORD *)v15 + 13);
  }
  v112 = UShortFromUser;
  v123 = UShortFromUser;
  if ( v16 )
  {
    UCharFromUser = RtlReadUCharFromUser(v15 + 25);
    v16 = v153;
  }
  else
  {
    UCharFromUser = v15[25];
  }
  v110 = UCharFromUser;
  v122 = UCharFromUser;
  if ( v16 )
  {
    ULong64FromUser = RtlReadULong64FromUser(v15);
    v16 = v153;
  }
  else
  {
    ULong64FromUser = *(_QWORD *)v15;
  }
  v129 = ULong64FromUser;
  StartingOffset.QuadPart = ULong64FromUser;
  v147 = ULong64FromUser;
  if ( v16 )
  {
    v23 = RtlReadUCharFromUser(v15 + 22);
    v16 = v153;
  }
  else
  {
    v23 = v15[22];
  }
  v155 = v23;
  v113 = v23;
  if ( v16 )
  {
    RtlReadUCharFromUser(v15 + 23);
    v16 = v153;
  }
  if ( v16 )
  {
    v24 = RtlReadUShortFromUser((unsigned __int16 *)v15 + 10);
    v16 = v153;
  }
  else
  {
    v24 = *((_WORD *)v15 + 10);
  }
  v108 = v24;
  v137 = v24;
  v25 = 4 * (unsigned int)v112 + 28;
  if ( (unsigned int)v25 > v117 || (unsigned int)v25 > v124 )
  {
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00004AA, 0x12494Fu);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073740630, v2 != 0, 0);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x124950u);
    return 3221226666LL;
  }
  if ( v25 + 16 <= (unsigned __int64)v117 && v25 + 16 <= (unsigned __int64)v124 )
  {
    v26 = (unsigned int *)&v15[(unsigned int)v25];
    if ( v16 )
    {
      v27 = RtlReadULongFromUser(v26);
      v16 = v153;
    }
    else
    {
      v27 = *v26;
    }
    if ( v27 == ExtendedEncryptedDataInfoSignature )
    {
      if ( v16 )
      {
        v28 = RtlReadULongFromUser(v26 + 1);
        v16 = v153;
      }
      else
      {
        v28 = v26[1];
      }
      if ( v28 < 0x10 )
      {
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00004AA, 0x124969u);
        NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073740630, v2 != 0, 0);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x12496Au);
        return 3221226666LL;
      }
      if ( v16 )
        LOBYTE(v29) = RtlReadULongFromUser(v26 + 2);
      else
        v29 = v26[2];
      v30 = (v29 & 1) == 0;
      v31 = (unsigned __int8)v107;
      if ( !v30 )
        v31 = 1;
      v107 = v31;
      v114 = v31;
    }
  }
  if ( (unsigned __int8)(v110 - 1) > 1u )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00000BB, 0x12498Eu);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073741637, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v7;
    v8 = 1198479;
    goto LABEL_6;
  }
  if ( v116 > v119 || v108 || !v112 || v117 > v124 )
  {
    v4 = -1073740630;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)a1, 0xC00004AA, 0x124997u);
    NtfsExtendedCompleteRequestInternal((__int64)a1, v2, -1073740630, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
      return v4;
    v13 = 1198488;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v13);
    return v4;
  }
  v32 = v120;
  v33 = *(_QWORD *)(v120 + 328);
  if ( v33 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v33 + 136), 1u);
    v109 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v120 + 328) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction((__int64)a1, v128) )
    {
      v4 = -1072103362;
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 0x1249BFu);
      v107 = -1072103362;
      goto LABEL_305;
    }
    v32 = v120;
  }
  if ( NtfsAcquirePagingResourceExclusive((__int64)a1, v32, 1u) )
  {
    v134 = 0;
    for ( i = 0; ; ++i )
    {
      v134 = i;
      if ( i >= 2 )
        break;
      v35 = *(_QWORD *)&a1[2 * i + 12];
      if ( !v35 || v35 == v120 )
      {
        *(_QWORD *)&a1[2 * i + 12] = v120;
        break;
      }
    }
  }
  NtfsAcquireExclusiveScbEx((__int64)a1, v12, 0);
  SetFlagInterlocked((unsigned int *)(v12 + 200), 0x1000000u);
  v36 = *(_WORD *)(v12 + 460);
  if ( (v36 & 0x4000) == 0 )
  {
    v4 = -1073740633;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A7, 0x1249DFu);
    v107 = -1073740633;
    goto LABEL_305;
  }
  if ( (_BYTE)v107 && v36 >= 0 )
    NtfsChangeAttributeCompression((__int64)a1, v12, v121, v128, v36 | 0x8000);
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v12 + 288) + 16LL), 0LL, 0, (PIO_STATUS_BLOCK)(v2 + 48));
  NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)(v2 + 48));
  if ( !NtfsPurgeCacheSection((__int64)a1, v12, 0LL, 0, 0) )
  {
    v4 = -1073741797;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_122:
      v107 = v4;
      goto LABEL_305;
    }
    v37 = 1198582;
LABEL_121:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v37);
    goto LABEL_122;
  }
  if ( StartingOffset.QuadPart > *(_QWORD *)(v12 + 32) || StartingOffset.QuadPart < 0 )
  {
    v4 = -1073740632;
    if ( !NtfsStatusDebugFlags )
      goto LABEL_122;
    v37 = 1198595;
    goto LABEL_121;
  }
  v38 = 0;
  v118 = 0;
  for ( j = 0; ; j = v108 + 1 )
  {
    v108 = j;
    if ( j >= v112 )
      break;
    v40 = (unsigned int *)((char *)Address + 4 * j);
    v41 = v153;
    if ( v153 )
    {
      v42 = RtlReadULongFromUser(v40 + 7);
      v41 = v153;
    }
    else
    {
      v42 = v40[7];
    }
    if ( v42 )
    {
      if ( v41 )
        v43 = RtlReadULongFromUser(v40 + 7);
      else
        v43 = v40[7];
    }
    else
    {
      v43 = 1 << v155;
    }
    v38 += v43;
    v118 = v38;
  }
  v44 = v116;
  if ( v116 != v38 )
  {
    if ( !v111 )
      v5 = *(_QWORD *)(v12 + 40);
    if ( v129 + v116 < v5 )
    {
      v4 = -1073740631;
      if ( NtfsStatusDebugFlags )
      {
        v45 = 1198642;
        goto LABEL_142;
      }
      goto LABEL_143;
    }
  }
  NtfsCheckpointCurrentTransaction((__int64)a1);
  NtfsFreeSnapshotsForFcb((__int64)a1, v120);
  v46 = 0;
  QuadPart = StartingOffset.QuadPart;
  v48 = 0LL;
  while ( 1 )
  {
    v108 = v46;
    if ( v46 >= v112 )
    {
      if ( (v4 & 0x80000000) != 0 )
        goto LABEL_304;
      v94 = v119;
      if ( v119 == v48 && v44 >= v48 )
        goto LABEL_304;
      v95 = v44;
      v96 = v129;
      v97 = v129 + v95;
      NtfsSnapshotScb((__int64)a1, v12);
      if ( (*(_DWORD *)(v12 + 200) & 0x20000) == 0 )
        goto LABEL_286;
      v98 = v94 + v96;
      if ( *(_QWORD *)(v12 + 32) >= v94 + v96 )
        goto LABEL_286;
      if ( v98 >= *(_QWORD *)(v12 + 464) )
        v98 = *(_QWORD *)(v12 + 464);
      if ( v98 <= *(_QWORD *)(v12 + 40) )
      {
LABEL_286:
        *(_QWORD *)(v12 + 32) = v96 + v119;
        if ( v97 >= *(_QWORD *)(v12 + 40) )
          goto LABEL_296;
        v102 = *(_DWORD *)(v12 + 200);
        if ( (v102 & 0x20000) != 0 )
        {
          v103 = *(_QWORD *)(v12 + 464);
          if ( v103 < v97 )
          {
LABEL_294:
            *(_QWORD *)(v12 + 464) = v97;
            goto LABEL_295;
          }
          if ( *(_QWORD *)(v12 + 40) > v97 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v12 + 288) + 16LL) && v97 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v104 = (v97 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v104 < v103 )
                *(_QWORD *)(v12 + 464) = v104;
              goto LABEL_295;
            }
            goto LABEL_294;
          }
        }
LABEL_295:
        *(_QWORD *)(v12 + 40) = v97;
LABEL_296:
        NtfsWriteFileSizes((__int64)a1, v12, 0LL, 0, 1, 1);
        v105 = *(_QWORD *)(v12 + 40);
        if ( *(_QWORD *)(v12 + 464) > v105 && (*(_BYTE *)(v12 + 460) || (*(_DWORD *)(v12 + 512) & 1) != 0) )
          *(_QWORD *)(v12 + 464) = v105;
        v106 = *(_FILE_OBJECT **)(v12 + 280);
        if ( v106 )
          NtfsSetCcFileSizes(v106, v12, (struct _CC_FILE_SIZES *)(v12 + 24));
        goto LABEL_304;
      }
      v99 = *(_DWORD *)(v12 + 200);
      if ( (v99 & 0x20000) != 0 )
      {
        v100 = *(_QWORD *)(v12 + 464);
        if ( v100 < v98 )
        {
LABEL_284:
          *(_QWORD *)(v12 + 464) = v98;
          goto LABEL_285;
        }
        if ( *(_QWORD *)(v12 + 40) > v98 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v12 + 288) + 16LL) && v98 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v101 = (v98 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v101 < v100 )
              *(_QWORD *)(v12 + 464) = v101;
            goto LABEL_285;
          }
          goto LABEL_284;
        }
      }
LABEL_285:
      *(_QWORD *)(v12 + 40) = v98;
      goto LABEL_286;
    }
    if ( v44 || (v49 = v155, *(_DWORD *)(v12 + 452) > (unsigned int)(1 << v155)) || *(__int16 *)(v12 + 460) >= 0 )
    {
      v51 = (unsigned int *)((char *)Address + 4 * v46);
      if ( v153 )
        v50 = RtlReadULongFromUser(v51 + 7);
      else
        v50 = v51[7];
      v118 = v50;
      v49 = v155;
      QuadPart = StartingOffset.QuadPart;
    }
    else
    {
      v50 = 0;
      v118 = 0;
    }
    if ( !v50 )
    {
      v64 = *(_WORD *)(v12 + 460);
      if ( v64 >= 0 )
      {
        NtfsChangeAttributeCompression((__int64)a1, v12, v121, v128, v64 | 0x8000);
        QuadPart = StartingOffset.QuadPart;
      }
      v65 = 1 << v49;
      v118 = 1 << v49;
      v66 = *(unsigned int *)(v12 + 452);
      if ( (1 << v49) % (unsigned int)v66 || QuadPart % v66 )
      {
        v4 = -1073740630;
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x124B92u);
        v107 = -1073740630;
        goto LABEL_304;
      }
      v67 = *(_QWORD *)(v12 + 24);
      if ( v67 )
      {
        v68 = *(_QWORD *)(v12 + 32);
        if ( v68 != v67 )
          NtfsDeleteAllocation(
            (__int64)a1,
            v135,
            (struct _CC_FILE_SIZES *)v12,
            (v68 + *(unsigned int *)(*(_QWORD *)(v12 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v12 + 192) + 488LL),
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
      }
      v69 = v65;
      NtfsAddSparseAllocation((__int64)a1, 0LL, v12, *(_QWORD *)(v12 + 32), v65);
      v70 = v65 + StartingOffset.QuadPart;
      NtfsSnapshotScb((__int64)a1, v12);
      if ( v70 <= *(_QWORD *)(v12 + 32) )
      {
LABEL_218:
        if ( !v116 || v70 <= *(_QWORD *)(v12 + 40) )
          goto LABEL_229;
        *(_DWORD *)(v12 + 200) = *(_DWORD *)(v12 + 200);
        if ( (*(_DWORD *)(v12 + 200) & 0x20000) != 0 )
        {
          v76 = *(_QWORD *)(v12 + 464);
          if ( v76 < v70 )
          {
LABEL_227:
            *(_QWORD *)(v12 + 464) = v70;
            goto LABEL_228;
          }
          if ( *(_QWORD *)(v12 + 40) > v70 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v12 + 288) + 16LL) && v70 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v77 = (v70 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v77 < v76 )
                *(_QWORD *)(v12 + 464) = v77;
              goto LABEL_228;
            }
            goto LABEL_227;
          }
        }
LABEL_228:
        *(_QWORD *)(v12 + 40) = v70;
LABEL_229:
        NtfsWriteFileSizes((__int64)a1, v12, 0LL, 0, 1, 1);
        v78 = *(_FILE_OBJECT **)(v12 + 280);
        if ( v78 )
          NtfsSetCcFileSizes(v78, v12, (struct _CC_FILE_SIZES *)(v12 + 24));
        NtfsCheckpointCurrentTransaction((__int64)a1);
        NtfsReleaseSharedResources((__int64)a1);
        NtfsFreeSnapshotsForFcb((__int64)a1, v120);
        v48 = v69 + v126;
        v126 = v48;
        v144 = v48;
        QuadPart = v69 + StartingOffset.QuadPart;
        StartingOffset.QuadPart += v69;
        v50 = 0;
        goto LABEL_235;
      }
      v71 = *(_DWORD *)(v12 + 200);
      if ( (v71 & 0x20000) == 0 )
        goto LABEL_217;
      v72 = *(_QWORD *)(v12 + 464);
      if ( v70 < v72 )
        v72 = v70;
      if ( v72 <= *(_QWORD *)(v12 + 40) )
      {
LABEL_217:
        *(_QWORD *)(v12 + 32) = v70;
        goto LABEL_218;
      }
      v73 = *(_DWORD *)(v12 + 200);
      if ( (v73 & 0x20000) != 0 )
      {
        v74 = *(_QWORD *)(v12 + 464);
        if ( v74 < v72 )
        {
LABEL_215:
          *(_QWORD *)(v12 + 464) = v72;
          goto LABEL_216;
        }
        if ( *(_QWORD *)(v12 + 40) > v72 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v12 + 288) + 16LL) && v72 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v75 = (v72 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v75 < v74 )
              *(_QWORD *)(v12 + 464) = v75;
            goto LABEL_216;
          }
          goto LABEL_215;
        }
      }
LABEL_216:
      *(_QWORD *)(v12 + 40) = v72;
      goto LABEL_217;
    }
    if ( !v44 )
    {
      v48 = v126;
      goto LABEL_235;
    }
    v52 = v50;
    v53 = (unsigned __int64)Address + v117;
    v54 = v117 + v50;
    if ( v117 + v50 < v117 )
      break;
    v117 += v50;
    v125 = v54;
    if ( v54 > v124 )
      goto LABEL_193;
    v55 = v121;
    v56 = v121[91];
    if ( v50 % (unsigned int)v56 || v53 % v56 )
    {
      v52 = -(int)v56 & (v50 + v56 - 1);
      if ( v52 < v50 )
      {
        v4 = -1073740630;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_143;
        v45 = 1198744;
        goto LABEL_142;
      }
      PoolWithTag = (unsigned __int64)v127;
      if ( !v127 )
        goto LABEL_167;
      if ( v130 < v52 )
      {
        ExFreePoolWithTag(P, 0);
        PoolWithTag = 0LL;
        v127 = 0LL;
        v140 = 0LL;
        P = 0LL;
      }
      if ( !PoolWithTag )
      {
LABEL_167:
        PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag(
                                          (POOL_TYPE)(PoolType | 0x10),
                                          v52 + v55[91] - 1,
                                          0x6646744Eu);
        v127 = (void *)PoolWithTag;
        P = (PVOID)PoolWithTag;
        v140 = PoolWithTag;
        v130 = v52;
        v146 = v52;
        if ( PoolWithTag % v55[91] )
        {
          PoolWithTag = -v55[91] & ((int)(v55[91] - 1) + PoolWithTag);
          v127 = (void *)PoolWithTag;
          v140 = PoolWithTag;
        }
      }
      if ( v153 )
        RtlCopyFromUser((void *)PoolWithTag, (void *)v53, v50);
      else
        RtlCopyVolatileMemory((void *)PoolWithTag, (const void *)v53, v50);
      v53 = (unsigned __int64)v127;
      memset((char *)v127 + v50, 0, v52 - v50);
      v55 = v121;
    }
    v58 = IoBuildSynchronousFsdRequest(
            4u,
            *(PDEVICE_OBJECT *)(*((_QWORD *)v55 + 31) + 8LL),
            (PVOID)v53,
            v52,
            &StartingOffset,
            &Object,
            &IoStatusBlock);
    v59 = v58;
    Irp = v58;
    if ( !v58 )
    {
      v4 = -1073741670;
      if ( !NtfsStatusDebugFlags )
        goto LABEL_143;
      v45 = 1198782;
      goto LABEL_142;
    }
    if ( (void *)v53 == v127 )
    {
      Mdl = IoAllocateMdl((PVOID)v53, v52, 0, 0, 0LL);
      *((_QWORD *)v59 + 1) = Mdl;
      if ( !Mdl )
      {
        IoFreeIrp(v59);
        Irp = 0LL;
        v4 = -1073741670;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_143;
        v45 = 1198795;
        goto LABEL_142;
      }
      MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
      MmMdlPageContentsState(*((_QWORD *)v59 + 1), 1LL);
      *((_QWORD *)v59 + 14) = 0LL;
      *((_BYTE *)v59 + 64) = 0;
    }
    else
    {
      *((_QWORD *)v58 + 14) = v53;
      *((_BYTE *)v58 + 64) = *(_BYTE *)(a2 + 64);
    }
    *((_DWORD *)v59 + 4) |= 5u;
    v61 = *((_QWORD *)v59 + 23);
    v62 = v121;
    *(_QWORD *)(v61 - 32) = *(_QWORD *)(*((_QWORD *)v121 + 31) + 8LL);
    *(LARGE_INTEGER *)(v61 - 48) = StartingOffset;
    *(_DWORD *)(v61 - 64) = v50;
    *(_QWORD *)(v61 - 24) = v135;
    v107 = IofCallDriver(*(PDEVICE_OBJECT *)(*((_QWORD *)v62 + 31) + 8LL), v59);
    if ( v107 == 259 )
    {
      Status = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      v107 = Status;
      if ( !Status )
        Status = IoStatusBlock.Status;
      v107 = Status;
    }
    NtfsNormalizeAndCleanupTransaction((__int64)a1, (NTSTATUS *)&v107);
    v48 = v50 + v126;
    v126 = v48;
    v144 = v48;
    QuadPart = v50 + StartingOffset.QuadPart;
    StartingOffset.QuadPart = QuadPart;
    if ( v50 >= 1 << v155 || v119 <= v116 )
    {
      v50 = 0;
      v4 = v107;
    }
    else
    {
      v4 = v107;
      if ( *(__int16 *)(v12 + 460) >= 0 )
        v50 = v119 - v116;
      else
        v50 = (1 << v155) - v50;
    }
LABEL_235:
    v79 = v50;
    v143 = v50;
    if ( !v50 )
      goto LABEL_268;
    v141 = 0LL;
    v142 = 0LL;
    if ( *(__int16 *)(v12 + 460) >= 0 )
      v80 = v121[89];
    else
      v80 = *(_DWORD *)(v12 + 452);
    v81 = -v80;
    v82 = (int)(v80 - 1);
    v83 = v81 & (v82 + QuadPart);
    v84 = v81 & (QuadPart + v82 + v50);
    v85 = *(_QWORD *)(v12 + 192);
    LOBYTE(v82) = *(_BYTE *)(v85 + 488);
    v86 = *(unsigned int *)(v85 + 480);
    v148 = (v86 + *(_QWORD *)(v12 + 24)) >> v82;
    v87 = (v86 + v83) >> v82;
    v142 = v87;
    v88 = (v86 + v84) >> v82;
    NtfsPreloadAllocationInternal((__int64)a1, v12, 0, v87, v88 - 1, 0LL);
    if ( *(__int16 *)(v12 + 460) < 0 )
    {
      if ( NtfsIsRangeAllocated(v12, v87, v88, 0, &v141)
        && v141 == (v143 + *(unsigned int *)(*(_QWORD *)(v12 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v12 + 192)
                                                                                          + 488LL) )
      {
        goto LABEL_250;
      }
    }
    else if ( *(_QWORD *)(v12 + 24) >= v84 )
    {
      goto LABEL_250;
    }
    if ( *(__int16 *)(v12 + 460) >= 0 )
    {
      if ( v148 > v87 )
        v87 = v148;
      v142 = v87;
    }
    if ( v87 <= v88 )
    {
      NtfsDeleteAllocation((__int64)a1, v135, (struct _CC_FILE_SIZES *)v12, v87, v88, 1, 1);
      NtfsAddAllocation((__int64)a1, v135, v12, v87, v88 - v87 + 1, 0, 0LL);
    }
LABEL_250:
    v79 = v143;
    v89 = v143 + StartingOffset.QuadPart;
    NtfsSnapshotScb((__int64)a1, v12);
    if ( v89 > *(_QWORD *)(v12 + 32) )
    {
      if ( (*(_DWORD *)(v12 + 200) & 0x20000) != 0 )
      {
        v90 = *(_QWORD *)(v12 + 464);
        if ( v89 < v90 )
          v90 = v89;
        if ( v90 > *(_QWORD *)(v12 + 40) )
        {
          if ( (*(_DWORD *)(v12 + 200) & 0x20000) == 0 )
            goto LABEL_263;
          v91 = *(_QWORD *)(v12 + 464);
          if ( v91 < v90 )
            goto LABEL_262;
          if ( *(_QWORD *)(v12 + 40) <= v90 )
            goto LABEL_263;
          if ( !*(_QWORD *)(*(_QWORD *)(v12 + 288) + 16LL) || v90 == 0x7FFFFFFFFFFFFFFFLL )
          {
LABEL_262:
            *(_QWORD *)(v12 + 464) = v90;
          }
          else
          {
            v92 = (v90 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v92 < v91 )
              *(_QWORD *)(v12 + 464) = v92;
          }
LABEL_263:
          *(_QWORD *)(v12 + 40) = v90;
        }
      }
      *(_QWORD *)(v12 + 32) = v89;
    }
    NtfsWriteFileSizes((__int64)a1, v12, 0LL, 0, 1, 1);
    v93 = *(_FILE_OBJECT **)(v12 + 280);
    if ( v93 )
      NtfsSetCcFileSizes(v93, v12, (struct _CC_FILE_SIZES *)(v12 + 24));
    NtfsCheckpointCurrentTransaction((__int64)a1);
    NtfsReleaseSharedResources((__int64)a1);
    NtfsFreeSnapshotsForFcb((__int64)a1, v120);
    v48 = v79 + v126;
    v126 = v48;
    v144 = v48;
    QuadPart = StartingOffset.QuadPart;
LABEL_268:
    QuadPart += v79;
    StartingOffset.QuadPart = QuadPart;
    v46 = v108 + 1;
    v44 = v116;
  }
  v125 = -1;
LABEL_193:
  v4 = -1073740630;
  if ( !NtfsStatusDebugFlags )
    goto LABEL_143;
  v45 = 1198712;
LABEL_142:
  NtfsStatusTraceAndDebugInternal(0LL, v4, v45);
LABEL_143:
  v107 = v4;
LABEL_304:
  v2 = a2;
LABEL_305:
  if ( v109 )
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v120 + 328) + 136LL));
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( NtfsStatusDebugFlags
    && v4
    && v4 != 294
    && v4 - 298 > 1
    && v4 < 0xFFFFFFED
    && v4 != -1073741802
    && v4 + 2147483643 > 1
    && v4 != -1073741807
    && v4 != 259
    && v4 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)a1, v4, 0x124CE5u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)a1, v2, v4, v149 != 0, (v4 & 0x80000000) == 0);
  return v4;
}
