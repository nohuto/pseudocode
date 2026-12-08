/*
 * XREFs of NtfsProcessRepairVerbConnect
 * Callers:
 *     NtfsRepairItem
 * Callees:
 *     memcmp
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsCreateScb
 *     NtfsLookupInFileRecord
 *     NtfsPinMappedData
 *     NtfsPinMftRecord
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReduceFRNArray
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseSingleFileLocksInIrpContext
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsRepairDeferRedirectFRNArray
 *     NtfsRepairDeleteAttribute
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRecoverOrphanFile
 *     NtfsRepairRedirect
 *     NtfsRepairSetFileNameFlags
 *     NtfsRestartChangeValue
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTryOpenFcb
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsVerifyAndFixFileNameInIndex
 *     NtfsVerifyFileNameInIndex
 *     NtfsWriteLog
 */

__int64 __fastcall NtfsProcessRepairVerbConnect(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // r12
  int v7; // r8d
  _QWORD *v8; // rdi
  __int64 v9; // rbx
  void *v10; // rax
  int v11; // r14d
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rcx
  int v15; // ebx
  __int64 v16; // rbx
  __int64 result; // rax
  unsigned int v18; // r9d
  __int64 v19; // rdx
  __int64 v20; // r9
  __int64 v21; // rax
  __int64 v22; // rcx
  __int64 v23; // r9
  __int64 v24; // rcx
  bool v25; // zf
  __int64 v26; // rdx
  __int64 v27; // rax
  __int64 v28; // rbx
  unsigned int v29; // ecx
  char v30; // al
  unsigned int v31; // eax
  int v32; // edx
  int v33; // eax
  __int64 v34; // rcx
  __int64 v35; // rbx
  __int64 v36; // rcx
  __int64 v37; // r9
  int *v38; // rax
  int v39; // ebx
  int v40; // edi
  __int64 v41; // rdx
  __int64 v42; // rcx
  char v43; // cl
  __int64 v44; // rcx
  int v45; // eax
  __int16 *Scb; // rbx
  bool v47; // al
  int v48; // ecx
  char v49; // al
  int v50; // ecx
  __int64 v51; // rcx
  void *v52; // rax
  __int64 v53; // r8
  char *v54; // rcx
  __int64 v55; // r8
  __int64 v56; // rcx
  signed int v57; // eax
  signed int v58; // eax
  int v59; // ebx
  __int16 *v60; // r14
  signed int v61; // eax
  __int64 v62; // r8
  unsigned int v63; // ebx
  LARGE_INTEGER v64; // rax
  signed int v65; // eax
  __int16 *v66; // rax
  char v67; // r11
  int v68; // r8d
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v71; // rcx
  int v72; // eax
  int v73; // eax
  PVOID v74; // rcx
  PVOID *v75; // [rsp+20h] [rbp-208h]
  int v76; // [rsp+20h] [rbp-208h]
  unsigned __int64 FileOffset; // [rsp+30h] [rbp-1F8h]
  char v78; // [rsp+70h] [rbp-1B8h]
  char v79; // [rsp+71h] [rbp-1B7h]
  char v80; // [rsp+73h] [rbp-1B5h]
  char v81; // [rsp+74h] [rbp-1B4h]
  _BYTE v82[11]; // [rsp+75h] [rbp-1B3h] BYREF
  char v83; // [rsp+80h] [rbp-1A8h]
  char v84; // [rsp+81h] [rbp-1A7h]
  char v85; // [rsp+82h] [rbp-1A6h]
  char v86; // [rsp+83h] [rbp-1A5h]
  char v87; // [rsp+84h] [rbp-1A4h]
  _BYTE v88[11]; // [rsp+85h] [rbp-1A3h] BYREF
  char v89; // [rsp+90h] [rbp-198h]
  int v90; // [rsp+94h] [rbp-194h]
  bool v91; // [rsp+98h] [rbp-190h]
  unsigned int v92; // [rsp+9Ch] [rbp-18Ch]
  int v93[2]; // [rsp+A0h] [rbp-188h]
  __int16 *v94; // [rsp+A8h] [rbp-180h]
  int v95[2]; // [rsp+B0h] [rbp-178h]
  __int64 v96; // [rsp+B8h] [rbp-170h]
  int v97; // [rsp+C0h] [rbp-168h]
  int v98; // [rsp+C4h] [rbp-164h]
  unsigned int v99; // [rsp+C8h] [rbp-160h]
  int v100; // [rsp+CCh] [rbp-15Ch] BYREF
  __int16 v101; // [rsp+D0h] [rbp-158h] BYREF
  _QWORD *v102; // [rsp+D8h] [rbp-150h]
  int *v103; // [rsp+E0h] [rbp-148h]
  int v104[2]; // [rsp+E8h] [rbp-140h] BYREF
  unsigned int v105; // [rsp+F0h] [rbp-138h]
  PVOID v106; // [rsp+F8h] [rbp-130h] BYREF
  __int64 v107; // [rsp+100h] [rbp-128h] BYREF
  int v108; // [rsp+108h] [rbp-120h] BYREF
  unsigned int v109; // [rsp+110h] [rbp-118h]
  unsigned int v110; // [rsp+114h] [rbp-114h]
  __int64 v111; // [rsp+118h] [rbp-110h] BYREF
  PVOID Bcb; // [rsp+120h] [rbp-108h] BYREF
  unsigned int v113; // [rsp+128h] [rbp-100h]
  __int64 v114; // [rsp+130h] [rbp-F8h]
  unsigned int *v115; // [rsp+138h] [rbp-F0h]
  unsigned int v116[2]; // [rsp+140h] [rbp-E8h] BYREF
  int *v117; // [rsp+148h] [rbp-E0h]
  __int64 v118; // [rsp+150h] [rbp-D8h]
  __int128 v119; // [rsp+158h] [rbp-D0h] BYREF
  int *v120[12]; // [rsp+170h] [rbp-B8h] BYREF
  __int64 v121; // [rsp+1D0h] [rbp-58h]
  __int64 v122; // [rsp+1D8h] [rbp-50h]
  __int64 v123; // [rsp+1E0h] [rbp-48h]
  __int64 v124; // [rsp+1E8h] [rbp-40h]
  __int64 v125; // [rsp+238h] [rbp+10h] BYREF
  __int64 v126; // [rsp+248h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v124 = v6;
  v122 = v6;
  v107 = *(_QWORD *)(v6 + 32);
  v111 = *(_QWORD *)(v6 + 2LL * *(unsigned __int8 *)(v6 + 45) + 46);
  v7 = *(unsigned __int8 *)(v6 + 45);
  v115 = (unsigned int *)((unsigned int)(2 * v7 + 22) + v6 + 32);
  v105 = *v115;
  v116[1] = v105;
  v8 = (_QWORD *)((unsigned int)(2 * v7 + 26) + v6 + 32);
  v102 = v8;
  v9 = *(_QWORD *)(a1 + 104);
  *(_QWORD *)v93 = v9;
  v123 = v9;
  Bcb = 0LL;
  v106 = 0LL;
  v101 = 0;
  v108 = 0;
  *(_QWORD *)v104 = 0LL;
  v86 = 0;
  v87 = 0;
  *(_QWORD *)v95 = 0LL;
  v100 = 0;
  v10 = memset(v120, 0, 0x58uLL);
  *(_QWORD *)&v82[3] = 0LL;
  v94 = 0LL;
  v11 = -1073741823;
  v96 = 0LL;
  v119 = 0LL;
  v81 = 0;
  v78 = 0;
  LOBYTE(v10) = 0;
  v90 = (int)v10;
  v80 = 0;
  v79 = 0;
  v88[0] = 0;
  v85 = 0;
  v116[0] = 0;
  if ( (*(_DWORD *)(a1 + 16) & 0x40000000) == 0
    && (*(_DWORD *)(*(_QWORD *)(a1 + 144) + 16LL) & 0x40000000) == 0
    && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(v9 + 2160)) )
  {
    *(_DWORD *)(a1 + 12) |= 0x100u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3032388LL);
  }
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    WORD1(v119) = 2 * *(unsigned __int8 *)(v6 + 45);
    LOWORD(v119) = WORD1(v119);
    *((_QWORD *)&v119 + 1) = v6 + 46;
    NtfsRepairLogAddMsg(
      a3,
      0x61B8u,
      L"%I64x%wZ%I64x%x%I64x%I64x%x%x",
      v107,
      &v119,
      v111,
      v105,
      *v8,
      v8[v105 - 1],
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  if ( !*v115 || *v115 > 0x400 )
  {
    *(_QWORD *)(a3 + 96) |= 0x1000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x100040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E456Bu);
    }
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032427LL);
  }
  v12 = v107;
  v13 = v96;
  if ( v107 == v96 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4578u);
    }
    NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032440LL);
  }
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || memcmp((const void *)(v6 + 46), L"$I30", 8uLL) )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v12 = v107;
  }
  v91 = v12 == v111;
  if ( v12 != v111 && v111 != v13 )
  {
    v85 = 1;
    v89 = 1;
    v11 = NtfsTryOpenFcb(a1, *(__int64 *)v93, 13, (__int64 *)&v82[3], v111);
    v98 = v11;
    if ( v11 < 0 )
    {
      if ( v11 != -1073741275 && v11 != -1073741807 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        if ( NtfsStatusDebugFlags
          && (unsigned int)v11 < 0xFFFFFFED
          && v11 != -1073741802
          && (unsigned int)(v11 + 2147483643) > 1
          && v11 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v11, 0x2E45D8u);
        }
        NtfsRaiseStatusInternal(a1, v11, 0, 0, 3032536LL);
      }
    }
    else
    {
      v82[0] = 0;
      v14 = *(_QWORD *)&v82[3];
      if ( (*(_DWORD *)(*(_QWORD *)&v82[3] + 4LL) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 0, 0, *(__int64 *)&v82[3], 0LL, 0LL);
        v14 = *(_QWORD *)&v82[3];
      }
      v15 = *(_DWORD *)(v14 + 176) & 0x10000000;
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v14 + 96) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v82[3] + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)&v82[3] + 96LL) + 656LL, 0LL);
      NtfsTeardownStructures(a1, *(__int64 *)&v82[3], 0LL, 0, v82);
      if ( !v82[0] )
      {
        NtfsReleaseFcbEx(a1, *(__int64 *)&v82[3], 0);
      }
      *(_QWORD *)&v82[3] = 0LL;
      if ( v15 )
      {
        *(_QWORD *)(a3 + 96) |= 0x80000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x8000000040uLL;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E45CCu);
        }
        NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3032524LL);
      }
    }
  }
  *(_DWORD *)&v88[7] = 0;
  v16 = *(_QWORD *)v95;
  while ( 1 )
  {
    result = (__int64)v115;
    v18 = *v115;
    if ( *v115 <= *(_DWORD *)&v88[7] )
    {
      break;
    }
    LOBYTE(result) = 0;
    LODWORD(v96) = result;
    v88[3] = 0;
    v19 = v18 - 1;
    v92 = v18 - 1;
    v20 = (__int64)v102;
    v21 = v102[v19];
    *(_QWORD *)v104 = v21;
    if ( (_DWORD)v21 == 6
      || (v22 = *(_QWORD *)(*(_QWORD *)v93 + 176LL)) != 0 && (_DWORD)v21 == *(_DWORD *)(*(_QWORD *)(v22 + 184) + 8LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140098E70 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17920;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      v34 = v20;
      goto LABEL_238;
    }
    v118 = (unsigned __int64)(unsigned int)v21 << *(_BYTE *)(*(_QWORD *)v93 + 492LL);
    NtfsAcquireSharedFcb((GUID *)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v93 + 48LL) + 184LL), 0LL, 0);
    v81 = 1;
    v24 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v93 + 48LL) + 32LL);
    v25 = v118 == v24;
    if ( v118 >= v24 )
    {
      goto LABEL_232;
    }
    if ( LOWORD(v104[1]) )
    {
      v25 = v118 == v24;
LABEL_232:
      if ( v25 && LOWORD(v104[1]) )
      {
        _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
      }
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17965;
      *(_QWORD *)(a3 + 96) |= 0x400uLL;
      *(_QWORD *)(a2 + 112) |= 4uLL;
LABEL_236:
      --*v115;
      goto LABEL_239;
    }
    NtfsQueryMftRecord(a1, *(__int64 *)v93, v104, v23, &v101, 0LL, &v108);
    if ( (v108 & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 17995;
      *(_QWORD *)(a3 + 96) |= 0x800uLL;
LABEL_45:
      *(_QWORD *)(a2 + 112) |= 1uLL;
      goto LABEL_236;
    }
    if ( (v108 & 2) == 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)&xmmword_140098E70, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18014;
      *(_QWORD *)(a3 + 96) |= 0x2000uLL;
      *(_QWORD *)(a2 + 112) |= 8uLL;
      goto LABEL_236;
    }
    if ( v101 != HIWORD(v104[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18031;
LABEL_50:
      *(_QWORD *)(a3 + 96) |= 0x1000uLL;
      *(_QWORD *)(a2 + 112) |= 2uLL;
      goto LABEL_236;
    }
    LODWORD(v75) = 34;
    v16 = NtfsCreateFcb(a1, *(__int64 *)v93, 0LL, *(_QWORD *)v104, v75, &v100);
    *(_QWORD *)v95 = v16;
    v80 = 1;
    v26 = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v93 + 48LL) + 184LL);
    if ( v16 == v26 || v16 == *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v93 + 56LL) + 184LL) )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140098E70 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18072;
      *(_QWORD *)(a3 + 96) |= 0x20000uLL;
      goto LABEL_72;
    }
    NtfsReleaseFcbEx(a1, v26, 0);
    v81 = 0;
    *(_DWORD *)(a1 + 4) |= 0x10000u;
    v27 = NtfsAcquireFcbWithPaging(a1, v16, 0LL, 0);
    LOBYTE(v27) = 1;
    v90 = v27;
    v28 = *(_QWORD *)v93;
    ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)v93 + 656LL), 0);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)v95 + 28LL));
    ExReleasePushLockEx(v28 + 656, 0LL);
    v80 = 0;
    v29 = 0;
    v109 = 0;
    v16 = *(_QWORD *)v95;
    while ( v29 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v29 + 48) == *(_QWORD *)v95 )
      {
        v30 = 1;
        v86 = 1;
        goto LABEL_59;
      }
      v109 = ++v29;
    }
    v30 = 0;
    v86 = 0;
LABEL_59:
    v87 = v30;
    if ( a1 )
    {
      v31 = 0;
      v110 = 0;
      while ( v31 < 2 )
      {
        if ( *(_QWORD *)(a1 + 8LL * v31 + 48) == v16 )
        {
          *(_QWORD *)(a1 + 8LL * v31 + 48) = 0LL;
        }
        v110 = ++v31;
      }
    }
    *(_DWORD *)(a1 + 4) &= ~0x10000u;
    *(_DWORD *)(v16 + 4) |= 0x400000u;
    NtfsPinMftRecord(a1, *(__int64 *)v93, (unsigned int *)v104, 0LL, &Bcb, &v106, 0LL);
    v32 = *(_DWORD *)(v16 + 4);
    if ( (v32 & 1) != 0 || (v100 & 2) != 0 || (*((_BYTE *)v106 + 22) & 1) == 0 )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18152;
      *(_QWORD *)(a3 + 96) |= 0x4000uLL;
      goto LABEL_45;
    }
    v33 = HIWORD(v104[1]);
    if ( *((_WORD *)v106 + 8) != HIWORD(v104[1]) )
    {
      _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18169;
      goto LABEL_50;
    }
    if ( (v32 & 0x20100) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140098E70 + 2, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18183;
      *(_QWORD *)(a3 + 96) |= 0x40000uLL;
      goto LABEL_72;
    }
    if ( (v32 & 4) != 0 && (v100 & 1) != 0 )
    {
      _InterlockedAdd((_DWORD *)&xmmword_140098E70 + 3, 1u);
      *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 18199;
      *(_QWORD *)(a3 + 96) |= 0x10000uLL;
LABEL_72:
      *(_QWORD *)(a2 + 112) |= 0x50uLL;
      goto LABEL_73;
    }
    if ( v111 != v13 )
    {
      goto LABEL_157;
    }
    v35 = v13;
    v121 = v13;
    v88[2] = 0;
    LOBYTE(v33) = 0;
    v97 = v33;
    v88[4] = 0;
    v84 = 0;
    memset(v120, 0, 0x58uLL);
    while ( NtfsLookupInFileRecord(
              a1,
              *(__int64 *)v95,
              (_DWORD *)(*(_QWORD *)v95 + 8LL),
              48LL,
              &NtfsEmptyString,
              0LL,
              0,
              0LL,
              0,
              (__int64)v120) )
    {
      v83 = 0;
      v38 = v120[0];
      v103 = v120[0];
      v117 = v120[0];
      if ( *((_BYTE *)v120[0] + 8) )
      {
        v39 = v95[0];
        v40 = v95[0] + 8;
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0x145002E4759LL,
          v37,
          (_DWORD *)(*(_QWORD *)v95 + 8LL),
          *(__int64 *)v95,
          0);
        NtfsAttachRepairInfoPriv(a1, 256, (__int64)v103, 0x145002E4759LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E4759u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, v40, v39, 3032921LL);
      }
      v41 = *((unsigned __int16 *)v120[0] + 10);
      v114 = v41;
      v42 = *(_QWORD *)((char *)v120[0] + v41);
      if ( v42 == v13 )
      {
        v85 = 1;
        v89 = 1;
        v83 = 1;
        goto LABEL_97;
      }
      if ( v42 == v35 )
      {
        v43 = v88[2];
        v83 = v88[2];
      }
      else
      {
        v11 = NtfsTryOpenFcb(a1, *(__int64 *)v93, 13, (__int64 *)&v82[3], *(_QWORD *)((char *)v120[0] + v41));
        v98 = v11;
        if ( v11 < 0 )
        {
          if ( v11 != -1073741275 && v11 != -1073741807 )
          {
            *(_QWORD *)(a2 + 112) |= 0x40uLL;
            if ( NtfsStatusDebugFlags
              && (unsigned int)v11 < 0xFFFFFFED
              && v11 != -1073741802
              && (unsigned int)(v11 + 2147483643) > 1
              && v11 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v11, 0x2E47C9u);
            }
            NtfsRaiseStatusInternal(a1, v11, 0, 0, 3033033LL);
          }
        }
        else
        {
          v88[1] = 0;
          v44 = *(_QWORD *)&v82[3];
          if ( (*(_DWORD *)(*(_QWORD *)&v82[3] + 4LL) & 8) == 0 )
          {
            NtfsUpdateFcbInfoFromDisk(a1, 0, 0, *(__int64 *)&v82[3], 0LL, 0LL);
            v44 = *(_QWORD *)&v82[3];
          }
          v45 = *(_DWORD *)(v44 + 176);
          v83 = (v45 & 0x10000000) != 0;
          if ( (v45 & 0x10000000) != 0 )
          {
            Scb = NtfsCreateScb(a1, v44, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
            v94 = Scb;
            NtfsAcquireSharedFcb((GUID *)a1, *((_QWORD *)Scb + 23), (__int64)Scb, 0);
            v47 = NtfsVerifyFileNameInIndex((_QWORD *)a1, *(__int64 *)v95, (__int64)v103, (__int64)Scb);
            v48 = (unsigned __int8)v96;
            if ( v47 )
            {
              v48 = 1;
            }
            LODWORD(v96) = v48;
            v88[3] = v48;
            NtfsReleaseFcbEx(a1, *((_QWORD *)Scb + 23), 0);
            v78 = 0;
            v44 = *(_QWORD *)&v82[3];
          }
          ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v44 + 96) + 656LL), 0);
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v82[3] + 28LL));
          ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)&v82[3] + 96LL) + 656LL, 0LL);
          NtfsTeardownStructures(a1, *(__int64 *)&v82[3], 0LL, 0, &v88[1]);
          if ( !v88[1] )
          {
            NtfsReleaseFcbEx(a1, *(__int64 *)&v82[3], 0);
          }
          *(_QWORD *)&v82[3] = 0LL;
        }
        v38 = v103;
        v41 = v114;
        v35 = *(_QWORD *)((char *)v103 + v114);
        v121 = v35;
        v43 = v83;
        v88[2] = v83;
      }
      if ( v43 )
      {
LABEL_97:
        if ( !(_BYTE)v96 )
        {
          goto LABEL_111;
        }
        v49 = *((_BYTE *)v38 + v41 + 65);
        v50 = (unsigned __int8)v97;
        if ( (v49 & 2) != 0 )
        {
          v50 = 1;
        }
        v97 = v50;
        v88[4] = v50;
        if ( (v49 & 1) != 0 )
        {
          v84 = 1;
        }
      }
      else
      {
LABEL_111:
        NtfsRepairDeleteAttribute(a1, *(__int64 *)v95, 0LL, v120, v76, (__int64)v38, a2, a3);
        NtfsCleanupAttributeContext(v51, v120);
        v52 = memset(v120, 0, 0x58uLL);
        LOBYTE(v52) = 0;
        LODWORD(v96) = (_DWORD)v52;
        v88[3] = 0;
        v84 = 0;
        v97 = (int)v52;
        v88[4] = 0;
      }
    }
    NtfsCleanupAttributeContext(v36, v120);
    v79 = 0;
    if ( (_BYTE)v97 == v84 )
    {
      v16 = *(_QWORD *)v95;
    }
    else
    {
      memset(v120, 0, 0x58uLL);
      v16 = *(_QWORD *)v95;
      do
      {
        if ( !NtfsLookupInFileRecord(
                a1,
                v16,
                (_DWORD *)(v16 + 8),
                48LL,
                &NtfsEmptyString,
                0LL,
                0,
                0LL,
                0,
                (__int64)v120) )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags
            && v11 != 294
            && v11
            && (unsigned int)(v11 - 298) > 1
            && (unsigned int)v11 < 0xFFFFFFED
            && v11 != -1073741608
            && v11 != -1073741802
            && v11 != -1073741807
            && (unsigned int)(v11 + 2147483643) > 1
            && v11 != 259 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v11, 0x2E4826u);
          }
          NtfsRaiseStatusInternal(a1, v11, 0, 0, 3033126LL);
        }
        v103 = v120[0];
        v117 = v120[0];
        v53 = *((unsigned __int16 *)v120[0] + 10);
        v54 = (char *)v120[0] + v53;
      }
      while ( (!(_BYTE)v97 || (v54[65] & 2) == 0) && (!v84 || (v54[65] & 1) == 0) );
      v114 = *(_QWORD *)((char *)v120[0] + v53);
      v106 = v120[1];
      if ( v120[6] )
      {
        v55 = *((unsigned int *)v120[4] + 4);
      }
      else
      {
        v55 = *(unsigned int *)(v16 + 8);
      }
      NtfsPinMappedData(
        a1,
        *(_QWORD *)(*(_QWORD *)(v16 + 96) + 48LL),
        (LARGE_INTEGER)(v55 << *(_BYTE *)(*(_QWORD *)(v16 + 96) + 492LL)),
        *(unsigned int *)(*(_QWORD *)(v16 + 96) + 360LL),
        (PVOID *)&v120[2]);
      LOBYTE(FileOffset) = 0;
      NtfsRepairSetFileNameFlags(a1, v16, (__int64)v106, (__int64)v103, (__int64)v120, a3, FileOffset);
      NtfsCleanupAttributeContext(v56, v120);
      v79 = 0;
      if ( v114 != v13 )
      {
        v88[5] = 0;
        v57 = NtfsTryOpenFcb(a1, *(__int64 *)v93, 12, (__int64 *)&v82[3], v114);
        v11 = v57;
        v98 = v57;
        if ( v57 == -1073741275 || v57 == -1073741807 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags
            && (unsigned int)(v57 - 298) > 1
            && v57 != -1073741807
            && (unsigned int)(v57 + 2147483643) > 1 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v57, 0x2E4857u);
          }
          NtfsRaiseStatusInternal(a1, v11, 0, 0, 3033175LL);
        }
        if ( v57 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v57 < 0xFFFFFFED
            && v57 != -1073741802
            && (unsigned int)(v57 + 2147483643) > 1
            && v57 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v57, 0x2E4861u);
          }
          NtfsRaiseStatusInternal(a1, v11, 0, 0, 3033185LL);
        }
        v94 = NtfsCreateScb(a1, *(__int64 *)&v82[3], 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
        NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v94, 0);
        NtfsVerifyAndFixFileNameInIndex((_QWORD *)a1, v16, (__int64)v103, (__int64)v94, a3, v88);
        NtfsReleaseFcbEx(a1, *((_QWORD *)v94 + 23), 0);
        v78 = 0;
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(*(_QWORD *)&v82[3] + 96LL) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v82[3] + 28LL));
        ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)&v82[3] + 96LL) + 656LL, 0LL);
        NtfsTeardownStructures(a1, *(__int64 *)&v82[3], 0LL, 0, &v88[5]);
        if ( !v88[5] )
        {
          NtfsReleaseFcbEx(a1, *(__int64 *)&v82[3], 0);
        }
        *(_QWORD *)&v82[3] = 0LL;
      }
    }
LABEL_157:
    if ( v91 || v85 )
    {
      memset(v120, 0, 0x58uLL);
      v79 = 1;
      v82[0] = 0;
      while ( NtfsLookupInFileRecord(
                a1,
                v16,
                (_DWORD *)(v16 + 8),
                48LL,
                &NtfsEmptyString,
                0LL,
                0,
                0LL,
                0,
                (__int64)v120) )
      {
        v103 = v120[0];
        v117 = v120[0];
        v106 = v120[1];
        if ( *((_BYTE *)v120[0] + 8) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 0x112002E48C2LL, 0LL, (_DWORD *)(v16 + 8), v16, 0);
          NtfsAttachRepairInfoPriv(a1, 256, (__int64)v103, 0x112002E48C2LL);
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x2E48C2u);
          }
          NtfsRaiseStatusInternal(a1, -1073741566, v16 + 8, v16, 3033282LL);
        }
        v114 = *((unsigned __int16 *)v120[0] + 10);
        if ( *(_QWORD *)((char *)v120[0] + v114) == v111 )
        {
          if ( v85 )
          {
            LODWORD(v96) = LODWORD(v120[0]) - LODWORD(v120[1]);
            if ( v120[6] )
            {
              v62 = *((unsigned int *)v120[4] + 4);
            }
            else
            {
              v62 = *(unsigned int *)(v16 + 8);
            }
            NtfsPinMappedData(
              a1,
              *(_QWORD *)(*(_QWORD *)(v16 + 96) + 48LL),
              (LARGE_INTEGER)(v62 << *(_BYTE *)(*(_QWORD *)(v16 + 96) + 492LL)),
              *(unsigned int *)(*(_QWORD *)(v16 + 96) + 360LL),
              (PVOID *)&v120[2]);
            v63 = (unsigned __int16)v114;
            v64 = NtfsWriteLog(
                    a1,
                    *(_QWORD *)(*(_QWORD *)v93 + 48LL),
                    v120[2],
                    7,
                    (unsigned __int64 *)&v107,
                    8,
                    7,
                    (unsigned __int64 *)&v111,
                    8,
                    v118,
                    v96,
                    v114,
                    *(_DWORD *)(*(_QWORD *)v93 + 360LL));
            *((LARGE_INTEGER *)v106 + 1) = v64;
            NtfsRestartChangeValue((__int64)v106, v96, v63, &v107, 8u, 0);
            *(_DWORD *)(a3 + 12) |= 1u;
            v16 = *(_QWORD *)v95;
          }
          if ( *(_QWORD *)&v82[3] )
          {
            v66 = v94;
          }
          else
          {
            v65 = NtfsTryOpenFcb(a1, *(__int64 *)v93, 12, (__int64 *)&v82[3], v107);
            v11 = v65;
            v98 = v65;
            if ( v65 == -1073741275 || v65 == -1073741807 )
            {
              *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
              *(_QWORD *)(a2 + 112) |= 0x800040uLL;
              if ( NtfsStatusDebugFlags )
              {
                NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4904u);
              }
              NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033348LL);
            }
            if ( v65 < 0 )
            {
              *(_QWORD *)(a2 + 112) |= 0x40uLL;
              if ( NtfsStatusDebugFlags
                && (unsigned int)v65 < 0xFFFFFFED
                && v65 != -1073741802
                && (unsigned int)(v65 + 2147483643) > 1
                && v65 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal(a1, v65, 0x2E490Eu);
              }
              NtfsRaiseStatusInternal(a1, v11, 0, 0, 3033358LL);
            }
            v66 = NtfsCreateScb(a1, *(__int64 *)&v82[3], 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
            v94 = v66;
          }
          NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v66, 0);
          NtfsVerifyAndFixFileNameInIndex((_QWORD *)a1, v16, (__int64)v103, (__int64)v94, a3, v88);
          NtfsReleaseFcbEx(a1, *((_QWORD *)v94 + 23), 0);
          v78 = 0;
          v82[0] = 1;
          if ( v88[0] )
          {
            *(_QWORD *)(a2 + 112) |= 0x400000040uLL;
            NtfsRepairDeferRedirectFRNArray((__int64)v102, v92, &v88[7]);
            goto LABEL_240;
          }
        }
        else
        {
          v82[0] = 1;
        }
      }
      if ( v82[0] )
      {
LABEL_160:
        if ( (*(_DWORD *)(a3 + 12) & 1) != 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x400uLL;
        }
        NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
        goto LABEL_236;
      }
      *(_QWORD *)(a2 + 112) |= 0x800000040uLL;
    }
    else
    {
      if ( (_BYTE)v96 )
      {
        goto LABEL_160;
      }
      if ( *(_QWORD *)&v82[3] )
      {
        v60 = v94;
      }
      else
      {
        v58 = NtfsTryOpenFcb(a1, *(__int64 *)v93, 12, (__int64 *)&v82[3], v107);
        v59 = v58;
        v98 = v58;
        if ( v58 == -1073741275 || v58 == -1073741807 )
        {
          *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x800040uLL;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E49B0u);
          }
          NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033520LL);
        }
        if ( v58 < 0 )
        {
          *(_QWORD *)(a2 + 112) |= 0x40uLL;
          if ( NtfsStatusDebugFlags
            && (unsigned int)v58 < 0xFFFFFFED
            && v58 != -1073741802
            && (unsigned int)(v58 + 2147483643) > 1
            && v58 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v58, 0x2E49BAu);
          }
          NtfsRaiseStatusInternal(a1, v59, 0, 0, 3033530LL);
        }
        if ( (*(_DWORD *)(*(_QWORD *)&v82[3] + 176LL) & 0x10000000) == 0 )
        {
          *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
          *(_QWORD *)(a2 + 112) |= 0x800040uLL;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E49C3u);
          }
          NtfsRaiseStatusInternal(a1, -1073741811, 0, 0, 3033539LL);
        }
        v60 = NtfsCreateScb(a1, *(__int64 *)&v82[3], 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
        v94 = v60;
        v16 = *(_QWORD *)v95;
      }
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, (__int64)v60, 0);
      v78 = 1;
      v61 = NtfsRepairRecoverOrphanFile((_DWORD *)a1, v16, (_CC_FILE_SIZES *)v60, v116, a3, a2);
      v11 = v61;
      v98 = v61;
      if ( v61 != 1073743879 )
      {
        if ( v61 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v61 < 0xFFFFFFED
            && v61 != -1073741802
            && v61 != -1073741807
            && (unsigned int)(v61 + 2147483643) > 1
            && v61 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v61, 0x2E49F1u);
          }
          NtfsRaiseStatusInternal(a1, v11, 0, 0, 3033585LL);
        }
        NtfsReleaseFcbEx(a1, *((_QWORD *)v94 + 23), 0);
        v78 = 0;
        goto LABEL_236;
      }
    }
LABEL_73:
    LODWORD(v19) = v92;
    v34 = (__int64)v102;
LABEL_238:
    NtfsRepairDeferRedirectFRNArray(v34, v19, &v88[7]);
LABEL_239:
    v67 = v78;
LABEL_240:
    if ( v67 )
    {
      NtfsReleaseFcbEx(a1, *((_QWORD *)v94 + 23), 0);
      v78 = 0;
    }
    if ( *(_QWORD *)&v82[3] )
    {
      LOBYTE(v125) = 0;
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(*(_QWORD *)&v82[3] + 96LL) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v82[3] + 28LL));
      ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)&v82[3] + 96LL) + 656LL, 0LL);
      NtfsTeardownStructures(a1, *(__int64 *)&v82[3], 0LL, 0, &v125);
      if ( !(_BYTE)v125 )
      {
        NtfsReleaseFcbEx(a1, *(__int64 *)&v82[3], 0);
      }
      *(_QWORD *)&v82[3] = 0LL;
    }
    if ( v16 )
    {
      if ( v80 )
      {
        ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v16 + 96) + 656LL), 0);
        _InterlockedDecrement((volatile signed __int32 *)(v16 + 28));
        ExReleasePushLockEx(*(_QWORD *)(v16 + 96) + 656LL, 0LL);
        v80 = 0;
      }
      LOBYTE(v68) = v90;
      if ( (_BYTE)v90 )
      {
        if ( v86 )
        {
          v113 = 0;
          for ( i = 0; ; ++i )
          {
            v113 = i;
            if ( i >= 2 )
            {
              break;
            }
            if ( *(_QWORD *)(a1 + 8LL * i + 48) )
            {
              NtfsReleaseSingleFileLocksInIrpContext(a1);
              break;
            }
          }
          v99 = 0;
          for ( j = 0; ; ++j )
          {
            v99 = j;
            if ( j >= 2 )
            {
              break;
            }
            v71 = *(_QWORD *)(a1 + 8LL * j + 48);
            if ( !v71 || v71 == v16 )
            {
              *(_QWORD *)(a1 + 8LL * j + 48) = v16;
              break;
            }
          }
          v86 = 0;
          v87 = 0;
          LOBYTE(v68) = v90;
        }
        if ( (_BYTE)v68 )
        {
          v72 = *(_DWORD *)(v16 + 8);
          if ( (!v72 || v72 == 6) && !*(_WORD *)(v16 + 12) )
          {
            NtfsReleaseFcbWithPaging(a1, v16);
            LOBYTE(v68) = 0;
            v90 = v68;
          }
          if ( (_BYTE)v68 )
          {
            if ( (v100 & 1) == 0 && !*(_DWORD *)(v16 + 24) )
            {
              LOBYTE(v126) = 0;
              NtfsTeardownStructures(a1, v16, 0LL, 1, &v126);
              v68 = (unsigned __int8)v90;
              if ( (_BYTE)v126 )
              {
                v68 = 0;
              }
              v90 = v68;
            }
            if ( (_BYTE)v68 )
            {
              NtfsReleaseFcbWithPaging(a1, v16);
              LOBYTE(v73) = 0;
              v90 = v73;
            }
          }
        }
      }
    }
    v74 = Bcb;
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    if ( v79 )
    {
      NtfsCleanupAttributeContext((__int64)v74, v120);
      v79 = 0;
    }
    if ( v81 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)v93 + 48LL) + 184LL), 0);
      v81 = 0;
    }
  }
  if ( v18 )
  {
    NtfsReduceFRNArray(v124, (__int64)v102, v105, v18);
    return NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
  }
  else
  {
    *v115 = v105;
  }
  return result;
}
