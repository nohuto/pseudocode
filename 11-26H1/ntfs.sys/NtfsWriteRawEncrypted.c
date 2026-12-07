/*
 * XREFs of NtfsWriteRawEncrypted
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsChangeAttributeCompression
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDecodeFileObject
 *     NtfsDeleteAllocation
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFreeSnapshotsForFcb
 *     NtfsIsRangeAllocated
 *     NtfsNormalizeAndCleanupTransaction
 *     NtfsPreloadAllocationInternal
 *     NtfsPurgeCacheSection
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseSharedResources
 *     NtfsSetCcFileSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUserDataAccessExceptionFilter
 *     NtfsWriteFileSizes
 *     NtfsWriteRawExceptionFilter
 *     RtlCopyFromUser
 *     RtlCopyVolatileMemory
 *     RtlReadUCharFromUser
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlReadUShortFromUser
 *     SetFlagInterlocked
 *     TxfIsCurrentHandleInTransaction
 */

__int64 __fastcall NtfsWriteRawEncrypted(__int64 a1, __int64 a2)
{
  __int64 v2; // r12
  unsigned int v4; // r14d
  signed __int64 v5; // rbx
  __int64 v6; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  unsigned int *v10; // r9
  __int64 v11; // r8
  unsigned __int64 v12; // r15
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
  _IRP *v59; // rdi
  _MDL *Mdl; // rax
  _IO_STACK_LOCATION *CurrentStackLocation; // rdx
  unsigned int *v62; // r8
  NTSTATUS Status; // eax
  __int16 v64; // ax
  unsigned int v65; // ebx
  __int64 v66; // rcx
  __int64 v67; // rax
  __int64 v68; // rdx
  __int64 v69; // r12
  LONGLONG v70; // rbx
  LONGLONG v71; // rcx
  signed __int64 v72; // r9
  signed __int64 v73; // r8
  LONGLONG v74; // r8
  signed __int64 v75; // rdx
  _FILE_OBJECT *v76; // rcx
  __int64 v77; // rdi
  unsigned int v78; // ecx
  __int64 v79; // rdx
  __int64 v80; // rcx
  LONGLONG v81; // r9
  LONGLONG v82; // rdi
  __int64 v83; // rax
  __int64 v84; // rdx
  LONGLONG v85; // rbx
  __int64 v86; // r12
  LONGLONG v87; // rbx
  signed __int64 v88; // rcx
  signed __int64 v89; // r9
  signed __int64 v90; // r8
  _FILE_OBJECT *v91; // rcx
  __int64 v92; // rdi
  __int64 v93; // rbx
  unsigned __int64 v94; // r12
  signed __int64 v95; // rbx
  signed __int64 v96; // rcx
  int v97; // edx
  signed __int64 v98; // r9
  signed __int64 v99; // r8
  int v100; // ecx
  signed __int64 v101; // r8
  signed __int64 v102; // rdx
  __int64 v103; // rcx
  _FILE_OBJECT *v104; // rcx
  unsigned int v105; // [rsp+74h] [rbp-164h] BYREF
  unsigned __int16 v106; // [rsp+78h] [rbp-160h]
  char v107; // [rsp+7Ah] [rbp-15Eh]
  char v108; // [rsp+7Bh] [rbp-15Dh]
  char v109; // [rsp+7Ch] [rbp-15Ch]
  unsigned __int16 v110; // [rsp+7Eh] [rbp-15Ah]
  char v111; // [rsp+80h] [rbp-158h]
  char v112; // [rsp+81h] [rbp-157h]
  LARGE_INTEGER StartingOffset; // [rsp+88h] [rbp-150h] BYREF
  unsigned int v114; // [rsp+90h] [rbp-148h]
  unsigned int v115; // [rsp+94h] [rbp-144h]
  int v116; // [rsp+98h] [rbp-140h]
  unsigned int v117; // [rsp+9Ch] [rbp-13Ch]
  __int64 v118; // [rsp+A0h] [rbp-138h] BYREF
  unsigned int *v119; // [rsp+A8h] [rbp-130h] BYREF
  char v120; // [rsp+B0h] [rbp-128h]
  unsigned __int16 v121; // [rsp+B4h] [rbp-124h]
  unsigned int v122; // [rsp+B8h] [rbp-120h]
  int v123; // [rsp+BCh] [rbp-11Ch]
  __int64 v124; // [rsp+C0h] [rbp-118h]
  volatile void *Destination; // [rsp+C8h] [rbp-110h]
  __int64 v126; // [rsp+D0h] [rbp-108h] BYREF
  unsigned __int64 v127; // [rsp+D8h] [rbp-100h] BYREF
  ULONG v128; // [rsp+E0h] [rbp-F8h]
  int v129; // [rsp+E4h] [rbp-F4h]
  volatile void *Address; // [rsp+E8h] [rbp-F0h]
  PVOID P; // [rsp+F0h] [rbp-E8h]
  unsigned int v132; // [rsp+F8h] [rbp-E0h]
  _FILE_OBJECT *v133; // [rsp+100h] [rbp-D8h]
  unsigned int v134; // [rsp+108h] [rbp-D0h]
  unsigned __int16 v135; // [rsp+10Ch] [rbp-CCh]
  unsigned int v136; // [rsp+110h] [rbp-C8h]
  PIRP Irp; // [rsp+118h] [rbp-C0h]
  unsigned __int64 v138; // [rsp+120h] [rbp-B8h]
  __int64 v139; // [rsp+128h] [rbp-B0h] BYREF
  LONGLONG v140; // [rsp+130h] [rbp-A8h]
  __int64 v141; // [rsp+138h] [rbp-A0h]
  __int64 v142; // [rsp+140h] [rbp-98h]
  volatile void *v143; // [rsp+148h] [rbp-90h]
  ULONG v144; // [rsp+150h] [rbp-88h]
  __int64 v145; // [rsp+158h] [rbp-80h]
  __int64 v146; // [rsp+160h] [rbp-78h]
  __int64 v147; // [rsp+168h] [rbp-70h]
  _KEVENT Object; // [rsp+170h] [rbp-68h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+188h] [rbp-50h] BYREF
  char v151; // [rsp+1F0h] [rbp+18h]
  signed __int64 v152; // [rsp+1F8h] [rbp+20h]
  char v153; // [rsp+1F8h] [rbp+20h]

  v2 = a2;
  v147 = a2;
  StartingOffset.QuadPart = 0LL;
  v124 = 0LL;
  v145 = 0LL;
  v134 = 0;
  v136 = 0;
  v119 = 0LL;
  v118 = 0LL;
  v127 = 0LL;
  v126 = 0LL;
  v123 = 0;
  v121 = 0;
  Destination = 0LL;
  P = 0LL;
  v128 = 0;
  v111 = 0;
  memset(&Object, 0, sizeof(Object));
  IoStatusBlock = 0LL;
  v105 = 0;
  v112 = 0;
  v4 = 0;
  v107 = 0;
  v5 = 0LL;
  v151 = *(_BYTE *)(a2 + 64);
  *(_DWORD *)(a1 + 12) |= 1u;
  KeInitializeEvent(&Object, SynchronizationEvent, 0);
  v6 = *(_QWORD *)(v2 + 184);
  v133 = *(_FILE_OBJECT **)(v6 + 48);
  if ( (unsigned int)NtfsDecodeFileObject(a1, (__int64)v133, &v119, &v118, &v127, &v126, 1) != 2 )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1248A8u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741811, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1198249;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  v10 = v119;
  if ( (v119[1] & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x1248B2u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741662, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1198259;
    goto LABEL_6;
  }
  v11 = v126;
  *(_DWORD *)(a1 + 272) = *(_DWORD *)(v126 + 100);
  v12 = v127;
  if ( !_bittest16((const signed __int16 *)(v127 + 460), 0xEu) )
  {
    v4 = -1073740633;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004A7, 0x1248C3u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740633, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v4;
    }
    v13 = 1198276;
    goto LABEL_18;
  }
  if ( (*(_WORD *)(v11 + 104) & 0x12) == 0 )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpiwd_EtwWriteTransfer(v118, &fsctrl_c18637, KeGetCurrentThread());
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x1248DCu);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741790, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1198301;
    goto LABEL_6;
  }
  if ( (v10[6] & 0x40000) != 0 )
  {
    v7 = -1073740646;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x1248E6u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740646, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1198311;
    goto LABEL_6;
  }
  Address = *(volatile void **)(v6 + 32);
  v143 = Address;
  v14 = *(unsigned int *)(v6 + 16);
  v122 = v14;
  v129 = v14;
  if ( (unsigned int)v14 < 0x20 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x1248F7u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741789, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1198328;
    goto LABEL_6;
  }
  if ( *(_DWORD *)(v6 - 64) == -1 )
  {
    v109 = 0;
    *(_DWORD *)(v6 - 64) = 0;
    *(_DWORD *)(v6 - 56) = *(_DWORD *)(v12 + 40);
    *(_DWORD *)(v6 - 48) = *(_DWORD *)(v12 + 44);
  }
  else
  {
    v109 = 1;
    LODWORD(v152) = *(_DWORD *)(v6 - 56);
    HIDWORD(v152) = *(_DWORD *)(v6 - 48);
    v5 = v152;
  }
  v15 = (char *)Address;
  if ( *(_BYTE *)(v2 + 64) )
  {
    ProbeForRead(Address, v14, 1u);
  }
  v16 = v151;
  if ( v151 )
  {
    ULongFromUser = RtlReadULongFromUser((unsigned int *)v15 + 2);
    v16 = v151;
  }
  else
  {
    ULongFromUser = *((_DWORD *)v15 + 2);
  }
  v115 = ULongFromUser;
  v123 = ULongFromUser;
  if ( v16 )
  {
    v18 = RtlReadULongFromUser((unsigned int *)v15 + 4);
    v16 = v151;
  }
  else
  {
    v18 = *((_DWORD *)v15 + 4);
  }
  v114 = v18;
  v134 = v18;
  if ( v16 )
  {
    v19 = RtlReadULongFromUser((unsigned int *)v15 + 3);
    v16 = v151;
  }
  else
  {
    v19 = *((_DWORD *)v15 + 3);
  }
  v117 = v19;
  v136 = v19;
  if ( v16 )
  {
    UShortFromUser = RtlReadUShortFromUser((unsigned __int16 *)v15 + 13);
    v16 = v151;
  }
  else
  {
    UShortFromUser = *((_WORD *)v15 + 13);
  }
  v110 = UShortFromUser;
  v121 = UShortFromUser;
  if ( v16 )
  {
    UCharFromUser = RtlReadUCharFromUser(v15 + 25);
    v16 = v151;
  }
  else
  {
    UCharFromUser = v15[25];
  }
  v108 = UCharFromUser;
  v120 = UCharFromUser;
  if ( v16 )
  {
    ULong64FromUser = RtlReadULong64FromUser(v15);
    v16 = v151;
  }
  else
  {
    ULong64FromUser = *(_QWORD *)v15;
  }
  v127 = ULong64FromUser;
  StartingOffset.QuadPart = ULong64FromUser;
  v145 = ULong64FromUser;
  if ( v16 )
  {
    v23 = RtlReadUCharFromUser(v15 + 22);
    v16 = v151;
  }
  else
  {
    v23 = v15[22];
  }
  v153 = v23;
  v111 = v23;
  if ( v16 )
  {
    RtlReadUCharFromUser(v15 + 23);
    v16 = v151;
  }
  if ( v16 )
  {
    v24 = RtlReadUShortFromUser((unsigned __int16 *)v15 + 10);
    v16 = v151;
  }
  else
  {
    v24 = *((_WORD *)v15 + 10);
  }
  v106 = v24;
  v135 = v24;
  v25 = 4 * (unsigned int)v110 + 28;
  if ( (unsigned int)v25 > v115 || (unsigned int)v25 > v122 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004AA, 0x12494Fu);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740630, v2 != 0, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x124950u);
    }
    return 3221226666LL;
  }
  if ( v25 + 16 <= (unsigned __int64)v115 && v25 + 16 <= (unsigned __int64)v122 )
  {
    v26 = (unsigned int *)&v15[(unsigned int)v25];
    if ( v16 )
    {
      v27 = RtlReadULongFromUser(v26);
      v16 = v151;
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
        v16 = v151;
      }
      else
      {
        v28 = v26[1];
      }
      if ( v28 < 0x10 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC00004AA, 0x124969u);
        }
        NtfsExtendedCompleteRequestInternal(a1, v2, -1073740630, v2 != 0, 0);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x12496Au);
        }
        return 3221226666LL;
      }
      if ( v16 )
      {
        LOBYTE(v29) = RtlReadULongFromUser(v26 + 2);
      }
      else
      {
        v29 = v26[2];
      }
      v30 = (v29 & 1) == 0;
      v31 = (unsigned __int8)v105;
      if ( !v30 )
      {
        v31 = STATUS_WAIT_1;
      }
      v105 = v31;
      v112 = v31;
    }
  }
  if ( (unsigned __int8)(v108 - 1) > 1u )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12498Eu);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073741637, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1198479;
    goto LABEL_6;
  }
  if ( v114 > v117 || v106 || !v110 || v115 > v122 )
  {
    v4 = -1073740630;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00004AA, 0x124997u);
    }
    NtfsExtendedCompleteRequestInternal(a1, v2, -1073740630, v2 != 0, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v4;
    }
    v13 = 1198488;
LABEL_18:
    NtfsStatusTraceAndDebugInternal(0LL, v4, v13);
    return v4;
  }
  v32 = v118;
  v33 = *(_QWORD *)(v118 + 328);
  if ( v33 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v33 + 136), 1u);
    v107 = 1;
    if ( (*(_DWORD *)(*(_QWORD *)(v118 + 328) + 4LL) & 1) != 0 || TxfIsCurrentHandleInTransaction(a1, v126) )
    {
      v4 = -1072103362;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC019003E, 0x1249BFu);
      }
      v105 = -1072103362;
      goto LABEL_305;
    }
    v32 = v118;
  }
  if ( NtfsAcquirePagingResourceExclusive(a1, v32, 1u) )
  {
    v132 = 0;
    for ( i = 0; ; ++i )
    {
      v132 = i;
      if ( i >= 2 )
      {
        break;
      }
      v35 = *(_QWORD *)(a1 + 8LL * i + 48);
      if ( !v35 || v35 == v118 )
      {
        *(_QWORD *)(a1 + 8LL * i + 48) = v118;
        break;
      }
    }
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v12, 0);
  SetFlagInterlocked((unsigned int *)(v12 + 200), 0x1000000u);
  v36 = *(_WORD *)(v12 + 460);
  if ( (v36 & 0x4000) == 0 )
  {
    v4 = -1073740633;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00004A7, 0x1249DFu);
    }
    v105 = -1073740633;
    goto LABEL_305;
  }
  if ( (_BYTE)v105 && v36 >= 0 )
  {
    NtfsChangeAttributeCompression(a1, v12, v119, v126, v36 | 0x8000);
  }
  CcFlushCache((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(v12 + 288) + 16LL), 0LL, 0, (PIO_STATUS_BLOCK)(v2 + 48));
  NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)(v2 + 48));
  if ( !NtfsPurgeCacheSection(a1, (__int64 *)v12, 0LL, 0, 0) )
  {
    v4 = -1073741797;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_122:
      v105 = v4;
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
    {
      goto LABEL_122;
    }
    v37 = 1198595;
    goto LABEL_121;
  }
  v38 = 0;
  v116 = 0;
  for ( j = 0; ; j = v106 + 1 )
  {
    v106 = j;
    if ( j >= v110 )
    {
      break;
    }
    v40 = (unsigned int *)((char *)Address + 4 * j);
    v41 = v151;
    if ( v151 )
    {
      v42 = RtlReadULongFromUser(v40 + 7);
      v41 = v151;
    }
    else
    {
      v42 = v40[7];
    }
    if ( v42 )
    {
      if ( v41 )
      {
        v43 = RtlReadULongFromUser(v40 + 7);
      }
      else
      {
        v43 = v40[7];
      }
    }
    else
    {
      v43 = 1 << v153;
    }
    v38 += v43;
    v116 = v38;
  }
  v44 = v114;
  if ( v114 != v38 )
  {
    if ( !v109 )
    {
      v5 = *(_QWORD *)(v12 + 40);
    }
    if ( (__int64)(v127 + v114) < v5 )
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
  NtfsCheckpointCurrentTransaction(a1);
  NtfsFreeSnapshotsForFcb(a1, v118);
  v46 = 0;
  QuadPart = StartingOffset.QuadPart;
  v48 = 0LL;
  while ( 1 )
  {
    v106 = v46;
    if ( v46 >= v110 )
    {
      if ( (v4 & 0x80000000) != 0 )
      {
        goto LABEL_304;
      }
      v92 = v117;
      if ( v117 == v48 && v44 >= v48 )
      {
        goto LABEL_304;
      }
      v93 = v44;
      v94 = v127;
      v95 = v127 + v93;
      NtfsSnapshotScb((_QWORD *)a1, v12);
      if ( (*(_DWORD *)(v12 + 200) & 0x20000) == 0 )
      {
        goto LABEL_286;
      }
      v96 = v92 + v94;
      if ( *(_QWORD *)(v12 + 32) >= (signed __int64)(v92 + v94) )
      {
        goto LABEL_286;
      }
      if ( v96 >= *(_QWORD *)(v12 + 464) )
      {
        v96 = *(_QWORD *)(v12 + 464);
      }
      if ( v96 <= *(_QWORD *)(v12 + 40) )
      {
LABEL_286:
        *(_QWORD *)(v12 + 32) = v94 + v117;
        if ( v95 >= *(_QWORD *)(v12 + 40) )
        {
          goto LABEL_296;
        }
        v100 = *(_DWORD *)(v12 + 200);
        if ( (v100 & 0x20000) != 0 )
        {
          v101 = *(_QWORD *)(v12 + 464);
          if ( v101 < v95 )
          {
LABEL_294:
            *(_QWORD *)(v12 + 464) = v95;
            goto LABEL_295;
          }
          if ( *(_QWORD *)(v12 + 40) > v95 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v12 + 288) + 16LL) && v95 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v102 = (v95 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v102 < v101 )
              {
                *(_QWORD *)(v12 + 464) = v102;
              }
              goto LABEL_295;
            }
            goto LABEL_294;
          }
        }
LABEL_295:
        *(_QWORD *)(v12 + 40) = v95;
LABEL_296:
        NtfsWriteFileSizes(a1, v12, 0LL, 0, 1, 1);
        v103 = *(_QWORD *)(v12 + 40);
        if ( *(_QWORD *)(v12 + 464) > v103 && (*(_BYTE *)(v12 + 460) || (*(_DWORD *)(v12 + 512) & 1) != 0) )
        {
          *(_QWORD *)(v12 + 464) = v103;
        }
        v104 = *(_FILE_OBJECT **)(v12 + 280);
        if ( v104 )
        {
          NtfsSetCcFileSizes(v104, v12, (_CC_FILE_SIZES *)(v12 + 24));
        }
        goto LABEL_304;
      }
      v97 = *(_DWORD *)(v12 + 200);
      if ( (v97 & 0x20000) != 0 )
      {
        v98 = *(_QWORD *)(v12 + 464);
        if ( v98 < v96 )
        {
LABEL_284:
          *(_QWORD *)(v12 + 464) = v96;
          goto LABEL_285;
        }
        if ( *(_QWORD *)(v12 + 40) > v96 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v12 + 288) + 16LL) && v96 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v99 = (v96 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v99 < v98 )
            {
              *(_QWORD *)(v12 + 464) = v99;
            }
            goto LABEL_285;
          }
          goto LABEL_284;
        }
      }
LABEL_285:
      *(_QWORD *)(v12 + 40) = v96;
      goto LABEL_286;
    }
    if ( v44 || (v49 = v153, *(_DWORD *)(v12 + 452) > (unsigned int)(1 << v153)) || *(__int16 *)(v12 + 460) >= 0 )
    {
      v51 = (unsigned int *)((char *)Address + 4 * v46);
      if ( v151 )
      {
        v50 = RtlReadULongFromUser(v51 + 7);
      }
      else
      {
        v50 = v51[7];
      }
      v116 = v50;
      v49 = v153;
      QuadPart = StartingOffset.QuadPart;
    }
    else
    {
      v50 = 0;
      v116 = 0;
    }
    if ( !v50 )
    {
      v64 = *(_WORD *)(v12 + 460);
      if ( v64 >= 0 )
      {
        NtfsChangeAttributeCompression(a1, v12, v119, v126, v64 | 0x8000);
        QuadPart = StartingOffset.QuadPart;
      }
      v65 = 1 << v49;
      v116 = 1 << v49;
      v66 = *(unsigned int *)(v12 + 452);
      if ( (1 << v49) % (unsigned int)v66 || QuadPart % v66 )
      {
        v4 = -1073740630;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC00004AA, 0x124B92u);
        }
        v105 = -1073740630;
        goto LABEL_304;
      }
      v67 = *(_QWORD *)(v12 + 24);
      if ( v67 )
      {
        v68 = *(_QWORD *)(v12 + 32);
        if ( v68 != v67 )
        {
          NtfsDeleteAllocation(
            a1,
            v133,
            (_CC_FILE_SIZES *)v12,
            (v68 + *(unsigned int *)(*(_QWORD *)(v12 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v12 + 192) + 488LL),
            0x7FFFFFFFFFFFFFFFLL,
            1,
            1);
        }
      }
      v69 = v65;
      NtfsAddSparseAllocation(a1, 0LL, v12, *(_QWORD *)(v12 + 32), v65);
      v70 = v65 + StartingOffset.QuadPart;
      NtfsSnapshotScb((_QWORD *)a1, v12);
      if ( v70 <= *(_QWORD *)(v12 + 32) )
      {
LABEL_218:
        if ( !v114 || v70 <= *(_QWORD *)(v12 + 40) )
        {
          goto LABEL_229;
        }
        *(_DWORD *)(v12 + 200) = *(_DWORD *)(v12 + 200);
        if ( (*(_DWORD *)(v12 + 200) & 0x20000) != 0 )
        {
          v74 = *(_QWORD *)(v12 + 464);
          if ( v74 < v70 )
          {
LABEL_227:
            *(_QWORD *)(v12 + 464) = v70;
            goto LABEL_228;
          }
          if ( *(_QWORD *)(v12 + 40) > v70 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v12 + 288) + 16LL) && v70 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v75 = (v70 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v75 < v74 )
              {
                *(_QWORD *)(v12 + 464) = v75;
              }
              goto LABEL_228;
            }
            goto LABEL_227;
          }
        }
LABEL_228:
        *(_QWORD *)(v12 + 40) = v70;
LABEL_229:
        NtfsWriteFileSizes(a1, v12, 0LL, 0, 1, 1);
        v76 = *(_FILE_OBJECT **)(v12 + 280);
        if ( v76 )
        {
          NtfsSetCcFileSizes(v76, v12, (_CC_FILE_SIZES *)(v12 + 24));
        }
        NtfsCheckpointCurrentTransaction(a1);
        NtfsReleaseSharedResources(a1);
        NtfsFreeSnapshotsForFcb(a1, v118);
        v48 = v69 + v124;
        v124 = v48;
        v142 = v48;
        QuadPart = v69 + StartingOffset.QuadPart;
        StartingOffset.QuadPart += v69;
        v50 = 0;
        goto LABEL_235;
      }
      if ( (*(_DWORD *)(v12 + 200) & 0x20000) == 0 )
      {
        goto LABEL_217;
      }
      v71 = *(_QWORD *)(v12 + 464);
      if ( v70 < v71 )
      {
        v71 = v70;
      }
      if ( v71 <= *(_QWORD *)(v12 + 40) )
      {
LABEL_217:
        *(_QWORD *)(v12 + 32) = v70;
        goto LABEL_218;
      }
      if ( (*(_DWORD *)(v12 + 200) & 0x20000) != 0 )
      {
        v72 = *(_QWORD *)(v12 + 464);
        if ( v72 < v71 )
        {
LABEL_215:
          *(_QWORD *)(v12 + 464) = v71;
          goto LABEL_216;
        }
        if ( *(_QWORD *)(v12 + 40) > v71 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v12 + 288) + 16LL) && v71 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v73 = (v71 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v73 < v72 )
            {
              *(_QWORD *)(v12 + 464) = v73;
            }
            goto LABEL_216;
          }
          goto LABEL_215;
        }
      }
LABEL_216:
      *(_QWORD *)(v12 + 40) = v71;
      goto LABEL_217;
    }
    if ( !v44 )
    {
      v48 = v124;
      goto LABEL_235;
    }
    v52 = v50;
    v53 = (unsigned __int64)Address + v115;
    v54 = v115 + v50;
    if ( v115 + v50 < v115 )
    {
      break;
    }
    v115 += v50;
    v123 = v54;
    if ( v54 > v122 )
    {
      goto LABEL_193;
    }
    v55 = v119;
    v56 = v119[91];
    if ( v50 % (unsigned int)v56 || v53 % v56 )
    {
      v52 = -(int)v56 & (v50 + v56 - 1);
      if ( v52 < v50 )
      {
        v4 = -1073740630;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_143;
        }
        v45 = 1198744;
        goto LABEL_142;
      }
      PoolWithTag = (unsigned __int64)Destination;
      if ( !Destination )
      {
        goto LABEL_167;
      }
      if ( v128 < v52 )
      {
        ExFreePoolWithTag(P, 0);
        PoolWithTag = 0LL;
        Destination = 0LL;
        v138 = 0LL;
        P = 0LL;
      }
      if ( !PoolWithTag )
      {
LABEL_167:
        PoolWithTag = (unsigned __int64)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v52 + v55[91] - 1, 'fFtN');
        Destination = (volatile void *)PoolWithTag;
        P = (PVOID)PoolWithTag;
        v138 = PoolWithTag;
        v128 = v52;
        v144 = v52;
        if ( PoolWithTag % v55[91] )
        {
          PoolWithTag = -v55[91] & ((int)(v55[91] - 1) + PoolWithTag);
          Destination = (volatile void *)PoolWithTag;
          v138 = PoolWithTag;
        }
      }
      if ( v151 )
      {
        RtlCopyFromUser((volatile void *)PoolWithTag, (volatile void *)v53, v50);
      }
      else
      {
        RtlCopyVolatileMemory((volatile void *)PoolWithTag, (const volatile void *)v53, v50);
      }
      v53 = (unsigned __int64)Destination;
      memset((char *)Destination + v50, 0, v52 - v50);
      v55 = v119;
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
      {
        goto LABEL_143;
      }
      v45 = 1198782;
      goto LABEL_142;
    }
    if ( (volatile void *)v53 == Destination )
    {
      Mdl = IoAllocateMdl((PVOID)v53, v52, 0, 0, 0LL);
      v59->MdlAddress = Mdl;
      if ( !Mdl )
      {
        IoFreeIrp(v59);
        Irp = 0LL;
        v4 = -1073741670;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_143;
        }
        v45 = 1198795;
        goto LABEL_142;
      }
      MmProbeAndLockPages(Mdl, 0, IoWriteAccess);
      MmMdlPageContentsState(v59->MdlAddress, MmMdlPageContentsInvariant);
      v59->UserBuffer = 0LL;
      v59->RequestorMode = 0;
    }
    else
    {
      v58->UserBuffer = (PVOID)v53;
      v58->RequestorMode = *(_BYTE *)(a2 + 64);
    }
    v59->Flags |= 5u;
    CurrentStackLocation = v59->Tail.Overlay.CurrentStackLocation;
    v62 = v119;
    CurrentStackLocation[-1].DeviceObject = *(PDEVICE_OBJECT *)(*((_QWORD *)v119 + 31) + 8LL);
    CurrentStackLocation[-1].Parameters.Read.ByteOffset = StartingOffset;
    CurrentStackLocation[-1].Parameters.Read.Length = v50;
    CurrentStackLocation[-1].FileObject = v133;
    v105 = IofCallDriver(*(PDEVICE_OBJECT *)(*((_QWORD *)v62 + 31) + 8LL), v59);
    if ( v105 == 259 )
    {
      Status = KeWaitForSingleObject(&Object, Executive, 0, 0, 0LL);
      v105 = Status;
      if ( !Status )
      {
        Status = IoStatusBlock.Status;
      }
      v105 = Status;
    }
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v105);
    v48 = v50 + v124;
    v124 = v48;
    v142 = v48;
    QuadPart = v50 + StartingOffset.QuadPart;
    StartingOffset.QuadPart = QuadPart;
    if ( v50 >= 1 << v153 || v117 <= v114 )
    {
      v50 = 0;
      v4 = v105;
    }
    else
    {
      v4 = v105;
      if ( *(__int16 *)(v12 + 460) >= 0 )
      {
        v50 = v117 - v114;
      }
      else
      {
        v50 = (1 << v153) - v50;
      }
    }
LABEL_235:
    v77 = v50;
    v141 = v50;
    if ( !v50 )
    {
      goto LABEL_268;
    }
    v139 = 0LL;
    v140 = 0LL;
    if ( *(__int16 *)(v12 + 460) >= 0 )
    {
      v78 = v119[89];
    }
    else
    {
      v78 = *(_DWORD *)(v12 + 452);
    }
    v79 = -v78;
    v80 = (int)(v78 - 1);
    v81 = v79 & (v80 + QuadPart);
    v82 = v79 & (QuadPart + v80 + v50);
    v83 = *(_QWORD *)(v12 + 192);
    LOBYTE(v80) = *(_BYTE *)(v83 + 488);
    v84 = *(unsigned int *)(v83 + 480);
    v146 = (v84 + *(_QWORD *)(v12 + 24)) >> v80;
    v85 = (v84 + v81) >> v80;
    v140 = v85;
    v86 = (v84 + v82) >> v80;
    NtfsPreloadAllocationInternal(a1, v12, 0, v85, v86 - 1, 0LL);
    if ( *(__int16 *)(v12 + 460) < 0 )
    {
      if ( NtfsIsRangeAllocated(v12, v85, v86, 0, &v139)
        && v139 == (v141 + *(unsigned int *)(*(_QWORD *)(v12 + 192) + 480LL)) >> *(_BYTE *)(*(_QWORD *)(v12 + 192)
                                                                                          + 488LL) )
      {
        goto LABEL_250;
      }
    }
    else if ( *(_QWORD *)(v12 + 24) >= v82 )
    {
      goto LABEL_250;
    }
    if ( *(__int16 *)(v12 + 460) >= 0 )
    {
      if ( v146 > v85 )
      {
        v85 = v146;
      }
      v140 = v85;
    }
    if ( v85 <= v86 )
    {
      NtfsDeleteAllocation(a1, v133, (_CC_FILE_SIZES *)v12, v85, v86, 1, 1);
      NtfsAddAllocation(a1, v133, v12, v85, v86 - v85 + 1, 0, 0LL);
    }
LABEL_250:
    v77 = v141;
    v87 = v141 + StartingOffset.QuadPart;
    NtfsSnapshotScb((_QWORD *)a1, v12);
    if ( v87 > *(_QWORD *)(v12 + 32) )
    {
      if ( (*(_DWORD *)(v12 + 200) & 0x20000) != 0 )
      {
        v88 = *(_QWORD *)(v12 + 464);
        if ( v87 < v88 )
        {
          v88 = v87;
        }
        if ( v88 > *(_QWORD *)(v12 + 40) )
        {
          if ( (*(_DWORD *)(v12 + 200) & 0x20000) == 0 )
          {
            goto LABEL_263;
          }
          v89 = *(_QWORD *)(v12 + 464);
          if ( v89 < v88 )
          {
            goto LABEL_262;
          }
          if ( *(_QWORD *)(v12 + 40) <= v88 )
          {
            goto LABEL_263;
          }
          if ( !*(_QWORD *)(*(_QWORD *)(v12 + 288) + 16LL) || v88 == 0x7FFFFFFFFFFFFFFFLL )
          {
LABEL_262:
            *(_QWORD *)(v12 + 464) = v88;
          }
          else
          {
            v90 = (v88 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v90 < v89 )
            {
              *(_QWORD *)(v12 + 464) = v90;
            }
          }
LABEL_263:
          *(_QWORD *)(v12 + 40) = v88;
        }
      }
      *(_QWORD *)(v12 + 32) = v87;
    }
    NtfsWriteFileSizes(a1, v12, 0LL, 0, 1, 1);
    v91 = *(_FILE_OBJECT **)(v12 + 280);
    if ( v91 )
    {
      NtfsSetCcFileSizes(v91, v12, (_CC_FILE_SIZES *)(v12 + 24));
    }
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseSharedResources(a1);
    NtfsFreeSnapshotsForFcb(a1, v118);
    v48 = v77 + v124;
    v124 = v48;
    v142 = v48;
    QuadPart = StartingOffset.QuadPart;
LABEL_268:
    QuadPart += v77;
    StartingOffset.QuadPart = QuadPart;
    v46 = v106 + 1;
    v44 = v114;
  }
  v123 = -1;
LABEL_193:
  v4 = -1073740630;
  if ( !NtfsStatusDebugFlags )
  {
    goto LABEL_143;
  }
  v45 = 1198712;
LABEL_142:
  NtfsStatusTraceAndDebugInternal(0LL, v4, v45);
LABEL_143:
  v105 = v4;
LABEL_304:
  v2 = a2;
LABEL_305:
  if ( v107 )
  {
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v118 + 328) + 136LL));
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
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
    NtfsStatusTraceAndDebugInternal(a1, v4, 0x124CE5u);
  }
  NtfsExtendedCompleteRequestInternal(a1, v2, v4, v147 != 0, (v4 & 0x80000000) == 0);
  return v4;
}
