/*
 * XREFs of NtfsQueryDirectory
 * Callers:
 *     NtfsCommonDirectoryControl
 * Callees:
 *     __security_check_cookie
 *     AllocateLocalIndexCcb
 *     ClearFlagInterlocked
 *     DeallocateLocalIndexCcb
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAcquireIndexCcb
 *     NtfsAcquireResourceExclusive
 *     NtfsAcquireResourceShared
 *     NtfsAcquireSharedFcb
 *     NtfsAcquireSharedVcb
 *     NtfsAttachRepairInfo_IndexOffset
 *     NtfsCleanupAfterEnumeration
 *     NtfsCleanupIndexContext
 *     NtfsCleanupTransaction
 *     NtfsContinueIndexEnumeration
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFileNameIsEqual
 *     NtfsFileNameIsInExpression
 *     NtfsGetNextParentLcb
 *     NtfsGetQueryFileName
 *     NtfsIsFileNameValid
 *     NtfsMapUserBuffer
 *     NtfsPostRequest
 *     NtfsQueryDirectoryGetEaSize
 *     NtfsQueryDirectoryGetShortName
 *     NtfsRaiseStatusInternal
 *     NtfsReinitializeIndexContext
 *     NtfsReleaseFcbEx
 *     NtfsReleaseIndexCcb
 *     NtfsReleaseVcb
 *     NtfsRestartIndexEnumeration
 *     NtfsRetrieveOtherFileName
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateFileTimestampsForAccess
 *     NtOfsFreeReadContext
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlSetUserMemory
 *     RtlSetVolatileMemory
 *     RtlWriteUCharToUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 *     SetFlagInterlocked
 *     TxfDereferenceForDefaultReader
 *     TxfSetupTransactionContextFromCcb
 */

__int64 __fastcall NtfsQueryDirectory(__int64 a1, _IRP *a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *LocalIndexCcb; // rdx
  UNICODE_STRING *FileName; // rsi
  UCHAR Flags; // bl
  char v10; // r14
  char v11; // cl
  char v12; // r12
  char v13; // bl
  int LowPart; // edi
  char v15; // r15
  unsigned __int16 v16; // r8
  int v17; // esi
  __int64 v18; // r15
  PIRP v19; // r12
  _DWORD *v20; // r14
  unsigned int v21; // r8d
  int v22; // edi
  char v23; // r9
  size_t v24; // rbx
  __int64 QueryFileName; // rbx
  unsigned int *v26; // rsi
  __int64 v27; // rcx
  char v28; // di
  __int64 v29; // rcx
  int v30; // esi
  int v31; // r12d
  int v32; // eax
  unsigned int v33; // eax
  __int64 v34; // rcx
  bool v35; // al
  char *v36; // r10
  char v37; // di
  char v38; // r15
  _DWORD *v39; // rax
  _WORD *v40; // rbx
  char *v41; // r12
  signed int v42; // eax
  bool v43; // r14
  signed int v44; // ebx
  __int64 v45; // rdi
  char *v46; // r15
  __int64 v47; // rdx
  unsigned int *v48; // rbx
  int v49; // ecx
  __int64 v50; // rcx
  unsigned int v51; // r14d
  ULONG_PTR Information; // rcx
  __int64 v53; // rbx
  size_t v54; // r8
  char *v55; // rcx
  unsigned int v56; // eax
  volatile void *v57; // rdx
  char *v58; // rcx
  char *v59; // rbx
  KPROCESSOR_MODE v60; // r12
  __int64 v61; // r14
  int v62; // ecx
  _QWORD *v63; // rcx
  _QWORD *v64; // rcx
  int v65; // eax
  int v66; // edx
  _QWORD *v67; // rcx
  int v68; // r15d
  _QWORD *v69; // rcx
  unsigned int v70; // ebx
  __int64 v71; // rdi
  int v72; // r8d
  int v73; // eax
  int *v74; // rcx
  unsigned int v75; // edx
  int v76; // eax
  char *v77; // r15
  char v78; // r14
  _BYTE *v79; // rcx
  volatile void *v80; // rdx
  volatile void *v81; // rcx
  char *ShortName; // rax
  char *v83; // r14
  __int64 v84; // rax
  BOOLEAN IsEqual; // al
  __int64 v86; // r9
  signed int restarted; // eax
  signed int v88; // ebx
  int v89; // eax
  int *v90; // rcx
  _ERESOURCE *v91; // rcx
  _QWORD *NextParentLcb; // rax
  __int64 v93; // rbx
  BOOLEAN v94; // di
  PVOID v95; // rbx
  char v96; // al
  int v97; // ecx
  char v98; // di
  _BYTE *v99; // rcx
  volatile void *v100; // rdx
  volatile void *v101; // rcx
  int v102; // eax
  int *v103; // rcx
  char EaSize; // al
  unsigned int *v105; // rcx
  unsigned int v106; // eax
  int v107; // edx
  __int64 v108; // rcx
  _QWORD *v109; // rax
  char v110; // r10
  unsigned __int64 v111; // rcx
  unsigned __int64 v112; // rdx
  unsigned __int64 v113; // rcx
  unsigned __int64 v114; // rdx
  _QWORD *v115; // rcx
  unsigned __int8 v116; // al
  _ERESOURCE *v117; // rcx
  __int64 v118; // rcx
  int v119; // ecx
  _WORD *v120; // rbx
  __int64 v121; // rbx
  char *v122; // rbx
  __int64 v123; // rax
  int v124; // ecx
  char *v125; // r15
  char v126; // r14
  _BYTE *v127; // rcx
  volatile void *v128; // rdx
  volatile void *v129; // rcx
  int v130; // eax
  int *v131; // rcx
  char v132; // al
  char *v133; // r15
  char v134; // r14
  _BYTE *v135; // rcx
  volatile void *v136; // rdx
  volatile void *v137; // rcx
  int v138; // eax
  int *v139; // rcx
  char v140; // al
  bool v141; // zf
  __int64 v142; // rbx
  char *v143; // r15
  PWCH Buffer; // rax
  _QWORD *v145; // rcx
  PVOID v146; // rbx
  __int64 v147; // rdi
  unsigned int v149; // ebx
  _ERESOURCE *v150; // rcx
  __int64 v151; // rbx
  unsigned int v152; // eax
  int v153; // [rsp+20h] [rbp-228h]
  KPROCESSOR_MODE RequestorMode; // [rsp+50h] [rbp-1F8h]
  char v155; // [rsp+52h] [rbp-1F6h]
  char v156; // [rsp+53h] [rbp-1F5h]
  char v157; // [rsp+54h] [rbp-1F4h] BYREF
  __int16 v158; // [rsp+55h] [rbp-1F3h] BYREF
  char v159; // [rsp+57h] [rbp-1F1h]
  unsigned __int8 v160; // [rsp+58h] [rbp-1F0h]
  char v161; // [rsp+59h] [rbp-1EFh]
  _DWORD v162[3]; // [rsp+5Ch] [rbp-1ECh]
  PVOID v163; // [rsp+68h] [rbp-1E0h]
  int v164; // [rsp+70h] [rbp-1D8h]
  bool v165; // [rsp+74h] [rbp-1D4h]
  char v166; // [rsp+75h] [rbp-1D3h]
  bool v167; // [rsp+76h] [rbp-1D2h]
  char v168; // [rsp+77h] [rbp-1D1h]
  int Length; // [rsp+78h] [rbp-1D0h]
  char Length_4; // [rsp+7Ch] [rbp-1CCh]
  char Length_5; // [rsp+7Dh] [rbp-1CBh]
  bool Length_6; // [rsp+7Eh] [rbp-1CAh]
  __int64 v173; // [rsp+80h] [rbp-1C8h]
  PIRP Irp; // [rsp+88h] [rbp-1C0h]
  __int64 v175; // [rsp+90h] [rbp-1B8h]
  int v176; // [rsp+98h] [rbp-1B0h]
  char v177; // [rsp+9Ch] [rbp-1ACh]
  char v178; // [rsp+9Dh] [rbp-1ABh]
  unsigned int v179; // [rsp+A0h] [rbp-1A8h]
  PVOID Entry; // [rsp+A8h] [rbp-1A0h] BYREF
  __int64 v181; // [rsp+B0h] [rbp-198h]
  __int64 v182; // [rsp+B8h] [rbp-190h]
  __int64 v183; // [rsp+C0h] [rbp-188h]
  __int64 v184; // [rsp+C8h] [rbp-180h] BYREF
  PVOID PoolWithTag; // [rsp+D0h] [rbp-178h]
  unsigned int v186; // [rsp+D8h] [rbp-170h] BYREF
  unsigned int v187; // [rsp+DCh] [rbp-16Ch] BYREF
  int v188; // [rsp+E0h] [rbp-168h]
  unsigned int v189; // [rsp+E4h] [rbp-164h] BYREF
  __int64 v190; // [rsp+E8h] [rbp-160h] BYREF
  unsigned int v191; // [rsp+F0h] [rbp-158h]
  unsigned int v192; // [rsp+F4h] [rbp-154h]
  int v193; // [rsp+F8h] [rbp-150h]
  char *v194; // [rsp+100h] [rbp-148h]
  __int64 v195; // [rsp+108h] [rbp-140h]
  PVOID P; // [rsp+110h] [rbp-138h]
  int v197; // [rsp+118h] [rbp-130h]
  char *v198; // [rsp+120h] [rbp-128h]
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+128h] [rbp-120h]
  UNICODE_STRING Name; // [rsp+130h] [rbp-118h] BYREF
  unsigned __int64 v201; // [rsp+140h] [rbp-108h]
  _QWORD *v202; // [rsp+148h] [rbp-100h]
  __int64 v203; // [rsp+150h] [rbp-F8h]
  _QWORD *v204; // [rsp+158h] [rbp-F0h]
  __int64 v205; // [rsp+160h] [rbp-E8h]
  _QWORD *v206; // [rsp+168h] [rbp-E0h]
  _OWORD v207[2]; // [rsp+170h] [rbp-D8h] BYREF
  __int64 v208; // [rsp+190h] [rbp-B8h]
  _QWORD Source[12]; // [rsp+1A0h] [rbp-A8h] BYREF

  *(_QWORD *)&v162[1] = a4;
  v173 = a3;
  Irp = a2;
  v195 = a1;
  v203 = a3;
  v205 = a4;
  LocalIndexCcb = a5;
  v163 = a5;
  v204 = a5;
  v206 = a5;
  P = 0LL;
  Entry = 0LL;
  v181 = 0LL;
  v183 = 0LL;
  PoolWithTag = 0LL;
  v166 = 0;
  v158 = 0;
  v168 = 0;
  v167 = 0;
  Length_6 = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileName = CurrentStackLocation->Parameters.QueryDirectory.FileName;
  Flags = CurrentStackLocation->Flags;
  v10 = Flags & 1;
  v11 = Flags & 2;
  v177 = Flags & 2;
  v12 = Flags & 4;
  v13 = Flags & 0x10;
  v191 = CurrentStackLocation->Parameters.Read.Length;
  LowPart = CurrentStackLocation->Parameters.Read.ByteOffset.LowPart;
  v176 = LowPart;
  if ( !FileName || (v15 = 1, !FileName->Length) )
  {
    v15 = 0;
  }
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    if ( !v13 )
    {
      goto LABEL_524;
    }
    if ( v11 )
    {
      goto LABEL_4;
    }
    if ( !v15 || FsRtlDoesNameContainWildCards(FileName) )
    {
LABEL_524:
      v152 = NtfsPostRequest((char *)a1, Irp, 1, 0);
      v149 = v152;
      if ( NtfsStatusDebugFlags
        && v152 != 294
        && v152
        && v152 - 298 > 1
        && v152 < 0xFFFFFFED
        && v152 != -1073741608
        && v152 != -1073741802
        && v152 != -1073741807
        && v152 + 2147483643 > 1
        && v152 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v152, 0xD027Du);
      }
      return v149;
    }
    LocalIndexCcb = v163;
  }
LABEL_4:
  if ( !v13 )
  {
    goto LABEL_5;
  }
  if ( LocalIndexCcb[10] )
  {
    v149 = -1072103334;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0xD0292u);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC019005A, 0xD0293u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1072103334, Irp != 0LL, 0);
    return v149;
  }
  LocalIndexCcb = AllocateLocalIndexCcb((__int64)LocalIndexCcb);
  v163 = LocalIndexCcb;
  v204 = LocalIndexCcb;
LABEL_5:
  if ( v191 >= 0x10000 )
  {
    *(_DWORD *)(a1 + 4) |= 0x2000000u;
  }
  if ( (CurrentStackLocation->FileObject->Flags & 2) == 0 && !v13 )
  {
    memset(v207, 0, sizeof(v207));
    v208 = 0LL;
    NtfsAcquireIndexCcb(*(__int64 *)&v162[1], (__int64)LocalIndexCcb, (__int64)v207);
    v168 = 1;
  }
  if ( LowPart <= 50 )
  {
    switch ( LowPart )
    {
      case 50:
        v162[0] = 92;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x60uLL, 'dFtN');
        break;
      case 1:
        v162[0] = 64;
        break;
      case 2:
        v22 = 68;
        v162[0] = 68;
        goto LABEL_444;
      case 3:
        v162[0] = 94;
        break;
      case 12:
        v162[0] = 12;
        break;
      case 37:
        v162[0] = 104;
        break;
      case 38:
        v162[0] = 80;
        break;
      default:
        goto LABEL_15;
    }
LABEL_443:
    v22 = 68;
LABEL_444:
    v16 = 3;
    goto LABEL_33;
  }
  if ( LowPart == 60 )
  {
    v162[0] = 88;
    goto LABEL_443;
  }
  v16 = 3;
  switch ( LowPart )
  {
    case '?':
      v162[0] = 114;
      break;
    case 'N':
      v162[0] = 80;
      break;
    case 'O':
      v162[0] = 106;
      break;
    case 'P':
      v162[0] = 96;
      break;
    case 'Q':
      v162[0] = 122;
      break;
    default:
LABEL_15:
      v17 = -1073741821;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_16:
        v164 = v17;
        v18 = *(_QWORD *)&v162[1];
        v19 = Irp;
        v20 = v163;
        goto LABEL_17;
      }
      v21 = 852765;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, v17, v21);
      goto LABEL_16;
  }
  v22 = 68;
LABEL_33:
  if ( !v13 && *((_QWORD *)v163 + 19) )
  {
    v23 = 0;
    v159 = 0;
    if ( !v15 || !v10 && !v12 )
    {
      QueryFileName = NtfsGetQueryFileName((__int64)v163);
      v182 = QueryFileName;
      v28 = v10;
      goto LABEL_48;
    }
  }
  else
  {
    v23 = 1;
    v159 = 1;
  }
  if ( v15 )
  {
    v24 = FileName->Length;
    if ( (unsigned __int16)v24 > 0x1FEu || !NtfsIsFileNameValid(&FileName->Length, 1) )
    {
      if ( v23
        || (unsigned __int16)(v24 - 1) > v16
        || (Buffer = FileName->Buffer, *Buffer != 46)
        || (_WORD)v24 == 4 && Buffer[1] != 46 )
      {
        v17 = -1073741773;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_16;
        }
        v21 = 852853;
        goto LABEL_30;
      }
    }
    v22 = v24 + 66;
    v143 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(v24 + 66), 'dFtN');
    v182 = (__int64)v143;
    memmove(v143 + 66, FileName->Buffer, v24);
    *(_QWORD *)v143 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v162[1] + 184LL) + 8LL);
    v143[64] = v24 >> 1;
    QueryFileName = (__int64)v143;
    v143[65] = 0;
  }
  else
  {
    QueryFileName = (__int64)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x44uLL, 'dFtN');
    v182 = QueryFileName;
    *(_QWORD *)QueryFileName = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v162[1] + 184LL) + 8LL);
    *(_DWORD *)(QueryFileName + 64) = 2752513;
  }
  if ( !v159 && v12 )
  {
    P = (PVOID)QueryFileName;
    v28 = 0;
    goto LABEL_48;
  }
  Name = 0LL;
  v26 = (unsigned int *)v163;
  if ( !v159 )
  {
    v145 = (_QWORD *)*((_QWORD *)v163 + 19);
    if ( (*((_DWORD *)v163 + 1) & 0x1000000) != 0 )
    {
      NtOfsFreeReadContext(v145);
    }
    else
    {
      ExFreePoolWithTag(v145, 0);
    }
    *((_QWORD *)v163 + 19) = 0LL;
    ClearFlagInterlocked(v26 + 1, 0x1000000);
  }
  ClearFlagInterlocked(v26 + 1, 0x1000000);
  v27 = v182;
  *((_QWORD *)v26 + 19) = v182;
  v26[36] = v22;
  Name.Length = 2 * *(unsigned __int8 *)(v27 + 64);
  Name.MaximumLength = Name.Length;
  Name.Buffer = (PWCH)(v27 + 66);
  ClearFlagInterlocked(v26 + 1, 768);
  v28 = v10;
  v29 = v173;
  if ( *(_QWORD *)&v162[1] == *(_QWORD *)(v173 + 32) )
  {
    QueryFileName = v182;
    goto LABEL_49;
  }
  if ( !FsRtlDoesNameContainWildCards(&Name) )
  {
    if ( Name.Length != ::Name.Length )
    {
      goto LABEL_47;
    }
    v28 = v10;
    if ( memcmp(Name.Buffer, ::Name.Buffer, Name.Length) )
    {
      goto LABEL_47;
    }
    goto LABEL_450;
  }
  if ( FsRtlIsNameInUnUpcasedExpression(&Name, &::Name, 0, 0LL) )
  {
LABEL_450:
    SetFlagInterlocked(v26 + 1, 0x300u);
  }
  v28 = v10;
LABEL_47:
  QueryFileName = v182;
LABEL_48:
  v29 = v173;
LABEL_49:
  Irp->IoStatus.Information = 0LL;
  Length_4 = 0;
  v20 = v163;
  if ( (*(_DWORD *)(a1 + 12) & 0x200) != 0 || *((_QWORD *)v163 + 22) )
  {
    v30 = 3932169;
    v31 = v176;
  }
  else
  {
    v31 = v176;
    v30 = 3932169;
    if ( (unsigned int)(v176 - 60) > 0x15 || !_bittest(&v30, v176 - 60) )
    {
      goto LABEL_53;
    }
  }
  NtfsAcquireSharedVcb(a1, v29, 1);
  LOBYTE(v158) = 1;
LABEL_53:
  if ( !*((_QWORD *)v163 + 22) )
  {
    goto LABEL_54;
  }
  ExAcquirePushLockSharedEx((PULONG_PTR)(v173 + 656), 0);
  v108 = v173;
  v109 = *(_QWORD **)(v173 + 1344);
  v202 = v109;
  v110 = 0;
  Length_4 = 0;
  if ( !v109 )
  {
    goto LABEL_294;
  }
  while ( 1 )
  {
    v111 = *((_QWORD *)v163 + 22);
    v194 = (char *)v111;
    v112 = *(v109 - 2);
    v201 = v112;
    if ( (v111 & 0xFFFFFFFFFFFFLL) >= (v112 & 0xFFFFFFFFFFFFLL) )
    {
      if ( (v111 & 0xFFFFFFFFFFFFLL) > (v112 & 0xFFFFFFFFFFFFLL) )
      {
        goto LABEL_289;
      }
      v113 = HIWORD(v111);
      v114 = HIWORD(v112);
      if ( (unsigned __int16)v113 >= (unsigned __int16)v114 )
      {
        if ( (unsigned __int16)v113 <= (unsigned __int16)v114 )
        {
          v110 = 1;
          Length_4 = 1;
          v108 = v173;
          goto LABEL_294;
        }
LABEL_289:
        v115 = (_QWORD *)v109[1];
        goto LABEL_291;
      }
    }
    v115 = (_QWORD *)*v109;
LABEL_291:
    if ( !v115 )
    {
      break;
    }
    v109 = v115;
    v202 = v115;
  }
  v108 = v173;
LABEL_294:
  if ( v110 )
  {
    v181 = *(v109 - 1);
    _InterlockedAdd((volatile signed __int32 *)(v181 + 28), 1u);
  }
  ExReleasePushLockEx(v108 + 656, 0LL);
  if ( v181 )
  {
    NtfsAcquireSharedFcb((GUID *)a1, v181, 0LL, 1);
  }
  *((_QWORD *)v163 + 22) = 0LL;
LABEL_54:
  NtfsAcquireSharedFcb((GUID *)a1, *(_QWORD *)(*(_QWORD *)&v162[1] + 184LL), *(__int64 *)&v162[1], 0);
  HIBYTE(v158) = 1;
  if ( (_BYTE)v158
    && (*(_DWORD *)(a1 + 12) & 0x200) == 0
    && ((unsigned int)(v31 - 60) > 0x15 || !_bittest(&v30, v31 - 60)) )
  {
    NtfsReleaseVcb(a1, v173);
    LOBYTE(v158) = 0;
  }
  v32 = v20[1];
  v160 = (v32 & 1) != 0
      && ((v32 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v162[1] + 184LL) + 16LL) & 0x400) == 0);
  v33 = TxfSetupTransactionContextFromCcb(a1, CurrentStackLocation->FileObject, 0, 0, 0LL);
  v17 = v33;
  v164 = v33;
  if ( v33 )
  {
    if ( NtfsStatusDebugFlags
      && (((v33 - 294) & 0xFFFFFFFA) != 0 || v33 == 295)
      && v33 < 0xFFFFFFED
      && v33 != -1073741608
      && v33 != -1073741802
      && v33 != -1073741807
      && v33 + 2147483643 > 1
      && v33 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v33, 0xD046Bu);
    }
    ExRaiseStatus(v17);
  }
  v34 = *((_QWORD *)v20 + 10);
  v35 = v34 && (*(_DWORD *)(v34 + 4) & 2) != 0 && *(_DWORD *)(v34 + 36);
  v167 = v35;
  Length_6 = v35;
  if ( (*(_DWORD *)(*(_QWORD *)&v162[1] + 512LL) & 0x10000) != 0 )
  {
    v17 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xD047Cu);
    }
    v164 = -1073741202;
    v19 = Irp;
    v18 = *(_QWORD *)&v162[1];
    goto LABEL_17;
  }
  v194 = (char *)NtfsMapUserBuffer(Irp, 16);
  v36 = 0LL;
  if ( Irp->MdlAddress )
  {
    RequestorMode = 0;
  }
  else
  {
    RequestorMode = Irp->RequestorMode;
  }
  if ( v159 || v28 )
  {
    v156 = 1;
    v155 = 0;
    ClearFlagInterlocked(v20 + 1, 3072);
  }
  else if ( P )
  {
    v156 = 1;
    v155 = 1;
    v116 = *(_BYTE *)(QueryFileName + 64);
    if ( v116 > 2u || *(_WORD *)(QueryFileName + 66) != 46 )
    {
      SetFlagInterlocked(v20 + 1, 0xC00u);
      goto LABEL_68;
    }
    if ( v116 == 1 )
    {
      ClearFlagInterlocked(v20 + 1, 2048);
      SetFlagInterlocked(v20 + 1, 0x400u);
      *(_WORD *)(QueryFileName + 66) = 42;
    }
    else
    {
      if ( *(_WORD *)(QueryFileName + 68) != 46 )
      {
        goto LABEL_68;
      }
      SetFlagInterlocked(v20 + 1, 0xC00u);
      *(_DWORD *)(QueryFileName + 66) = 2752554;
    }
    v155 = (char)v36;
  }
  else
  {
    v156 = 0;
    v155 = 0;
  }
LABEL_68:
  v193 = (int)v36;
  v179 = (unsigned int)v36;
  if ( *(_WORD *)(QueryFileName + 66) == 42
    && ((v96 = *(_BYTE *)(QueryFileName + 64), v96 == 1)
     || v96 == 3 && *(_WORD *)(QueryFileName + 68) == 46 && *(_WORD *)(QueryFileName + 70) == 42) )
  {
    Length_5 = 1;
  }
  else
  {
    Length_5 = (char)v36;
  }
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        while ( 2 )
        {
          v37 = v155;
          v38 = v156;
LABEL_71:
          v184 = (__int64)v36;
          v198 = v36;
          v175 = (__int64)v36;
          v190 = (__int64)v36;
          Length = (int)v36;
          v157 = (char)v36;
          if ( v183 )
          {
            if ( *(_WORD *)v183 == 1794 )
            {
              v91 = (_ERESOURCE *)(*(_QWORD *)(v183 + 104) + 64LL);
            }
            else
            {
              v91 = *(_ERESOURCE **)(v183 + 8);
            }
            ExReleaseResourceLite(v91);
            v36 = 0LL;
            v183 = 0LL;
          }
          v39 = PoolWithTag;
          if ( PoolWithTag )
          {
            *(_OWORD *)PoolWithTag = 0LL;
            v39[4] = 0;
          }
          v40 = Entry;
          if ( Entry )
          {
            if ( (*((_BYTE *)Entry + 330) & 1) != 0 )
            {
              ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
              v40[165] &= ~1u;
              v36 = 0LL;
            }
            v39 = PoolWithTag;
          }
          v41 = v36;
          if ( v38 )
          {
            if ( v166 == (_BYTE)v36 )
            {
              v86 = v182;
            }
            else
            {
              v86 = *((_QWORD *)v20 + 21) + 16LL;
            }
            restarted = NtfsRestartIndexEnumeration(
                          a1,
                          (__int64)v20,
                          *(__int64 *)&v162[1],
                          v86,
                          v160,
                          v37,
                          &v184,
                          v181,
                          (__int64)v39);
            v43 = restarted >= 0;
            v165 = restarted >= 0;
            v36 = 0LL;
            v88 = 0;
            if ( restarted != -1073741275 )
            {
              v88 = restarted;
            }
            v156 = 0;
            v166 = 0;
            v178 = 0;
            if ( v88 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v88 < 0xFFFFFFED
                && v88 != -1073741802
                && v88 != -1073741807
                && (unsigned int)(v88 + 2147483643) > 1
                && v88 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v88, 0xD0548u);
              }
              v17 = v88;
              v164 = v88;
              v20 = v163;
              v19 = Irp;
              v18 = *(_QWORD *)&v162[1];
              goto LABEL_17;
            }
          }
          else
          {
            v18 = *(_QWORD *)&v162[1];
            v42 = NtfsContinueIndexEnumeration(
                    (_QWORD *)a1,
                    (__int64)v20,
                    *(__int64 *)&v162[1],
                    v37,
                    &v184,
                    (__int64)v39);
            v43 = v42 >= 0;
            v165 = v42 >= 0;
            v36 = 0LL;
            v44 = 0;
            if ( v42 != -1073741275 )
            {
              v44 = v42;
            }
            if ( v44 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v44 < 0xFFFFFFED
                && v44 != -1073741802
                && v44 != -1073741807
                && (unsigned int)(v44 + 2147483643) > 1
                && v44 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v44, 0xD055Bu);
              }
              v17 = v44;
              v164 = v44;
              v20 = v163;
              v19 = Irp;
              goto LABEL_17;
            }
          }
          if ( v177 && v179 )
          {
            goto LABEL_205;
          }
          v45 = 0LL;
          v190 = 0LL;
          v46 = (char *)&NtfsDotDotName;
          v198 = (char *)&NtfsDotDotName;
          v47 = *(_QWORD *)(*(_QWORD *)&v162[1] + 184LL);
          v175 = v47 + 128;
          v155 = 0;
          v161 = 0;
          v48 = (unsigned int *)v163;
          v49 = *((_DWORD *)v163 + 1);
          if ( (v49 & 0x500) == 0x100 )
          {
            Length = 2;
            v43 = 1;
            v165 = 1;
            v45 = *(_QWORD *)(v47 + 8);
            v190 = v45;
            v161 = 1;
            if ( v176 == 50 )
            {
              memset(PoolWithTag, 0, 0x60uLL);
            }
            SetFlagInterlocked(v48 + 1, 0x400u);
            goto LABEL_83;
          }
          v50 = v49 & 0xA00;
          if ( (_DWORD)v50 == 512 )
          {
            Length = 4;
            v43 = 1;
            v165 = 1;
            if ( v176 != 12 )
            {
              NextParentLcb = (_QWORD *)*((_QWORD *)v163 + 9);
              if ( NextParentLcb || (NextParentLcb = NtfsGetNextParentLcb(v50, v47, 0LL)) != 0LL )
              {
                v93 = *(_QWORD *)(NextParentLcb[3] + 184LL);
                v94 = v158;
                if ( !NtfsAcquireResourceShared(v50, v93, v158) )
                {
                  *(_DWORD *)(a1 + 12) |= 0x200u;
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853429LL);
                }
                v183 = v93;
                if ( (*(_DWORD *)(v93 + 4) & 8) == 0 )
                {
                  if ( *(_WORD *)v93 == 1794 )
                  {
                    v117 = (_ERESOURCE *)(*(_QWORD *)(v93 + 104) + 64LL);
                  }
                  else
                  {
                    v117 = *(_ERESOURCE **)(v93 + 8);
                  }
                  ExReleaseResourceLite(v117);
                  v183 = 0LL;
                  if ( !NtfsAcquireResourceExclusive(v118, v93, v94) )
                  {
                    *(_DWORD *)(a1 + 12) |= 0x200u;
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853442LL);
                  }
                  v183 = v93;
                  if ( (*(_DWORD *)(v93 + 4) & 8) == 0 )
                  {
                    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v93, 0LL, 0LL);
                  }
                  ExConvertExclusiveToSharedLite((PERESOURCE)(*(_QWORD *)(v93 + 104) + 64LL));
                }
                if ( v94 )
                {
                  if ( (unsigned int)(v176 - 60) > 0x15 || (v119 = 3932169, !_bittest(&v119, v176 - 60)) )
                  {
                    NtfsReleaseVcb(a1, v173);
                    LOBYTE(v158) = 0;
                    *(_DWORD *)(a1 + 12) &= ~0x200u;
                  }
                }
                v45 = *(_QWORD *)(v93 + 8);
                v190 = v45;
                v95 = (PVOID)(v93 + 128);
                v161 = 1;
              }
              else
              {
                v95 = VirtualAddress;
              }
              v175 = (__int64)v95;
              v48 = (unsigned int *)v163;
            }
            if ( v176 == 50 )
            {
              memset(PoolWithTag, 0, 0x60uLL);
            }
            SetFlagInterlocked(v48 + 1, 0x800u);
            v36 = 0LL;
LABEL_83:
            LODWORD(v47) = Length;
            break;
          }
          if ( !v43 )
          {
            goto LABEL_83;
          }
          v45 = *(_QWORD *)v184;
          v190 = *(_QWORD *)v184;
          v46 = (char *)(v184 + 16);
          v198 = (char *)(v184 + 16);
          v76 = *(unsigned __int16 *)(v184 + 10);
          if ( (unsigned __int16)v76 < 0x42u
            || (v47 = 2 * (unsigned int)*(unsigned __int8 *)(v184 + 80), Length = v47, (_DWORD)v47 != v76 - 66) )
          {
            v120 = Entry;
            if ( Entry && (*((_BYTE *)Entry + 330) & 1) != 0 )
            {
              ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
              v120[165] &= ~1u;
            }
            v121 = *(_QWORD *)&v162[1];
            NtfsAttachRepairInfo_IndexOffset(
              a1,
              v47,
              0x78000D0634LL,
              0,
              v153,
              *(__int64 *)&v162[1],
              *((_QWORD *)v163 + 17),
              0LL,
              0LL,
              0LL);
            if ( NtfsStatusDebugFlags )
            {
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xD0634u);
            }
            NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v121 + 184) + 8, *(_QWORD *)(v121 + 184), 853556LL);
          }
          v175 = v184 + 24;
          v155 = 1;
          if ( (unsigned int)v45 < 0x10 )
          {
LABEL_143:
            v20 = v163;
            continue;
          }
          break;
        }
        if ( !v43 )
        {
          if ( v179 == (_DWORD)v36 )
          {
            if ( v159 == (_BYTE)v36 )
            {
              v17 = -2147483642;
              v164 = -2147483642;
              v20 = v163;
              v19 = Irp;
              v18 = *(_QWORD *)&v162[1];
            }
            else
            {
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0xD066Bu);
              }
              v17 = -1073741809;
              v164 = -1073741809;
              v20 = v163;
              v19 = Irp;
              v18 = *(_QWORD *)&v162[1];
            }
          }
          else
          {
LABEL_205:
            v17 = (int)v36;
            v164 = (int)v36;
            v20 = v163;
            v19 = Irp;
            v18 = *(_QWORD *)&v162[1];
          }
          goto LABEL_17;
        }
        if ( (v46[65] & 3) != 2 )
        {
LABEL_86:
          v51 = v191 - v179;
          LODWORD(v201) = v191 - v179;
          if ( v179 && ((int)v47 + v162[0] > v51 || v191 < v179) )
          {
            v17 = (int)v36;
            v164 = (int)v36;
            v20 = v163;
            v19 = Irp;
            v18 = *(_QWORD *)&v162[1];
            goto LABEL_17;
          }
          Information = Irp->IoStatus.Information;
          v53 = v179 + v162[0];
          v54 = v53 - Information;
          v55 = &v194[Information];
          if ( RequestorMode == (_BYTE)v36 )
          {
            RtlSetVolatileMemory(v55, 0, v54);
          }
          else
          {
            RtlSetUserMemory(v55, 0, v54);
          }
          if ( v51 < Length + v162[0] )
          {
            v56 = v51 - v162[0];
          }
          else
          {
            v56 = Length;
          }
          v192 = v56;
          v57 = v46 + 66;
          v58 = &v194[v53];
          if ( RequestorMode )
          {
            RtlCopyToUser(v58, v57, v56);
          }
          else
          {
            RtlCopyVolatileMemory(v58, v57, v56);
          }
          v59 = &v194[v179];
          v36 = 0LL;
          if ( v176 <= 50 )
          {
            switch ( v176 )
            {
              case 50:
                memset(Source, 0, sizeof(Source));
                v61 = v175;
                Source[1] = *(_QWORD *)v175;
                Source[2] = *(_QWORD *)(v175 + 24);
                v124 = *(_DWORD *)(v175 + 48) & 0x5AFFB7;
                LODWORD(Source[7]) = v124;
                Source[3] = *(_QWORD *)(v175 + 8);
                Source[4] = *(_QWORD *)(v175 + 16);
                if ( v161 )
                {
                  v124 = Source[7];
                }
                if ( (*(_DWORD *)(v175 + 48) & 0x30000000) != 0 )
                {
                  v124 |= 0x10u;
                  LODWORD(Source[7]) = v124;
                }
                if ( !v124 )
                {
                  v124 = 128;
                }
                Source[7] = __PAIR64__(Length, v124);
                v68 = Length;
                Source[5] = *(_QWORD *)(v175 + 40);
                Source[6] = *(_QWORD *)(v175 + 32);
                Source[8] = v45;
                LODWORD(Source[11]) = *(_DWORD *)PoolWithTag;
                *(_OWORD *)&Source[9] = *(_OWORD *)((char *)PoolWithTag + 4);
                v60 = RequestorMode;
                if ( RequestorMode )
                {
                  RtlCopyToUser(v59, Source, v162[0]);
                }
                else
                {
                  RtlCopyVolatileMemory(v59, Source, v162[0]);
                }
                goto LABEL_230;
              case 1:
                v61 = v175;
                v60 = RequestorMode;
                goto LABEL_104;
              case 2:
                goto LABEL_245;
              case 3:
                goto LABEL_156;
              case 12:
                v60 = RequestorMode;
                v68 = Length;
                if ( !RequestorMode )
                {
                  *((_DWORD *)v59 + 2) = Length;
                  v61 = v175;
                  goto LABEL_124;
                }
                RtlWriteULongToUser((_DWORD *)v59 + 2, Length);
                v61 = v175;
LABEL_230:
                v36 = 0LL;
LABEL_124:
                v70 = v162[0];
                if ( (unsigned int)v201 < v68 + v162[0] )
                {
                  v17 = -2147483643;
                  v164 = -2147483643;
                }
                v71 = v181;
                v18 = *(_QWORD *)&v162[1];
                if ( v181 )
                {
                  v141 = v61 == *(_QWORD *)(*(_QWORD *)&v162[1] + 184LL) + 128LL;
                  v20 = v163;
                  if ( !v141 && *(_DWORD *)v184 == *((_DWORD *)v163 + 44) )
                  {
                    v142 = v173;
                    ExAcquirePushLockSharedEx((PULONG_PTR)(v173 + 656), 0);
                    _InterlockedDecrement((volatile signed __int32 *)(v71 + 28));
                    ExReleasePushLockEx(v142 + 656, 0LL);
                    NtfsReleaseFcbEx(a1, v71, 0);
                    v36 = 0LL;
                    v181 = 0LL;
                    v70 = v162[0];
                  }
                }
                else
                {
                  v20 = v163;
                }
                v72 = v179;
                v73 = v179 - v193;
                v74 = (int *)&v194[v193];
                if ( v60 )
                {
                  RtlWriteULongToUser(v74, v73);
                  v72 = v179;
                  v36 = 0LL;
                }
                else
                {
                  *v74 = v73;
                }
                v19 = Irp;
                v75 = v192;
                Irp->IoStatus.Information = v70 + v192 + ((Irp->IoStatus.Information + 7) & 0xFFFFFFFFFFFFFFF8uLL);
                if ( v17 >= 0 )
                {
                  v193 = v72;
                  v179 = ((v70 + v75 + 7) & 0xFFFFFFF8) + v72;
                  continue;
                }
                goto LABEL_17;
              case 37:
                if ( RequestorMode )
                {
                  RtlWriteULong64ToUser((_QWORD *)v59 + 12, v45);
                  v36 = 0LL;
                }
                else
                {
                  *((_QWORD *)v59 + 12) = v45;
                }
LABEL_156:
                if ( (v46[65] & 3) == 1 )
                {
                  v18 = *(_QWORD *)&v162[1];
                  ShortName = NtfsQueryDirectoryGetShortName(
                                a1,
                                *(__int64 *)&v162[1],
                                v163,
                                v181,
                                v184,
                                v41,
                                (PVOID **)&Entry,
                                &v157);
                  v83 = ShortName;
                  v36 = 0LL;
                  if ( !ShortName )
                  {
                    if ( v157 )
                    {
                      v19 = Irp;
                      if ( !Irp->IoStatus.Information )
                      {
                        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 854121LL);
                      }
                      v17 = 0;
                      v164 = 0;
                      v20 = v163;
                      goto LABEL_17;
                    }
                    goto LABEL_245;
                  }
                  v98 = 2 * ShortName[64];
                  v99 = v59 + 68;
                  v60 = RequestorMode;
                  if ( RequestorMode )
                  {
                    RtlWriteUCharToUser(v99, 2 * ShortName[64]);
                  }
                  else
                  {
                    *v99 = v98;
                  }
                  v100 = v83 + 66;
                  v101 = v59 + 70;
                  if ( RequestorMode )
                  {
                    RtlCopyToUser(v101, v100, v98);
                  }
                  else
                  {
                    RtlCopyVolatileMemory(v101, v100, v98);
                  }
                  v36 = 0LL;
                }
                else
                {
LABEL_245:
                  v60 = RequestorMode;
                }
                break;
              case 38:
                v60 = RequestorMode;
                if ( RequestorMode )
                {
                  RtlWriteULong64ToUser((_QWORD *)v59 + 9, v45);
                  v36 = 0LL;
                }
                else
                {
                  *((_QWORD *)v59 + 9) = v45;
                }
                break;
              default:
LABEL_370:
                v17 = -1073741821;
                if ( NtfsStatusDebugFlags )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, 0xD0926u);
                }
                v164 = -1073741821;
                v20 = v163;
                v19 = Irp;
                v18 = *(_QWORD *)&v162[1];
                goto LABEL_17;
            }
            v61 = v175;
LABEL_101:
            if ( (*(_DWORD *)(v61 + 48) & 0x400) != 0 )
            {
              if ( (unsigned int)(v176 - 60) <= 0x15 )
              {
                v62 = 3932169;
                if ( _bittest(&v62, v176 - 60) )
                {
LABEL_104:
                  v63 = v59 + 8;
                  if ( v60 )
                  {
                    RtlWriteULong64ToUser(v63, *(_QWORD *)v61);
                    v36 = 0LL;
                  }
                  else
                  {
                    *v63 = *(_QWORD *)v61;
                  }
                  v64 = v59 + 16;
                  if ( v60 )
                  {
                    RtlWriteULong64ToUser(v64, *(_QWORD *)(v61 + 24));
                    v36 = 0LL;
                  }
                  else
                  {
                    *v64 = *(_QWORD *)(v61 + 24);
                  }
                  v188 = 0;
                  v65 = *(_DWORD *)(v61 + 48);
                  v66 = v65 & 0x5AFFB7;
                  v188 = v65 & 0x5AFFB7;
                  if ( (v65 & 0x30000000) != 0 )
                  {
                    v66 = v65 & 0x5AFFA7 | 0x10;
                    v188 = v66;
                  }
                  if ( !v66 )
                  {
                    v66 = 128;
                  }
                  v188 = v66;
                  if ( v60 )
                  {
                    RtlWriteULongToUser((_DWORD *)v59 + 14, v66);
                    v36 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v59 + 14) = v66;
                  }
                  if ( v60 )
                  {
                    RtlWriteULong64ToUser((_QWORD *)v59 + 3, *(_QWORD *)(v61 + 8));
                    v36 = 0LL;
                  }
                  else
                  {
                    *((_QWORD *)v59 + 3) = *(_QWORD *)(v61 + 8);
                  }
                  v67 = v59 + 32;
                  if ( v60 )
                  {
                    RtlWriteULong64ToUser(v67, *(_QWORD *)(v61 + 16));
                    v36 = 0LL;
                  }
                  else
                  {
                    *v67 = *(_QWORD *)(v61 + 16);
                  }
                  v68 = Length;
                  if ( v60 )
                  {
                    RtlWriteULongToUser((_DWORD *)v59 + 15, Length);
                    v36 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v59 + 15) = Length;
                  }
                  v69 = v59 + 40;
                  if ( v60 )
                  {
                    RtlWriteULong64ToUser(v69, *(_QWORD *)(v61 + 40));
                    v36 = 0LL;
                  }
                  else
                  {
                    *v69 = *(_QWORD *)(v61 + 40);
                  }
                  if ( !v60 )
                  {
                    *((_QWORD *)v59 + 6) = *(_QWORD *)(v61 + 32);
                    goto LABEL_124;
                  }
                  RtlWriteULong64ToUser((_QWORD *)v59 + 6, *(_QWORD *)(v61 + 32));
                  goto LABEL_230;
                }
              }
              v89 = *(_DWORD *)(v61 + 52);
            }
            else
            {
              v89 = *(unsigned __int16 *)(v61 + 52);
              v197 = v89;
              if ( v89 )
              {
                v97 = *(unsigned __int16 *)(v61 + 54);
                if ( (unsigned __int16)v97 <= 4u )
                {
                  v97 = 4;
                }
                v89 += v97;
                v197 = v89;
              }
            }
            v90 = (int *)(v59 + 64);
            if ( v60 )
            {
              RtlWriteULongToUser(v90, v89);
              v36 = 0LL;
            }
            else
            {
              *v90 = v89;
            }
            goto LABEL_104;
          }
          if ( v176 != 60 )
          {
            if ( v176 != 63 )
            {
              if ( v176 == 78 )
              {
                goto LABEL_97;
              }
              if ( v176 == 79 )
              {
                if ( (v46[65] & 3) == 1 )
                {
                  v20 = v163;
                  v77 = NtfsQueryDirectoryGetShortName(
                          a1,
                          *(__int64 *)&v162[1],
                          v163,
                          v181,
                          v184,
                          v41,
                          (PVOID **)&Entry,
                          &v157);
                  v36 = 0LL;
                  if ( v77 )
                  {
                    v78 = 2 * v77[64];
                    v79 = v59 + 80;
                    v60 = RequestorMode;
                    if ( RequestorMode )
                    {
                      RtlWriteUCharToUser(v79, 2 * v77[64]);
                    }
                    else
                    {
                      *v79 = v78;
                    }
                    v80 = v77 + 66;
                    v81 = v59 + 82;
                    if ( RequestorMode )
                    {
                      RtlCopyToUser(v81, v80, v78);
                    }
                    else
                    {
                      RtlCopyVolatileMemory(v81, v80, v78);
                    }
                    v36 = 0LL;
LABEL_98:
                    if ( v60 )
                    {
                      RtlWriteULong64ToUser((_QWORD *)v59 + 9, v45);
                      v36 = 0LL;
                    }
                    else
                    {
                      *((_QWORD *)v59 + 9) = v45;
                    }
                    v61 = v175;
                    if ( (*(_DWORD *)(v175 + 48) & 0x400) == 0 )
                    {
                      goto LABEL_101;
                    }
                    v102 = *(_DWORD *)(v175 + 52);
                    v103 = (int *)(v59 + 68);
                    if ( v60 )
                    {
                      RtlWriteULongToUser(v103, v102);
                      v36 = 0LL;
                    }
                    else
                    {
                      *v103 = v102;
                    }
                    if ( (*(_DWORD *)(v61 + 48) & 0x40000) == 0 || !(_DWORD)v45 )
                    {
                      goto LABEL_101;
                    }
                    v187 = 0;
                    EaSize = NtfsQueryDirectoryGetEaSize(
                               a1,
                               v173,
                               *(__int64 *)&v162[1],
                               (__int64)v163,
                               v183,
                               &v190,
                               v61,
                               (__int64 *)&Entry,
                               (_BYTE *)&v158 + 1,
                               &v187);
                    v36 = 0LL;
                    if ( EaSize )
                    {
                      v105 = (unsigned int *)(v59 + 64);
                      if ( !v60 )
                      {
                        v106 = v187;
LABEL_271:
                        *v105 = v106;
                        goto LABEL_101;
                      }
                      v107 = v187;
                      goto LABEL_274;
                    }
                    goto LABEL_435;
                  }
                  if ( v157 )
                  {
                    v19 = Irp;
                    if ( !Irp->IoStatus.Information )
                    {
                      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853931LL);
                    }
                    v17 = 0;
                    v164 = 0;
                    v18 = *(_QWORD *)&v162[1];
                    goto LABEL_17;
                  }
                }
LABEL_97:
                v60 = RequestorMode;
                goto LABEL_98;
              }
              if ( v176 != 80 )
              {
                if ( v176 != 81 )
                {
                  goto LABEL_370;
                }
                if ( (v46[65] & 3) == 1 )
                {
                  v20 = v163;
                  v125 = NtfsQueryDirectoryGetShortName(
                           a1,
                           *(__int64 *)&v162[1],
                           v163,
                           v181,
                           v184,
                           v41,
                           (PVOID **)&Entry,
                           &v157);
                  v36 = 0LL;
                  if ( v125 )
                  {
                    v126 = 2 * v125[64];
                    v127 = v59 + 96;
                    v60 = RequestorMode;
                    if ( RequestorMode )
                    {
                      RtlWriteUCharToUser(v127, 2 * v125[64]);
                    }
                    else
                    {
                      *v127 = v126;
                    }
                    v128 = v125 + 66;
                    v129 = v59 + 98;
                    if ( RequestorMode )
                    {
                      RtlCopyToUser(v129, v128, v126);
                    }
                    else
                    {
                      RtlCopyVolatileMemory(v129, v128, v126);
                    }
                    v36 = 0LL;
LABEL_383:
                    if ( v60 )
                    {
                      RtlWriteULong64ToUser((_QWORD *)v59 + 9, v45);
                      v36 = 0LL;
                    }
                    else
                    {
                      *((_QWORD *)v59 + 9) = v45;
                    }
                    if ( v60 )
                    {
                      RtlWriteULong64ToUser((_QWORD *)v59 + 11, 0LL);
                      v36 = 0LL;
                    }
                    else
                    {
                      *((_QWORD *)v59 + 11) = 0LL;
                    }
                    if ( v60 )
                    {
                      RtlWriteULong64ToUser((_QWORD *)v59 + 10, v45);
                      v36 = 0LL;
                    }
                    else
                    {
                      *((_QWORD *)v59 + 10) = v45;
                    }
                    v61 = v175;
                    if ( (*(_DWORD *)(v175 + 48) & 0x400) == 0 )
                    {
                      goto LABEL_101;
                    }
                    v130 = *(_DWORD *)(v175 + 52);
                    v131 = (int *)(v59 + 68);
                    if ( v60 )
                    {
                      RtlWriteULongToUser(v131, v130);
                      v36 = 0LL;
                    }
                    else
                    {
                      *v131 = v130;
                    }
                    if ( (*(_DWORD *)(v61 + 48) & 0x40000) == 0 || !(_DWORD)v45 )
                    {
                      goto LABEL_101;
                    }
                    v186 = 0;
                    v132 = NtfsQueryDirectoryGetEaSize(
                             a1,
                             v173,
                             *(__int64 *)&v162[1],
                             (__int64)v163,
                             v183,
                             &v190,
                             v61,
                             (__int64 *)&Entry,
                             (_BYTE *)&v158 + 1,
                             &v186);
                    v36 = 0LL;
                    if ( v132 )
                    {
                      v105 = (unsigned int *)(v59 + 64);
                      if ( !v60 )
                      {
                        v106 = v186;
                        goto LABEL_271;
                      }
                      v107 = v186;
LABEL_274:
                      RtlWriteULongToUser(v105, v107);
                      v36 = 0LL;
                      goto LABEL_101;
                    }
LABEL_435:
                    v38 = 1;
                    v156 = 1;
                    v166 = 1;
                    v178 = 1;
                    v37 = 0;
                    v20 = v163;
                    goto LABEL_71;
                  }
                  if ( v157 )
                  {
                    v19 = Irp;
                    if ( !Irp->IoStatus.Information )
                    {
                      NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 854022LL);
                    }
                    v17 = 0;
                    v164 = 0;
                    v18 = *(_QWORD *)&v162[1];
                    goto LABEL_17;
                  }
                }
              }
              v60 = RequestorMode;
              goto LABEL_383;
            }
            if ( (v46[65] & 3) == 1 )
            {
              v20 = v163;
              v133 = NtfsQueryDirectoryGetShortName(
                       a1,
                       *(__int64 *)&v162[1],
                       v163,
                       v181,
                       v184,
                       v41,
                       (PVOID **)&Entry,
                       &v157);
              v36 = 0LL;
              if ( v133 )
              {
                v134 = 2 * v133[64];
                v135 = v59 + 88;
                v60 = RequestorMode;
                if ( RequestorMode )
                {
                  RtlWriteUCharToUser(v135, 2 * v133[64]);
                }
                else
                {
                  *v135 = v134;
                }
                v136 = v133 + 66;
                v137 = v59 + 90;
                if ( RequestorMode )
                {
                  RtlCopyToUser(v137, v136, v134);
                }
                else
                {
                  RtlCopyVolatileMemory(v137, v136, v134);
                }
                v36 = 0LL;
LABEL_420:
                if ( v60 )
                {
                  RtlWriteULong64ToUser((_QWORD *)v59 + 10, 0LL);
                  v36 = 0LL;
                }
                else
                {
                  *((_QWORD *)v59 + 10) = 0LL;
                }
                if ( v60 )
                {
                  RtlWriteULong64ToUser((_QWORD *)v59 + 9, v45);
                  v36 = 0LL;
                }
                else
                {
                  *((_QWORD *)v59 + 9) = v45;
                }
                v61 = v175;
                if ( (*(_DWORD *)(v175 + 48) & 0x400) == 0 )
                {
                  goto LABEL_101;
                }
                v138 = *(_DWORD *)(v175 + 52);
                v139 = (int *)(v59 + 68);
                if ( v60 )
                {
                  RtlWriteULongToUser(v139, v138);
                  v36 = 0LL;
                }
                else
                {
                  *v139 = v138;
                }
                if ( (*(_DWORD *)(v61 + 48) & 0x40000) == 0 || !(_DWORD)v45 )
                {
                  goto LABEL_101;
                }
                v189 = 0;
                v140 = NtfsQueryDirectoryGetEaSize(
                         a1,
                         v173,
                         *(__int64 *)&v162[1],
                         (__int64)v163,
                         v183,
                         &v190,
                         v61,
                         (__int64 *)&Entry,
                         (_BYTE *)&v158 + 1,
                         &v189);
                v36 = 0LL;
                if ( v140 )
                {
                  v105 = (unsigned int *)(v59 + 64);
                  if ( !v60 )
                  {
                    v106 = v189;
                    goto LABEL_271;
                  }
                  v107 = v189;
                  goto LABEL_274;
                }
                goto LABEL_435;
              }
              if ( v157 )
              {
                v19 = Irp;
                if ( !Irp->IoStatus.Information )
                {
                  NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853842LL);
                }
                v17 = 0;
                v164 = 0;
                v18 = *(_QWORD *)&v162[1];
                goto LABEL_17;
              }
            }
          }
          v60 = RequestorMode;
          goto LABEL_420;
        }
        break;
      }
      if ( Entry == v36 )
      {
        v122 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
        Entry = v122;
        memset(v122 + 88, 0, 0x118uLL);
        memset(v122, 0, 0x58uLL);
        *((_QWORD *)v122 + 12) = v122 + 112;
        *((_WORD *)v122 + 164) = 3;
      }
      else
      {
        NtfsReinitializeIndexContext(a1, (__int64)Entry);
      }
      v36 = 0LL;
      if ( Length_5 )
      {
        goto LABEL_143;
      }
      v41 = v46;
      v20 = v163;
      v46 = NtfsRetrieveOtherFileName(a1, v163, *(__int64 *)&v162[1], v184, (PVOID *)Entry, v181, &v157, 0LL);
      v198 = v46;
      v36 = 0LL;
      if ( v46 )
      {
        if ( (v20[1] & 4) != 0 )
        {
          v84 = NtfsGetQueryFileName((__int64)v20);
          IsEqual = NtfsFileNameIsInExpression(*(PWCH *)(v173 + 784), v84, (__int64)v46, v160);
        }
        else
        {
          v123 = NtfsGetQueryFileName((__int64)v20);
          IsEqual = NtfsFileNameIsEqual(*(PCWCH *)(v173 + 784), v123, (__int64)v46, v160);
        }
        v36 = 0LL;
        if ( IsEqual )
        {
          continue;
        }
        LODWORD(v47) = 2 * (unsigned __int8)v46[64];
        Length = v47;
        goto LABEL_86;
      }
      break;
    }
    if ( !v157 )
    {
      continue;
    }
    break;
  }
  v19 = Irp;
  if ( !Irp->IoStatus.Information )
  {
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 853700LL);
  }
  v17 = 0;
  v164 = 0;
  v18 = *(_QWORD *)&v162[1];
LABEL_17:
  NtfsCleanupTransaction(a1, v17, 0);
  if ( v17 >= 0 || (unsigned int)(v17 + 2147483643) <= 1 || v17 == -1073741809 )
  {
    NtfsUpdateFileTimestampsForAccess(CurrentStackLocation->FileObject, *(_QWORD *)(v18 + 184), (__int64)v20);
  }
  if ( (_BYTE)v158 )
  {
    NtfsReleaseVcb(a1, v173);
    *(_DWORD *)(a1 + 12) &= ~0x200u;
  }
  v146 = Entry;
  if ( Entry )
  {
    NtfsCleanupIndexContext(a1, (__int64)Entry);
    ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, v146);
  }
  if ( v183 )
  {
    if ( *(_WORD *)v183 == 1794 )
    {
      v150 = (_ERESOURCE *)(*(_QWORD *)(v183 + 104) + 64LL);
    }
    else
    {
      v150 = *(_ERESOURCE **)(v183 + 8);
    }
    ExReleaseResourceLite(v150);
  }
  v147 = v181;
  if ( v181 )
  {
    v151 = v173;
    ExAcquirePushLockSharedEx((PULONG_PTR)(v173 + 656), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v147 + 28));
    ExReleasePushLockEx(v151 + 656, 0LL);
    NtfsReleaseFcbEx(a1, v147, 0);
  }
  if ( HIBYTE(v158) )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v18 + 184), 0);
  }
  NtfsCleanupAfterEnumeration(a1, (__int64)v20);
  if ( v167 )
  {
    TxfDereferenceForDefaultReader((__int64)v20);
  }
  if ( v168 )
  {
    NtfsReleaseIndexCcb(v18, (__int64)v20);
  }
  if ( P )
  {
    ExFreePoolWithTag(P, 0);
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( v20 != (_DWORD *)v206 )
  {
    DeallocateLocalIndexCcb(v20);
  }
  if ( NtfsStatusDebugFlags
    && v17
    && v17 != 294
    && (unsigned int)(v17 - 298) > 1
    && (unsigned int)v17 < 0xFFFFFFED
    && v17 != -1073741608
    && v17 != -1073741802
    && v17 != -1073741807
    && (unsigned int)(v17 + 2147483643) > 1
    && v17 != 259 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v17, 0xD09EFu);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)v19, v17, v19 != 0LL, v17 >= 0);
  return (unsigned int)v17;
}
