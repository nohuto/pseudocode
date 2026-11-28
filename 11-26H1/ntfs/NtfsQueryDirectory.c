/*
 * XREFs of NtfsQueryDirectory @ 0x14019FCB0
 * Callers:
 *     NtfsCommonDirectoryControl @ 0x14019F970 (NtfsCommonDirectoryControl.c)
 * Callees:
 *     NtfsPostRequest @ 0x1400047D0 (NtfsPostRequest.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x140004D80 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     ClearFlagInterlocked @ 0x14000C9C0 (ClearFlagInterlocked.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireSharedFcb @ 0x1400108E0 (NtfsAcquireSharedFcb.c)
 *     NtfsCleanupTransaction @ 0x140011450 (NtfsCleanupTransaction.c)
 *     NtfsRaiseStatusInternal @ 0x140011510 (NtfsRaiseStatusInternal.c)
 *     SetFlagInterlocked @ 0x140015190 (SetFlagInterlocked.c)
 *     NtfsMapUserBuffer @ 0x14001CD20 (NtfsMapUserBuffer.c)
 *     NtfsGetNextParentLcb @ 0x14001E410 (NtfsGetNextParentLcb.c)
 *     NtfsAcquireResourceExclusive @ 0x14001E4E0 (NtfsAcquireResourceExclusive.c)
 *     NtfsAcquireResourceShared @ 0x14001E550 (NtfsAcquireResourceShared.c)
 *     NtfsGetQueryFileName @ 0x140021700 (NtfsGetQueryFileName.c)
 *     TxfDereferenceForDefaultReader @ 0x140035968 (TxfDereferenceForDefaultReader.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     RtlCopyVolatileMemory @ 0x14005A220 (RtlCopyVolatileMemory.c)
 *     RtlSetVolatileMemory @ 0x14005A240 (RtlSetVolatileMemory.c)
 *     memmove @ 0x14005A340 (memmove.c)
 *     memset @ 0x14005A640 (memset.c)
 *     memcmp @ 0x14005AB60 (memcmp.c)
 *     RtlCopyToUser @ 0x1400BD10C (RtlCopyToUser.c)
 *     RtlSetUserMemory @ 0x1400BD25C (RtlSetUserMemory.c)
 *     RtlWriteUCharToUser @ 0x1400BD2BC (RtlWriteUCharToUser.c)
 *     RtlWriteULong64ToUser @ 0x1400BD304 (RtlWriteULong64ToUser.c)
 *     RtlWriteULongToUser @ 0x1400BD34C (RtlWriteULongToUser.c)
 *     AllocateLocalIndexCcb @ 0x1400D2B14 (AllocateLocalIndexCcb.c)
 *     DeallocateLocalIndexCcb @ 0x1400D2B70 (DeallocateLocalIndexCcb.c)
 *     TxfSetupTransactionContextFromCcb @ 0x140126170 (TxfSetupTransactionContextFromCcb.c)
 *     NtfsRestartIndexEnumeration @ 0x14014F380 (NtfsRestartIndexEnumeration.c)
 *     NtfsRetrieveOtherFileName @ 0x140150490 (NtfsRetrieveOtherFileName.c)
 *     NtfsContinueIndexEnumeration @ 0x140150D90 (NtfsContinueIndexEnumeration.c)
 *     NtfsQueryDirectoryGetShortName @ 0x1401518A0 (NtfsQueryDirectoryGetShortName.c)
 *     NtfsUpdateFcbInfoFromDisk @ 0x1401737D0 (NtfsUpdateFcbInfoFromDisk.c)
 *     NtfsCleanupIndexContext @ 0x14018AAA0 (NtfsCleanupIndexContext.c)
 *     NtfsReinitializeIndexContext @ 0x14018AC30 (NtfsReinitializeIndexContext.c)
 *     NtOfsFreeReadContext @ 0x140195650 (NtOfsFreeReadContext.c)
 *     NtfsCleanupAfterEnumeration @ 0x1401A2430 (NtfsCleanupAfterEnumeration.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1401A2B28 (NtfsUpdateFileTimestampsForAccess.c)
 *     NtfsFileNameIsInExpression @ 0x1401A2C28 (NtfsFileNameIsInExpression.c)
 *     NtfsIsFileNameValid @ 0x1401A2CA0 (NtfsIsFileNameValid.c)
 *     NtfsQueryDirectoryGetEaSize @ 0x1401B1F50 (NtfsQueryDirectoryGetEaSize.c)
 *     NtfsAcquireSharedVcb @ 0x1401BECE0 (NtfsAcquireSharedVcb.c)
 *     NtfsAcquireIndexCcb @ 0x140232850 (NtfsAcquireIndexCcb.c)
 *     NtfsFileNameIsEqual @ 0x140233340 (NtfsFileNameIsEqual.c)
 *     NtfsReleaseIndexCcb @ 0x1402333E0 (NtfsReleaseIndexCcb.c)
 *     NtfsAttachRepairInfo_IndexOffset @ 0x14026DF34 (NtfsAttachRepairInfo_IndexOffset.c)
 */

__int64 __fastcall NtfsQueryDirectory(__int64 a1, __int64 a2, __int64 a3, __int64 a4, _QWORD *a5)
{
  _QWORD *LocalIndexCcb; // rdx
  _UNICODE_STRING *v8; // rsi
  char v9; // bl
  char v10; // r14
  char v11; // cl
  char v12; // r12
  char v13; // bl
  int v14; // edi
  char v15; // r15
  unsigned __int16 v16; // r8
  int v17; // esi
  __int64 v18; // r15
  __int64 v19; // r12
  _DWORD *v20; // r14
  unsigned int v21; // r8d
  int v22; // edi
  char v23; // r9
  size_t Length; // rbx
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
  PVOID v36; // r10
  char v37; // di
  char v38; // r15
  _DWORD *v39; // rax
  _WORD *v40; // rbx
  __int64 v41; // r12
  signed int v42; // eax
  bool v43; // r14
  signed int v44; // ebx
  __int64 v45; // rdi
  char *v46; // r15
  __int64 v47; // rdx
  unsigned int *v48; // rbx
  int v49; // ecx
  __int64 v50; // rcx
  int v51; // edx
  unsigned int v52; // r14d
  __int64 v53; // rcx
  __int64 v54; // rbx
  size_t v55; // r8
  char *v56; // rcx
  unsigned int v57; // eax
  void *v58; // rdx
  char *v59; // rcx
  char *v60; // rbx
  char v61; // r12
  __int64 v62; // r14
  int v63; // ecx
  _QWORD *v64; // rcx
  _QWORD *v65; // rcx
  int v66; // eax
  int v67; // edx
  _QWORD *v68; // rcx
  int v69; // r15d
  _QWORD *v70; // rcx
  unsigned int v71; // ebx
  __int64 v72; // rdi
  int v73; // r8d
  int v74; // eax
  int *v75; // rcx
  unsigned int v76; // edx
  int v77; // eax
  __int64 v78; // r15
  char v79; // r14
  _BYTE *v80; // rcx
  void *v81; // rdx
  void *v82; // rcx
  __int64 ShortName; // rax
  __int64 v84; // r14
  __int64 v85; // rax
  __int64 v86; // r9
  char IsEqual; // al
  __int64 v88; // r9
  signed int restarted; // eax
  signed int v90; // ebx
  int v91; // eax
  int *v92; // rcx
  struct _ERESOURCE *v93; // rcx
  _QWORD *NextParentLcb; // rax
  __int64 v95; // rbx
  BOOLEAN v96; // di
  PVOID v97; // rbx
  char v98; // al
  int v99; // ecx
  char v100; // di
  _BYTE *v101; // rcx
  void *v102; // rdx
  void *v103; // rcx
  int v104; // eax
  int *v105; // rcx
  char EaSize; // al
  int *v107; // rcx
  int v108; // eax
  int v109; // edx
  __int64 v110; // rcx
  _QWORD *v111; // rax
  char v112; // r10
  unsigned __int64 v113; // rcx
  unsigned __int64 v114; // rdx
  unsigned __int64 v115; // rcx
  unsigned __int64 v116; // rdx
  _QWORD *v117; // rcx
  unsigned __int8 v118; // al
  struct _ERESOURCE *v119; // rcx
  __int64 v120; // rcx
  int v121; // ecx
  _WORD *v122; // rbx
  __int64 v123; // rbx
  char *v124; // rbx
  int v125; // ecx
  __int64 v126; // r15
  char v127; // r14
  _BYTE *v128; // rcx
  void *v129; // rdx
  void *v130; // rcx
  int v131; // eax
  int *v132; // rcx
  char v133; // al
  __int64 v134; // r15
  char v135; // r14
  _BYTE *v136; // rcx
  void *v137; // rdx
  void *v138; // rcx
  int v139; // eax
  int *v140; // rcx
  char v141; // al
  bool v142; // zf
  __int64 v143; // rbx
  char *v144; // r15
  PWCH Buffer; // rax
  _QWORD *v146; // rcx
  PVOID v147; // rbx
  __int64 v148; // rdi
  unsigned int v150; // ebx
  struct _ERESOURCE *v151; // rcx
  __int64 v152; // rbx
  unsigned int v153; // eax
  int v154; // [rsp+20h] [rbp-228h]
  char v155; // [rsp+50h] [rbp-1F8h]
  char v156; // [rsp+52h] [rbp-1F6h]
  char v157; // [rsp+53h] [rbp-1F5h]
  char v158; // [rsp+54h] [rbp-1F4h] BYREF
  __int16 v159; // [rsp+55h] [rbp-1F3h] BYREF
  char v160; // [rsp+57h] [rbp-1F1h]
  unsigned __int8 v161; // [rsp+58h] [rbp-1F0h]
  char v162; // [rsp+59h] [rbp-1EFh]
  _DWORD v163[3]; // [rsp+5Ch] [rbp-1ECh]
  PVOID v164; // [rsp+68h] [rbp-1E0h]
  int v165; // [rsp+70h] [rbp-1D8h]
  bool v166; // [rsp+74h] [rbp-1D4h]
  char v167; // [rsp+75h] [rbp-1D3h]
  bool v168; // [rsp+76h] [rbp-1D2h]
  char v169; // [rsp+77h] [rbp-1D1h]
  int Size; // [rsp+78h] [rbp-1D0h]
  char Size_4; // [rsp+7Ch] [rbp-1CCh]
  char Size_5; // [rsp+7Dh] [rbp-1CBh]
  bool Size_6; // [rsp+7Eh] [rbp-1CAh]
  __int64 v174; // [rsp+80h] [rbp-1C8h]
  __int64 v175; // [rsp+88h] [rbp-1C0h]
  __int64 v176; // [rsp+90h] [rbp-1B8h]
  int v177; // [rsp+98h] [rbp-1B0h]
  char v178; // [rsp+9Ch] [rbp-1ACh]
  char v179; // [rsp+9Dh] [rbp-1ABh]
  unsigned int v180; // [rsp+A0h] [rbp-1A8h]
  PVOID Entry; // [rsp+A8h] [rbp-1A0h] BYREF
  __int64 v182; // [rsp+B0h] [rbp-198h]
  __int64 v183; // [rsp+B8h] [rbp-190h]
  __int64 v184; // [rsp+C0h] [rbp-188h]
  __int64 v185; // [rsp+C8h] [rbp-180h] BYREF
  PVOID PoolWithTag; // [rsp+D0h] [rbp-178h]
  int v187; // [rsp+D8h] [rbp-170h] BYREF
  int v188; // [rsp+DCh] [rbp-16Ch] BYREF
  int v189; // [rsp+E0h] [rbp-168h]
  int v190; // [rsp+E4h] [rbp-164h] BYREF
  __int64 v191; // [rsp+E8h] [rbp-160h] BYREF
  unsigned int v192; // [rsp+F0h] [rbp-158h]
  unsigned int v193; // [rsp+F4h] [rbp-154h]
  int v194; // [rsp+F8h] [rbp-150h]
  char *v195; // [rsp+100h] [rbp-148h]
  __int64 v196; // [rsp+108h] [rbp-140h]
  PVOID P; // [rsp+110h] [rbp-138h]
  int v198; // [rsp+118h] [rbp-130h]
  void *v199; // [rsp+120h] [rbp-128h]
  __int64 v200; // [rsp+128h] [rbp-120h]
  _UNICODE_STRING Name; // [rsp+130h] [rbp-118h] BYREF
  unsigned __int64 v202; // [rsp+140h] [rbp-108h]
  _QWORD *v203; // [rsp+148h] [rbp-100h]
  __int64 v204; // [rsp+150h] [rbp-F8h]
  void *v205; // [rsp+158h] [rbp-F0h]
  __int64 v206; // [rsp+160h] [rbp-E8h]
  _DWORD *v207; // [rsp+168h] [rbp-E0h]
  _OWORD v208[2]; // [rsp+170h] [rbp-D8h] BYREF
  __int64 v209; // [rsp+190h] [rbp-B8h]
  _QWORD Src[12]; // [rsp+1A0h] [rbp-A8h] BYREF

  *(_QWORD *)&v163[1] = a4;
  v174 = a3;
  v175 = a2;
  v196 = a1;
  v204 = a3;
  v206 = a4;
  LocalIndexCcb = a5;
  v164 = a5;
  v205 = a5;
  v207 = a5;
  P = 0LL;
  Entry = 0LL;
  v182 = 0LL;
  v184 = 0LL;
  PoolWithTag = 0LL;
  v167 = 0;
  v159 = 0;
  v169 = 0;
  v168 = 0;
  Size_6 = 0;
  v200 = *(_QWORD *)(a2 + 184);
  v8 = *(_UNICODE_STRING **)(v200 + 16);
  v9 = *(_BYTE *)(v200 + 2);
  v10 = v9 & 1;
  v11 = v9 & 2;
  v178 = v9 & 2;
  v12 = v9 & 4;
  v13 = v9 & 0x10;
  v192 = *(_DWORD *)(v200 + 8);
  v14 = *(_DWORD *)(v200 + 24);
  v177 = v14;
  if ( !v8 || (v15 = 1, !v8->Length) )
    v15 = 0;
  if ( (*(_DWORD *)(a1 + 12) & 1) == 0 )
  {
    if ( !v13 )
      goto LABEL_524;
    if ( v11 )
      goto LABEL_4;
    if ( !v15 || FsRtlDoesNameContainWildCards(v8) )
    {
LABEL_524:
      v153 = NtfsPostRequest((_DWORD *)a1, v175, 1, 0);
      v150 = v153;
      if ( NtfsStatusDebugFlags
        && v153 != 294
        && v153
        && v153 - 298 > 1
        && v153 < 0xFFFFFFED
        && v153 != -1073741608
        && v153 != -1073741802
        && v153 != -1073741807
        && v153 + 2147483643 > 1
        && v153 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v153, 0xD027Du);
      }
      return v150;
    }
    LocalIndexCcb = v164;
  }
LABEL_4:
  if ( !v13 )
    goto LABEL_5;
  if ( LocalIndexCcb[10] )
  {
    v150 = -1072103334;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC019005A, 0xD0292u);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC019005A, 0xD0293u);
    NtfsExtendedCompleteRequestInternal(a1, v175, -1072103334, v175 != 0, 0);
    return v150;
  }
  LocalIndexCcb = AllocateLocalIndexCcb((__int64)LocalIndexCcb);
  v164 = LocalIndexCcb;
  v205 = LocalIndexCcb;
LABEL_5:
  if ( v192 >= 0x10000 )
    *(_DWORD *)(a1 + 4) |= 0x2000000u;
  if ( (*(_DWORD *)(*(_QWORD *)(v200 + 48) + 80LL) & 2) == 0 && !v13 )
  {
    memset(v208, 0, sizeof(v208));
    v209 = 0LL;
    NtfsAcquireIndexCcb(*(_QWORD *)&v163[1], LocalIndexCcb, v208);
    v169 = 1;
  }
  if ( v14 <= 50 )
  {
    switch ( v14 )
    {
      case 50:
        v163[0] = 92;
        PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x60uLL, 0x6446744Eu);
        break;
      case 1:
        v163[0] = 64;
        break;
      case 2:
        v22 = 68;
        v163[0] = 68;
        goto LABEL_444;
      case 3:
        v163[0] = 94;
        break;
      case 12:
        v163[0] = 12;
        break;
      case 37:
        v163[0] = 104;
        break;
      case 38:
        v163[0] = 80;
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
  if ( v14 == 60 )
  {
    v163[0] = 88;
    goto LABEL_443;
  }
  v16 = 3;
  switch ( v14 )
  {
    case '?':
      v163[0] = 114;
      break;
    case 'N':
      v163[0] = 80;
      break;
    case 'O':
      v163[0] = 106;
      break;
    case 'P':
      v163[0] = 96;
      break;
    case 'Q':
      v163[0] = 122;
      break;
    default:
LABEL_15:
      v17 = -1073741821;
      if ( !NtfsStatusDebugFlags )
      {
LABEL_16:
        v165 = v17;
        v18 = *(_QWORD *)&v163[1];
        v19 = v175;
        v20 = v164;
        goto LABEL_17;
      }
      v21 = 852765;
LABEL_30:
      NtfsStatusTraceAndDebugInternal(0LL, v17, v21);
      goto LABEL_16;
  }
  v22 = 68;
LABEL_33:
  if ( !v13 && *((_QWORD *)v164 + 19) )
  {
    v23 = 0;
    v160 = 0;
    if ( !v15 || !v10 && !v12 )
    {
      QueryFileName = NtfsGetQueryFileName((__int64)v164);
      v183 = QueryFileName;
      v28 = v10;
      goto LABEL_48;
    }
  }
  else
  {
    v23 = 1;
    v160 = 1;
  }
  if ( v15 )
  {
    Length = v8->Length;
    if ( (unsigned __int16)Length > 0x1FEu
      || (LOBYTE(LocalIndexCcb) = 1, !(unsigned __int8)NtfsIsFileNameValid(v8, LocalIndexCcb)) )
    {
      if ( v23
        || (unsigned __int16)(Length - 1) > v16
        || (Buffer = v8->Buffer, *Buffer != 46)
        || (_WORD)Length == 4 && Buffer[1] != 46 )
      {
        v17 = -1073741773;
        if ( !NtfsStatusDebugFlags )
          goto LABEL_16;
        v21 = 852853;
        goto LABEL_30;
      }
    }
    v22 = Length + 66;
    v144 = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), (unsigned int)(Length + 66), 0x6446744Eu);
    v183 = (__int64)v144;
    memmove(v144 + 66, v8->Buffer, Length);
    *(_QWORD *)v144 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v163[1] + 184LL) + 8LL);
    v144[64] = Length >> 1;
    QueryFileName = (__int64)v144;
    v144[65] = 0;
  }
  else
  {
    QueryFileName = (__int64)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x44uLL, 0x6446744Eu);
    v183 = QueryFileName;
    *(_QWORD *)QueryFileName = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)&v163[1] + 184LL) + 8LL);
    *(_DWORD *)(QueryFileName + 64) = 2752513;
  }
  if ( !v160 && v12 )
  {
    P = (PVOID)QueryFileName;
    v28 = 0;
    goto LABEL_48;
  }
  Name = 0LL;
  v26 = (unsigned int *)v164;
  if ( !v160 )
  {
    v146 = (_QWORD *)*((_QWORD *)v164 + 19);
    if ( (*((_DWORD *)v164 + 1) & 0x1000000) != 0 )
      NtOfsFreeReadContext(v146);
    else
      ExFreePoolWithTag(v146, 0);
    *((_QWORD *)v164 + 19) = 0LL;
    ClearFlagInterlocked(v26 + 1, 0x1000000);
  }
  ClearFlagInterlocked(v26 + 1, 0x1000000);
  v27 = v183;
  *((_QWORD *)v26 + 19) = v183;
  v26[36] = v22;
  Name.Length = 2 * *(unsigned __int8 *)(v27 + 64);
  Name.MaximumLength = Name.Length;
  Name.Buffer = (PWCH)(v27 + 66);
  ClearFlagInterlocked(v26 + 1, 768);
  v28 = v10;
  v29 = v174;
  if ( *(_QWORD *)&v163[1] == *(_QWORD *)(v174 + 32) )
  {
    QueryFileName = v183;
    goto LABEL_49;
  }
  if ( !FsRtlDoesNameContainWildCards(&Name) )
  {
    if ( Name.Length != word_140096198 )
      goto LABEL_47;
    v28 = v10;
    if ( memcmp(Name.Buffer, Buf2, Name.Length) )
      goto LABEL_47;
    goto LABEL_450;
  }
  if ( (unsigned __int8)FsRtlIsNameInUnUpcasedExpression(&Name, &word_140096198, 0LL, 0LL) )
LABEL_450:
    SetFlagInterlocked(v26 + 1, 0x300u);
  v28 = v10;
LABEL_47:
  QueryFileName = v183;
LABEL_48:
  v29 = v174;
LABEL_49:
  *(_QWORD *)(v175 + 56) = 0LL;
  Size_4 = 0;
  v20 = v164;
  if ( (*(_DWORD *)(a1 + 12) & 0x200) != 0 || *((_QWORD *)v164 + 22) )
  {
    v30 = 3932169;
    v31 = v177;
  }
  else
  {
    v31 = v177;
    v30 = 3932169;
    if ( (unsigned int)(v177 - 60) > 0x15 || !_bittest(&v30, v177 - 60) )
      goto LABEL_53;
  }
  NtfsAcquireSharedVcb(a1, v29, 1LL);
  LOBYTE(v159) = 1;
LABEL_53:
  if ( !*((_QWORD *)v164 + 22) )
    goto LABEL_54;
  ExAcquirePushLockSharedEx(v174 + 656, 0LL);
  v110 = v174;
  v111 = *(_QWORD **)(v174 + 1344);
  v203 = v111;
  v112 = 0;
  Size_4 = 0;
  if ( !v111 )
    goto LABEL_294;
  while ( 1 )
  {
    v113 = *((_QWORD *)v164 + 22);
    v195 = (char *)v113;
    v114 = *(v111 - 2);
    v202 = v114;
    if ( (v113 & 0xFFFFFFFFFFFFLL) >= (v114 & 0xFFFFFFFFFFFFLL) )
    {
      if ( (v113 & 0xFFFFFFFFFFFFLL) > (v114 & 0xFFFFFFFFFFFFLL) )
        goto LABEL_289;
      v115 = HIWORD(v113);
      v116 = HIWORD(v114);
      if ( (unsigned __int16)v115 >= (unsigned __int16)v116 )
      {
        if ( (unsigned __int16)v115 <= (unsigned __int16)v116 )
        {
          v112 = 1;
          Size_4 = 1;
          v110 = v174;
          goto LABEL_294;
        }
LABEL_289:
        v117 = (_QWORD *)v111[1];
        goto LABEL_291;
      }
    }
    v117 = (_QWORD *)*v111;
LABEL_291:
    if ( !v117 )
      break;
    v111 = v117;
    v203 = v117;
  }
  v110 = v174;
LABEL_294:
  if ( v112 )
  {
    v182 = *(v111 - 1);
    _InterlockedAdd((volatile signed __int32 *)(v182 + 28), 1u);
  }
  ExReleasePushLockEx(v110 + 656, 0LL);
  if ( v182 )
    NtfsAcquireSharedFcb(a1, v182, 0LL, 1);
  *((_QWORD *)v164 + 22) = 0LL;
LABEL_54:
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(*(_QWORD *)&v163[1] + 184LL), *(__int64 *)&v163[1], 0);
  HIBYTE(v159) = 1;
  if ( (_BYTE)v159
    && (*(_DWORD *)(a1 + 12) & 0x200) == 0
    && ((unsigned int)(v31 - 60) > 0x15 || !_bittest(&v30, v31 - 60)) )
  {
    NtfsReleaseVcb(a1, v174);
    LOBYTE(v159) = 0;
  }
  v32 = v20[1];
  v161 = (v32 & 1) != 0
      && ((v32 & 0x4000000) != 0 || (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)&v163[1] + 184LL) + 16LL) & 0x400) == 0);
  v33 = TxfSetupTransactionContextFromCcb(a1, *(_QWORD *)(v200 + 48), 0, 0, 0LL);
  v17 = v33;
  v165 = v33;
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
  v168 = v35;
  Size_6 = v35;
  if ( (*(_DWORD *)(*(_QWORD *)&v163[1] + 512LL) & 0x10000) != 0 )
  {
    v17 = -1073741202;
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0xD047Cu);
    v165 = -1073741202;
    v19 = v175;
    v18 = *(_QWORD *)&v163[1];
    goto LABEL_17;
  }
  v195 = (char *)NtfsMapUserBuffer(v175, 16);
  v36 = 0LL;
  if ( *(_QWORD *)(v175 + 8) )
    v155 = 0;
  else
    v155 = *(_BYTE *)(v175 + 64);
  if ( v160 || v28 )
  {
    v157 = 1;
    v156 = 0;
    ClearFlagInterlocked(v20 + 1, 3072);
  }
  else if ( P )
  {
    v157 = 1;
    v156 = 1;
    v118 = *(_BYTE *)(QueryFileName + 64);
    if ( v118 > 2u || *(_WORD *)(QueryFileName + 66) != 46 )
    {
      SetFlagInterlocked(v20 + 1, 0xC00u);
      goto LABEL_68;
    }
    if ( v118 == 1 )
    {
      ClearFlagInterlocked(v20 + 1, 2048);
      SetFlagInterlocked(v20 + 1, 0x400u);
      *(_WORD *)(QueryFileName + 66) = 42;
    }
    else
    {
      if ( *(_WORD *)(QueryFileName + 68) != 46 )
        goto LABEL_68;
      SetFlagInterlocked(v20 + 1, 0xC00u);
      *(_DWORD *)(QueryFileName + 66) = 2752554;
    }
    v156 = (char)v36;
  }
  else
  {
    v157 = 0;
    v156 = 0;
  }
LABEL_68:
  v194 = (int)v36;
  v180 = (unsigned int)v36;
  if ( *(_WORD *)(QueryFileName + 66) == 42
    && ((v98 = *(_BYTE *)(QueryFileName + 64), v98 == 1)
     || v98 == 3 && *(_WORD *)(QueryFileName + 68) == 46 && *(_WORD *)(QueryFileName + 70) == 42) )
  {
    Size_5 = 1;
  }
  else
  {
    Size_5 = (char)v36;
  }
  while ( 2 )
  {
    while ( 2 )
    {
      while ( 2 )
      {
        while ( 2 )
        {
          v37 = v156;
          v38 = v157;
LABEL_71:
          v185 = (__int64)v36;
          v199 = v36;
          v176 = (__int64)v36;
          v191 = (__int64)v36;
          Size = (int)v36;
          v158 = (char)v36;
          if ( v184 )
          {
            if ( *(_WORD *)v184 == 1794 )
              v93 = (struct _ERESOURCE *)(*(_QWORD *)(v184 + 104) + 64LL);
            else
              v93 = *(struct _ERESOURCE **)(v184 + 8);
            ExReleaseResourceLite(v93);
            v36 = 0LL;
            v184 = 0LL;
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
          v41 = (__int64)v36;
          if ( v38 )
          {
            if ( v167 == (_BYTE)v36 )
              v88 = v183;
            else
              v88 = *((_QWORD *)v20 + 21) + 16LL;
            restarted = NtfsRestartIndexEnumeration(
                          a1,
                          (__int64)v20,
                          *(__int64 *)&v163[1],
                          v88,
                          v161,
                          v37,
                          &v185,
                          v182,
                          (__int64)v39);
            v43 = restarted >= 0;
            v166 = restarted >= 0;
            v36 = 0LL;
            v90 = 0;
            if ( restarted != -1073741275 )
              v90 = restarted;
            v157 = 0;
            v167 = 0;
            v179 = 0;
            if ( v90 < 0 )
            {
              if ( NtfsStatusDebugFlags
                && (unsigned int)v90 < 0xFFFFFFED
                && v90 != -1073741802
                && v90 != -1073741807
                && (unsigned int)(v90 + 2147483643) > 1
                && v90 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(0LL, v90, 0xD0548u);
              }
              v17 = v90;
              v165 = v90;
              v20 = v164;
              v19 = v175;
              v18 = *(_QWORD *)&v163[1];
              goto LABEL_17;
            }
          }
          else
          {
            v18 = *(_QWORD *)&v163[1];
            v42 = NtfsContinueIndexEnumeration(a1, (__int64)v20, *(__int64 *)&v163[1], v37, &v185, (__int64)v39);
            v43 = v42 >= 0;
            v166 = v42 >= 0;
            v36 = 0LL;
            v44 = 0;
            if ( v42 != -1073741275 )
              v44 = v42;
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
              v165 = v44;
              v20 = v164;
              v19 = v175;
              goto LABEL_17;
            }
          }
          if ( v178 && v180 )
            goto LABEL_205;
          v45 = 0LL;
          v191 = 0LL;
          v46 = (char *)&NtfsDotDotName;
          v199 = &NtfsDotDotName;
          v47 = *(_QWORD *)(*(_QWORD *)&v163[1] + 184LL);
          v176 = v47 + 128;
          v156 = 0;
          v162 = 0;
          v48 = (unsigned int *)v164;
          v49 = *((_DWORD *)v164 + 1);
          if ( (v49 & 0x500) == 0x100 )
          {
            Size = 2;
            v43 = 1;
            v166 = 1;
            v45 = *(_QWORD *)(v47 + 8);
            v191 = v45;
            v162 = 1;
            if ( v177 == 50 )
              memset(PoolWithTag, 0, 0x60uLL);
            SetFlagInterlocked(v48 + 1, 0x400u);
            goto LABEL_83;
          }
          v50 = v49 & 0xA00;
          if ( (_DWORD)v50 == 512 )
          {
            Size = 4;
            v43 = 1;
            v166 = 1;
            if ( v177 != 12 )
            {
              NextParentLcb = (_QWORD *)*((_QWORD *)v164 + 9);
              if ( NextParentLcb || (NextParentLcb = NtfsGetNextParentLcb(v50, v47, 0LL)) != 0LL )
              {
                v95 = *(_QWORD *)(NextParentLcb[3] + 184LL);
                v96 = v159;
                if ( !NtfsAcquireResourceShared(v50, v95, v159) )
                {
                  *(_DWORD *)(a1 + 12) |= 0x200u;
                  NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 853429LL);
                }
                v184 = v95;
                if ( (*(_DWORD *)(v95 + 4) & 8) == 0 )
                {
                  if ( *(_WORD *)v95 == 1794 )
                    v119 = (struct _ERESOURCE *)(*(_QWORD *)(v95 + 104) + 64LL);
                  else
                    v119 = *(struct _ERESOURCE **)(v95 + 8);
                  ExReleaseResourceLite(v119);
                  v184 = 0LL;
                  if ( !NtfsAcquireResourceExclusive(v120, v95, v96) )
                  {
                    *(_DWORD *)(a1 + 12) |= 0x200u;
                    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 853442LL);
                  }
                  v184 = v95;
                  if ( (*(_DWORD *)(v95 + 4) & 8) == 0 )
                    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, v95, 0LL, 0LL);
                  ExConvertExclusiveToSharedLite((PERESOURCE)(*(_QWORD *)(v95 + 104) + 64LL));
                }
                if ( v96 )
                {
                  if ( (unsigned int)(v177 - 60) > 0x15 || (v121 = 3932169, !_bittest(&v121, v177 - 60)) )
                  {
                    NtfsReleaseVcb(a1, v174);
                    LOBYTE(v159) = 0;
                    *(_DWORD *)(a1 + 12) &= ~0x200u;
                  }
                }
                v45 = *(_QWORD *)(v95 + 8);
                v191 = v45;
                v97 = (PVOID)(v95 + 128);
                v162 = 1;
              }
              else
              {
                v97 = VirtualAddress;
              }
              v176 = (__int64)v97;
              v48 = (unsigned int *)v164;
            }
            if ( v177 == 50 )
              memset(PoolWithTag, 0, 0x60uLL);
            SetFlagInterlocked(v48 + 1, 0x800u);
            v36 = 0LL;
LABEL_83:
            v51 = Size;
            break;
          }
          if ( !v43 )
            goto LABEL_83;
          v45 = *(_QWORD *)v185;
          v191 = *(_QWORD *)v185;
          v46 = (char *)(v185 + 16);
          v199 = (void *)(v185 + 16);
          v77 = *(unsigned __int16 *)(v185 + 10);
          if ( (unsigned __int16)v77 < 0x42u || (v51 = 2 * *(unsigned __int8 *)(v185 + 80), Size = v51, v51 != v77 - 66) )
          {
            v122 = Entry;
            if ( Entry && (*((_BYTE *)Entry + 330) & 1) != 0 )
            {
              ExReleasePushLockEx(*(_QWORD *)(a1 + 104) + 656LL, 0LL);
              v122[165] &= ~1u;
            }
            v123 = *(_QWORD *)&v163[1];
            NtfsAttachRepairInfo_IndexOffset(a1, v154, *(__int64 *)&v163[1], *((_QWORD *)v164 + 17), 0LL, 0LL, 0LL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xD0634u);
            NtfsRaiseStatusInternal(
              a1,
              3221225730LL,
              (__int64 *)(*(_QWORD *)(v123 + 184) + 8LL),
              *(_QWORD *)(v123 + 184),
              853556LL);
          }
          v176 = v185 + 24;
          v156 = 1;
          if ( (unsigned int)v45 < 0x10 )
          {
LABEL_143:
            v20 = v164;
            continue;
          }
          break;
        }
        if ( !v43 )
        {
          if ( v180 == (_DWORD)v36 )
          {
            if ( v160 == (_BYTE)v36 )
            {
              v17 = -2147483642;
              v165 = -2147483642;
              v20 = v164;
              v19 = v175;
              v18 = *(_QWORD *)&v163[1];
            }
            else
            {
              if ( NtfsStatusDebugFlags )
                NtfsStatusTraceAndDebugInternal(0LL, 0xC000000F, 0xD066Bu);
              v17 = -1073741809;
              v165 = -1073741809;
              v20 = v164;
              v19 = v175;
              v18 = *(_QWORD *)&v163[1];
            }
          }
          else
          {
LABEL_205:
            v17 = (int)v36;
            v165 = (int)v36;
            v20 = v164;
            v19 = v175;
            v18 = *(_QWORD *)&v163[1];
          }
          goto LABEL_17;
        }
        if ( (v46[65] & 3) != 2 )
        {
LABEL_86:
          v52 = v192 - v180;
          LODWORD(v202) = v192 - v180;
          if ( v180 && (v51 + v163[0] > v52 || v192 < v180) )
          {
            v17 = (int)v36;
            v165 = (int)v36;
            v20 = v164;
            v19 = v175;
            v18 = *(_QWORD *)&v163[1];
            goto LABEL_17;
          }
          v53 = *(_QWORD *)(v175 + 56);
          v54 = v180 + v163[0];
          v55 = v54 - v53;
          v56 = &v195[v53];
          if ( v155 == (_BYTE)v36 )
            RtlSetVolatileMemory(v56, 0, v55);
          else
            RtlSetUserMemory(v56, 0, v55);
          if ( v52 < Size + v163[0] )
            v57 = v52 - v163[0];
          else
            v57 = Size;
          v193 = v57;
          v58 = v46 + 66;
          v59 = &v195[v54];
          if ( v155 )
            RtlCopyToUser(v59, v58, v57);
          else
            RtlCopyVolatileMemory(v59, v58, v57);
          v60 = &v195[v180];
          v36 = 0LL;
          if ( v177 <= 50 )
          {
            switch ( v177 )
            {
              case 50:
                memset(Src, 0, sizeof(Src));
                v62 = v176;
                Src[1] = *(_QWORD *)v176;
                Src[2] = *(_QWORD *)(v176 + 24);
                v125 = *(_DWORD *)(v176 + 48) & 0x5AFFB7;
                LODWORD(Src[7]) = v125;
                Src[3] = *(_QWORD *)(v176 + 8);
                Src[4] = *(_QWORD *)(v176 + 16);
                if ( v162 )
                  v125 = Src[7];
                if ( (*(_DWORD *)(v176 + 48) & 0x30000000) != 0 )
                {
                  v125 |= 0x10u;
                  LODWORD(Src[7]) = v125;
                }
                if ( !v125 )
                  v125 = 128;
                Src[7] = __PAIR64__(Size, v125);
                v69 = Size;
                Src[5] = *(_QWORD *)(v176 + 40);
                Src[6] = *(_QWORD *)(v176 + 32);
                Src[8] = v45;
                LODWORD(Src[11]) = *(_DWORD *)PoolWithTag;
                *(_OWORD *)&Src[9] = *(_OWORD *)((char *)PoolWithTag + 4);
                v61 = v155;
                if ( v155 )
                  RtlCopyToUser(v60, Src, v163[0]);
                else
                  RtlCopyVolatileMemory(v60, Src, v163[0]);
                goto LABEL_230;
              case 1:
                v62 = v176;
                v61 = v155;
                goto LABEL_104;
              case 2:
                goto LABEL_245;
              case 3:
                goto LABEL_156;
              case 12:
                v61 = v155;
                v69 = Size;
                if ( !v155 )
                {
                  *((_DWORD *)v60 + 2) = Size;
                  v62 = v176;
                  goto LABEL_124;
                }
                RtlWriteULongToUser((_DWORD *)v60 + 2, Size);
                v62 = v176;
LABEL_230:
                v36 = 0LL;
LABEL_124:
                v71 = v163[0];
                if ( (unsigned int)v202 < v69 + v163[0] )
                {
                  v17 = -2147483643;
                  v165 = -2147483643;
                }
                v72 = v182;
                v18 = *(_QWORD *)&v163[1];
                if ( v182 )
                {
                  v142 = v62 == *(_QWORD *)(*(_QWORD *)&v163[1] + 184LL) + 128LL;
                  v20 = v164;
                  if ( !v142 && *(_DWORD *)v185 == *((_DWORD *)v164 + 44) )
                  {
                    v143 = v174;
                    ExAcquirePushLockSharedEx(v174 + 656, 0LL);
                    _InterlockedDecrement((volatile signed __int32 *)(v72 + 28));
                    ExReleasePushLockEx(v143 + 656, 0LL);
                    NtfsReleaseFcbEx(a1, v72, 0);
                    v36 = 0LL;
                    v182 = 0LL;
                    v71 = v163[0];
                  }
                }
                else
                {
                  v20 = v164;
                }
                v73 = v180;
                v74 = v180 - v194;
                v75 = (int *)&v195[v194];
                if ( v61 )
                {
                  RtlWriteULongToUser(v75, v74);
                  v73 = v180;
                  v36 = 0LL;
                }
                else
                {
                  *v75 = v74;
                }
                v19 = v175;
                v76 = v193;
                *(_QWORD *)(v175 + 56) = v71 + v193 + ((*(_QWORD *)(v175 + 56) + 7LL) & 0xFFFFFFFFFFFFFFF8uLL);
                if ( v17 >= 0 )
                {
                  v194 = v73;
                  v180 = ((v71 + v76 + 7) & 0xFFFFFFF8) + v73;
                  continue;
                }
                goto LABEL_17;
              case 37:
                if ( v155 )
                {
                  RtlWriteULong64ToUser((_QWORD *)v60 + 12, v45);
                  v36 = 0LL;
                }
                else
                {
                  *((_QWORD *)v60 + 12) = v45;
                }
LABEL_156:
                if ( (v46[65] & 3) == 1 )
                {
                  v18 = *(_QWORD *)&v163[1];
                  ShortName = NtfsQueryDirectoryGetShortName(
                                a1,
                                *(__int64 *)&v163[1],
                                v164,
                                v182,
                                v185,
                                v41,
                                (void ***)&Entry,
                                &v158);
                  v84 = ShortName;
                  v36 = 0LL;
                  if ( !ShortName )
                  {
                    if ( v158 )
                    {
                      v19 = v175;
                      if ( !*(_QWORD *)(v175 + 56) )
                        NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 854121LL);
                      v17 = 0;
                      v165 = 0;
                      v20 = v164;
                      goto LABEL_17;
                    }
                    goto LABEL_245;
                  }
                  v100 = 2 * *(_BYTE *)(ShortName + 64);
                  v101 = v60 + 68;
                  v61 = v155;
                  if ( v155 )
                    RtlWriteUCharToUser(v101, 2 * *(_BYTE *)(ShortName + 64));
                  else
                    *v101 = v100;
                  v102 = (void *)(v84 + 66);
                  v103 = v60 + 70;
                  if ( v155 )
                    RtlCopyToUser(v103, v102, v100);
                  else
                    RtlCopyVolatileMemory(v103, v102, v100);
                  v36 = 0LL;
                }
                else
                {
LABEL_245:
                  v61 = v155;
                }
                break;
              case 38:
                v61 = v155;
                if ( v155 )
                {
                  RtlWriteULong64ToUser((_QWORD *)v60 + 9, v45);
                  v36 = 0LL;
                }
                else
                {
                  *((_QWORD *)v60 + 9) = v45;
                }
                break;
              default:
LABEL_370:
                v17 = -1073741821;
                if ( NtfsStatusDebugFlags )
                  NtfsStatusTraceAndDebugInternal(0LL, 0xC0000003, 0xD0926u);
                v165 = -1073741821;
                v20 = v164;
                v19 = v175;
                v18 = *(_QWORD *)&v163[1];
                goto LABEL_17;
            }
            v62 = v176;
LABEL_101:
            if ( (*(_DWORD *)(v62 + 48) & 0x400) != 0 )
            {
              if ( (unsigned int)(v177 - 60) <= 0x15 )
              {
                v63 = 3932169;
                if ( _bittest(&v63, v177 - 60) )
                {
LABEL_104:
                  v64 = v60 + 8;
                  if ( v61 )
                  {
                    RtlWriteULong64ToUser(v64, *(_QWORD *)v62);
                    v36 = 0LL;
                  }
                  else
                  {
                    *v64 = *(_QWORD *)v62;
                  }
                  v65 = v60 + 16;
                  if ( v61 )
                  {
                    RtlWriteULong64ToUser(v65, *(_QWORD *)(v62 + 24));
                    v36 = 0LL;
                  }
                  else
                  {
                    *v65 = *(_QWORD *)(v62 + 24);
                  }
                  v189 = 0;
                  v66 = *(_DWORD *)(v62 + 48);
                  v67 = v66 & 0x5AFFB7;
                  v189 = v66 & 0x5AFFB7;
                  if ( (v66 & 0x30000000) != 0 )
                  {
                    v67 = v66 & 0x5AFFA7 | 0x10;
                    v189 = v67;
                  }
                  if ( !v67 )
                    v67 = 128;
                  v189 = v67;
                  if ( v61 )
                  {
                    RtlWriteULongToUser((_DWORD *)v60 + 14, v67);
                    v36 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v60 + 14) = v67;
                  }
                  if ( v61 )
                  {
                    RtlWriteULong64ToUser((_QWORD *)v60 + 3, *(_QWORD *)(v62 + 8));
                    v36 = 0LL;
                  }
                  else
                  {
                    *((_QWORD *)v60 + 3) = *(_QWORD *)(v62 + 8);
                  }
                  v68 = v60 + 32;
                  if ( v61 )
                  {
                    RtlWriteULong64ToUser(v68, *(_QWORD *)(v62 + 16));
                    v36 = 0LL;
                  }
                  else
                  {
                    *v68 = *(_QWORD *)(v62 + 16);
                  }
                  v69 = Size;
                  if ( v61 )
                  {
                    RtlWriteULongToUser((_DWORD *)v60 + 15, Size);
                    v36 = 0LL;
                  }
                  else
                  {
                    *((_DWORD *)v60 + 15) = Size;
                  }
                  v70 = v60 + 40;
                  if ( v61 )
                  {
                    RtlWriteULong64ToUser(v70, *(_QWORD *)(v62 + 40));
                    v36 = 0LL;
                  }
                  else
                  {
                    *v70 = *(_QWORD *)(v62 + 40);
                  }
                  if ( !v61 )
                  {
                    *((_QWORD *)v60 + 6) = *(_QWORD *)(v62 + 32);
                    goto LABEL_124;
                  }
                  RtlWriteULong64ToUser((_QWORD *)v60 + 6, *(_QWORD *)(v62 + 32));
                  goto LABEL_230;
                }
              }
              v91 = *(_DWORD *)(v62 + 52);
            }
            else
            {
              v91 = *(unsigned __int16 *)(v62 + 52);
              v198 = v91;
              if ( v91 )
              {
                v99 = *(unsigned __int16 *)(v62 + 54);
                if ( (unsigned __int16)v99 <= 4u )
                  v99 = 4;
                v91 += v99;
                v198 = v91;
              }
            }
            v92 = (int *)(v60 + 64);
            if ( v61 )
            {
              RtlWriteULongToUser(v92, v91);
              v36 = 0LL;
            }
            else
            {
              *v92 = v91;
            }
            goto LABEL_104;
          }
          if ( v177 != 60 )
          {
            if ( v177 != 63 )
            {
              if ( v177 == 78 )
                goto LABEL_97;
              if ( v177 == 79 )
              {
                if ( (v46[65] & 3) == 1 )
                {
                  v20 = v164;
                  v78 = NtfsQueryDirectoryGetShortName(
                          a1,
                          *(__int64 *)&v163[1],
                          v164,
                          v182,
                          v185,
                          v41,
                          (void ***)&Entry,
                          &v158);
                  v36 = 0LL;
                  if ( v78 )
                  {
                    v79 = 2 * *(_BYTE *)(v78 + 64);
                    v80 = v60 + 80;
                    v61 = v155;
                    if ( v155 )
                      RtlWriteUCharToUser(v80, 2 * *(_BYTE *)(v78 + 64));
                    else
                      *v80 = v79;
                    v81 = (void *)(v78 + 66);
                    v82 = v60 + 82;
                    if ( v155 )
                      RtlCopyToUser(v82, v81, v79);
                    else
                      RtlCopyVolatileMemory(v82, v81, v79);
                    v36 = 0LL;
LABEL_98:
                    if ( v61 )
                    {
                      RtlWriteULong64ToUser((_QWORD *)v60 + 9, v45);
                      v36 = 0LL;
                    }
                    else
                    {
                      *((_QWORD *)v60 + 9) = v45;
                    }
                    v62 = v176;
                    if ( (*(_DWORD *)(v176 + 48) & 0x400) == 0 )
                      goto LABEL_101;
                    v104 = *(_DWORD *)(v176 + 52);
                    v105 = (int *)(v60 + 68);
                    if ( v61 )
                    {
                      RtlWriteULongToUser(v105, v104);
                      v36 = 0LL;
                    }
                    else
                    {
                      *v105 = v104;
                    }
                    if ( (*(_DWORD *)(v62 + 48) & 0x40000) == 0 || !(_DWORD)v45 )
                      goto LABEL_101;
                    v188 = 0;
                    EaSize = NtfsQueryDirectoryGetEaSize(
                               a1,
                               v174,
                               v163[1],
                               (_DWORD)v164,
                               v184,
                               (__int64)&v191,
                               v62,
                               (__int64)&Entry,
                               (__int64)&v159 + 1,
                               (__int64)&v188);
                    v36 = 0LL;
                    if ( EaSize )
                    {
                      v107 = (int *)(v60 + 64);
                      if ( !v61 )
                      {
                        v108 = v188;
LABEL_271:
                        *v107 = v108;
                        goto LABEL_101;
                      }
                      v109 = v188;
                      goto LABEL_274;
                    }
                    goto LABEL_435;
                  }
                  if ( v158 )
                  {
                    v19 = v175;
                    if ( !*(_QWORD *)(v175 + 56) )
                      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 853931LL);
                    v17 = 0;
                    v165 = 0;
                    v18 = *(_QWORD *)&v163[1];
                    goto LABEL_17;
                  }
                }
LABEL_97:
                v61 = v155;
                goto LABEL_98;
              }
              if ( v177 != 80 )
              {
                if ( v177 != 81 )
                  goto LABEL_370;
                if ( (v46[65] & 3) == 1 )
                {
                  v20 = v164;
                  v126 = NtfsQueryDirectoryGetShortName(
                           a1,
                           *(__int64 *)&v163[1],
                           v164,
                           v182,
                           v185,
                           v41,
                           (void ***)&Entry,
                           &v158);
                  v36 = 0LL;
                  if ( v126 )
                  {
                    v127 = 2 * *(_BYTE *)(v126 + 64);
                    v128 = v60 + 96;
                    v61 = v155;
                    if ( v155 )
                      RtlWriteUCharToUser(v128, 2 * *(_BYTE *)(v126 + 64));
                    else
                      *v128 = v127;
                    v129 = (void *)(v126 + 66);
                    v130 = v60 + 98;
                    if ( v155 )
                      RtlCopyToUser(v130, v129, v127);
                    else
                      RtlCopyVolatileMemory(v130, v129, v127);
                    v36 = 0LL;
LABEL_383:
                    if ( v61 )
                    {
                      RtlWriteULong64ToUser((_QWORD *)v60 + 9, v45);
                      v36 = 0LL;
                    }
                    else
                    {
                      *((_QWORD *)v60 + 9) = v45;
                    }
                    if ( v61 )
                    {
                      RtlWriteULong64ToUser((_QWORD *)v60 + 11, 0LL);
                      v36 = 0LL;
                    }
                    else
                    {
                      *((_QWORD *)v60 + 11) = 0LL;
                    }
                    if ( v61 )
                    {
                      RtlWriteULong64ToUser((_QWORD *)v60 + 10, v45);
                      v36 = 0LL;
                    }
                    else
                    {
                      *((_QWORD *)v60 + 10) = v45;
                    }
                    v62 = v176;
                    if ( (*(_DWORD *)(v176 + 48) & 0x400) == 0 )
                      goto LABEL_101;
                    v131 = *(_DWORD *)(v176 + 52);
                    v132 = (int *)(v60 + 68);
                    if ( v61 )
                    {
                      RtlWriteULongToUser(v132, v131);
                      v36 = 0LL;
                    }
                    else
                    {
                      *v132 = v131;
                    }
                    if ( (*(_DWORD *)(v62 + 48) & 0x40000) == 0 || !(_DWORD)v45 )
                      goto LABEL_101;
                    v187 = 0;
                    v133 = NtfsQueryDirectoryGetEaSize(
                             a1,
                             v174,
                             v163[1],
                             (_DWORD)v164,
                             v184,
                             (__int64)&v191,
                             v62,
                             (__int64)&Entry,
                             (__int64)&v159 + 1,
                             (__int64)&v187);
                    v36 = 0LL;
                    if ( v133 )
                    {
                      v107 = (int *)(v60 + 64);
                      if ( !v61 )
                      {
                        v108 = v187;
                        goto LABEL_271;
                      }
                      v109 = v187;
LABEL_274:
                      RtlWriteULongToUser(v107, v109);
                      v36 = 0LL;
                      goto LABEL_101;
                    }
LABEL_435:
                    v38 = 1;
                    v157 = 1;
                    v167 = 1;
                    v179 = 1;
                    v37 = 0;
                    v20 = v164;
                    goto LABEL_71;
                  }
                  if ( v158 )
                  {
                    v19 = v175;
                    if ( !*(_QWORD *)(v175 + 56) )
                      NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 854022LL);
                    v17 = 0;
                    v165 = 0;
                    v18 = *(_QWORD *)&v163[1];
                    goto LABEL_17;
                  }
                }
              }
              v61 = v155;
              goto LABEL_383;
            }
            if ( (v46[65] & 3) == 1 )
            {
              v20 = v164;
              v134 = NtfsQueryDirectoryGetShortName(
                       a1,
                       *(__int64 *)&v163[1],
                       v164,
                       v182,
                       v185,
                       v41,
                       (void ***)&Entry,
                       &v158);
              v36 = 0LL;
              if ( v134 )
              {
                v135 = 2 * *(_BYTE *)(v134 + 64);
                v136 = v60 + 88;
                v61 = v155;
                if ( v155 )
                  RtlWriteUCharToUser(v136, 2 * *(_BYTE *)(v134 + 64));
                else
                  *v136 = v135;
                v137 = (void *)(v134 + 66);
                v138 = v60 + 90;
                if ( v155 )
                  RtlCopyToUser(v138, v137, v135);
                else
                  RtlCopyVolatileMemory(v138, v137, v135);
                v36 = 0LL;
LABEL_420:
                if ( v61 )
                {
                  RtlWriteULong64ToUser((_QWORD *)v60 + 10, 0LL);
                  v36 = 0LL;
                }
                else
                {
                  *((_QWORD *)v60 + 10) = 0LL;
                }
                if ( v61 )
                {
                  RtlWriteULong64ToUser((_QWORD *)v60 + 9, v45);
                  v36 = 0LL;
                }
                else
                {
                  *((_QWORD *)v60 + 9) = v45;
                }
                v62 = v176;
                if ( (*(_DWORD *)(v176 + 48) & 0x400) == 0 )
                  goto LABEL_101;
                v139 = *(_DWORD *)(v176 + 52);
                v140 = (int *)(v60 + 68);
                if ( v61 )
                {
                  RtlWriteULongToUser(v140, v139);
                  v36 = 0LL;
                }
                else
                {
                  *v140 = v139;
                }
                if ( (*(_DWORD *)(v62 + 48) & 0x40000) == 0 || !(_DWORD)v45 )
                  goto LABEL_101;
                v190 = 0;
                v141 = NtfsQueryDirectoryGetEaSize(
                         a1,
                         v174,
                         v163[1],
                         (_DWORD)v164,
                         v184,
                         (__int64)&v191,
                         v62,
                         (__int64)&Entry,
                         (__int64)&v159 + 1,
                         (__int64)&v190);
                v36 = 0LL;
                if ( v141 )
                {
                  v107 = (int *)(v60 + 64);
                  if ( !v61 )
                  {
                    v108 = v190;
                    goto LABEL_271;
                  }
                  v109 = v190;
                  goto LABEL_274;
                }
                goto LABEL_435;
              }
              if ( v158 )
              {
                v19 = v175;
                if ( !*(_QWORD *)(v175 + 56) )
                  NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 853842LL);
                v17 = 0;
                v165 = 0;
                v18 = *(_QWORD *)&v163[1];
                goto LABEL_17;
              }
            }
          }
          v61 = v155;
          goto LABEL_420;
        }
        break;
      }
      if ( Entry == v36 )
      {
        v124 = (char *)ExAllocateFromLookasideListEx(&NtfsIndexContextLookasideList);
        Entry = v124;
        memset(v124 + 88, 0, 0x118uLL);
        memset(v124, 0, 0x58uLL);
        *((_QWORD *)v124 + 12) = v124 + 112;
        *((_WORD *)v124 + 164) = 3;
      }
      else
      {
        NtfsReinitializeIndexContext(a1, (__int64)Entry);
      }
      v36 = 0LL;
      if ( Size_5 )
        goto LABEL_143;
      v41 = (__int64)v46;
      v20 = v164;
      v46 = (char *)NtfsRetrieveOtherFileName(a1, v164, *(__int64 *)&v163[1], v185, (void **)Entry, v182, &v158, 0LL);
      v199 = v46;
      v36 = 0LL;
      if ( v46 )
      {
        if ( (v20[1] & 4) != 0 )
        {
          v85 = NtfsGetQueryFileName((__int64)v20);
          LOBYTE(v86) = v161;
          IsEqual = NtfsFileNameIsInExpression(*(_QWORD *)(v174 + 784), v85, v46, v86);
        }
        else
        {
          NtfsGetQueryFileName((__int64)v20);
          IsEqual = NtfsFileNameIsEqual(*(PCWCH *)(v174 + 784));
        }
        v36 = 0LL;
        if ( IsEqual )
          continue;
        v51 = 2 * (unsigned __int8)v46[64];
        Size = v51;
        goto LABEL_86;
      }
      break;
    }
    if ( !v158 )
      continue;
    break;
  }
  v19 = v175;
  if ( !*(_QWORD *)(v175 + 56) )
    NtfsRaiseStatusInternal(a1, 3221225688LL, 0LL, 0LL, 853700LL);
  v17 = 0;
  v165 = 0;
  v18 = *(_QWORD *)&v163[1];
LABEL_17:
  NtfsCleanupTransaction(a1, v17, 0);
  if ( v17 >= 0 || (unsigned int)(v17 + 2147483643) <= 1 || v17 == -1073741809 )
    NtfsUpdateFileTimestampsForAccess(*(_QWORD *)(v200 + 48), *(_QWORD *)(v18 + 184), v20);
  if ( (_BYTE)v159 )
  {
    NtfsReleaseVcb(a1, v174);
    *(_DWORD *)(a1 + 12) &= ~0x200u;
  }
  v147 = Entry;
  if ( Entry )
  {
    NtfsCleanupIndexContext(a1, (__int64)Entry);
    ExFreeToLookasideListEx(&NtfsIndexContextLookasideList, v147);
  }
  if ( v184 )
  {
    if ( *(_WORD *)v184 == 1794 )
      v151 = (struct _ERESOURCE *)(*(_QWORD *)(v184 + 104) + 64LL);
    else
      v151 = *(struct _ERESOURCE **)(v184 + 8);
    ExReleaseResourceLite(v151);
  }
  v148 = v182;
  if ( v182 )
  {
    v152 = v174;
    ExAcquirePushLockSharedEx(v174 + 656, 0LL);
    _InterlockedDecrement((volatile signed __int32 *)(v148 + 28));
    ExReleasePushLockEx(v152 + 656, 0LL);
    NtfsReleaseFcbEx(a1, v148, 0);
  }
  if ( HIBYTE(v159) )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v18 + 184), 0);
  NtfsCleanupAfterEnumeration(a1, v20);
  if ( v168 )
    TxfDereferenceForDefaultReader((__int64)v20);
  if ( v169 )
    NtfsReleaseIndexCcb(v18, v20);
  if ( P )
    ExFreePoolWithTag(P, 0);
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v20 != v207 )
    DeallocateLocalIndexCcb(v20);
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
  NtfsExtendedCompleteRequestInternal(a1, v19, v17, v19 != 0, v17 >= 0);
  return (unsigned int)v17;
}
