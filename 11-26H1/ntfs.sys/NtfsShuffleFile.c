/*
 * XREFs of NtfsShuffleFile
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0pdpwwpiwd_EtwWriteTransfer
 *     McTemplateU0ppwwdpiwd_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsAddAllocation
 *     NtfsAddAttributeAllocation
 *     NtfsAddNtfsMcbEntry
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCacheCoherencyFlush
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsConvertToNonresident
 *     NtfsDecodeFileObject
 *     NtfsDeleteAllocation
 *     NtfsDeleteAllocationInternal
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFixupQuota
 *     NtfsLookupInFileRecord
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsRemoveNtfsMcbEntry
 *     NtfsSetBothCacheSizes
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnloadNtfsMcbRange
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateScbFromAttribute
 *     NtfsWriteFileSizes
 */

__int64 __fastcall NtfsShuffleFile(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  int v5; // r12d
  unsigned __int16 *v6; // rdi
  unsigned int v7; // ebx
  unsigned int v8; // r8d
  _IRP *MasterIrp; // r15
  __int64 MdlAddress; // r8
  __int64 v12; // rdi
  char v13; // r14
  __int64 v14; // rcx
  LONGLONG v15; // rdx
  __int64 v16; // rcx
  int v17; // ebx
  unsigned __int64 v18; // rdi
  __int64 v19; // r13
  unsigned __int16 *v20; // r14
  __int64 v21; // r10
  unsigned int v22; // eax
  __int64 *Pointer; // r12
  unsigned int i; // eax
  __int64 *v25; // rcx
  unsigned int j; // eax
  __int64 *v27; // rcx
  int v28; // ebx
  unsigned int v29; // r8d
  int v30; // r14d
  __int64 v31; // r10
  unsigned int v32; // eax
  int v33; // r9d
  int Flags; // edx
  __int64 v35; // r8
  unsigned int v36; // eax
  unsigned __int16 v37; // cx
  __int64 v38; // rcx
  LONGLONG v39; // rax
  LONGLONG v40; // r12
  __int64 v41; // rdx
  ULONG Length; // eax
  unsigned int v43; // eax
  __int64 v44; // r9
  __int64 v45; // rcx
  char v46; // cl
  __int64 v47; // rax
  __int64 v48; // r15
  LONGLONG v49; // r13
  __int64 v50; // r12
  __int64 v51; // r14
  __int64 v52; // r13
  signed __int64 v53; // rcx
  signed __int64 v54; // r9
  signed __int64 v55; // r10
  signed __int64 v56; // rcx
  int v57; // edx
  signed __int64 v58; // r9
  signed __int64 v59; // r8
  signed __int64 v60; // r8
  _QWORD *v61; // r12
  __int64 v62; // rcx
  __int64 v63; // r9
  LONGLONG v64; // r15
  LONGLONG v65; // r9
  unsigned __int64 v66; // r8
  __int64 v67; // r14
  __int64 v68; // r15
  __int64 v69; // rax
  __int64 v70; // r13
  __int64 v71; // rax
  __int64 v72; // rax
  __int64 v73; // r12
  signed __int64 v74; // r10
  signed __int64 v75; // rcx
  int v76; // edx
  signed __int64 v77; // r8
  signed __int64 v78; // r9
  signed __int64 v79; // rcx
  signed __int64 v80; // r9
  __int64 v81; // r9
  signed __int64 v82; // r8
  PVOID *v83; // r14
  __int64 v84; // rax
  PVOID v85; // r15
  PLONGLONG v86; // [rsp+98h] [rbp-1D8h]
  __int64 v87; // [rsp+A8h] [rbp-1C8h]
  char v88; // [rsp+F8h] [rbp-178h]
  char v89; // [rsp+F9h] [rbp-177h]
  char v90; // [rsp+FAh] [rbp-176h]
  __int64 v91; // [rsp+108h] [rbp-168h] BYREF
  LONGLONG v92; // [rsp+110h] [rbp-160h] BYREF
  int v93[2]; // [rsp+118h] [rbp-158h] BYREF
  unsigned __int64 v94; // [rsp+120h] [rbp-150h] BYREF
  _IO_STATUS_BLOCK v95; // [rsp+128h] [rbp-148h] BYREF
  __int64 v96; // [rsp+138h] [rbp-138h] BYREF
  LARGE_INTEGER NewFileSize; // [rsp+140h] [rbp-130h] BYREF
  unsigned int v98; // [rsp+148h] [rbp-128h]
  unsigned int v99; // [rsp+14Ch] [rbp-124h]
  LONGLONG v100; // [rsp+150h] [rbp-120h]
  __int64 v101; // [rsp+158h] [rbp-118h] BYREF
  LONGLONG v102; // [rsp+160h] [rbp-110h] BYREF
  __int128 v103; // [rsp+168h] [rbp-108h]
  __int128 v104; // [rsp+178h] [rbp-F8h]
  __int128 v105; // [rsp+188h] [rbp-E8h]
  LONGLONG v106[2]; // [rsp+198h] [rbp-D8h] BYREF
  PVOID v107[12]; // [rsp+1A8h] [rbp-C8h] BYREF
  __int128 v108; // [rsp+208h] [rbp-68h]
  __int128 v109; // [rsp+218h] [rbp-58h]
  __int128 v110; // [rsp+228h] [rbp-48h]
  char v112; // [rsp+288h] [rbp+18h]
  _FILE_OBJECT *FileObject; // [rsp+290h] [rbp+20h]

  memset(v107, 0, 0x58uLL);
  v91 = 0LL;
  v95.Pointer = 0LL;
  v94 = 0LL;
  v96 = 0LL;
  NewFileSize.QuadPart = 0LL;
  *(_QWORD *)v93 = 0LL;
  v101 = 0LL;
  v92 = 0LL;
  v95.Information = 0LL;
  v89 = 0;
  v90 = 0;
  v88 = 0;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  v5 = NtfsDecodeFileObject(a1, FileObject, &v91, &v95, &v94, &v96, 1);
  if ( a2->RequestorMode )
  {
    if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      if ( v96 )
      {
        v6 = (unsigned __int16 *)(v96 + 16);
      }
      else
      {
        v6 = 0LL;
      }
      McTemplateU0ppwwdpiwd_EtwWriteTransfer(*v6 >> 1, &fsctrl_c41814, KeGetCurrentThread());
    }
    v7 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A366u);
    }
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A378u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741790, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1221497;
    goto LABEL_274;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x18 )
  {
    v7 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A383u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741789, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1221508;
    goto LABEL_274;
  }
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  MdlAddress = (__int64)MasterIrp->MdlAddress;
  *(_QWORD *)&v103 = MdlAddress;
  if ( !MdlAddress )
  {
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, a2 != 0LL, 1);
    return 0LL;
  }
  v12 = v91;
  if ( (*(_DWORD *)(v91 + 4) & 0x2000000) != 0 )
  {
    v7 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x12A399u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741662, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1221530;
    goto LABEL_274;
  }
  if ( MdlAddress <= 0 )
  {
    v13 = 0;
    v112 = 0;
    MdlAddress = -MdlAddress;
    *(_QWORD *)&v103 = MdlAddress;
  }
  else
  {
    v13 = 1;
    v112 = 1;
  }
  v14 = *(_QWORD *)&MasterIrp->Type;
  v15 = *(_QWORD *)&MasterIrp->Type + MdlAddress;
  v102 = v15;
  if ( v14 < 0
    || (((unsigned int)v14 | (unsigned int)MdlAddress) & *(_DWORD *)(v91 + 480)) != 0
    || v15 < 0
    || v15 <= v14
    || v15 > *(_QWORD *)(v91 + 7776) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A3AEu);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1221551;
LABEL_274:
    NtfsStatusTraceAndDebugInternal(0LL, v7, v8);
    return v7;
  }
  if ( v13 && (MasterIrp->Flags & 1) == 0 )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12A3C9u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741637, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v7;
    }
    v8 = 1221578;
    goto LABEL_274;
  }
  NtfsAcquireSharedVcb(a1, v91, 1);
  v17 = *(_DWORD *)(v12 + 4);
  if ( (v17 & 0x8000823) != 1 )
  {
    if ( (v17 & 0x20) != 0 )
    {
      v7 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000189, 0x12A3D6u);
      }
      v18 = v94;
      goto LABEL_241;
    }
    v19 = 2LL;
    if ( (v17 & 2) != 0 )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
        || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) == 0 )
      {
        v18 = v94;
      }
      else
      {
        v20 = (unsigned __int16 *)(v96 + 16);
        if ( !v96 )
        {
          v20 = 0LL;
        }
        v21 = *(_QWORD *)(v12 + 248);
        v22 = *(unsigned __int16 *)(v21 + 6);
        if ( v22 > 0x40 || (v22 & 1) != 0 )
        {
          LOWORD(v22) = 0;
        }
        *(_QWORD *)&v103 = (unsigned __int16)v22;
        *((_QWORD *)&v103 + 1) = v21 + 32;
        v108 = v103;
        v18 = v94;
        McTemplateU0pdpwwpiwd_EtwWriteTransfer(
          *v20 >> 1,
          &fsctrl_c41948,
          (__int64)KeGetCurrentThread(),
          v5,
          v91,
          *(_WORD *)(v91 + 7872) >> 1,
          *(_QWORD *)(v91 + 7880),
          (unsigned __int16)v22 >> 1,
          v21 + 32,
          *(_QWORD *)(v94 + 184),
          *(_QWORD *)(*(_QWORD *)(v94 + 184) + 8LL),
          *v20 >> 1,
          *((_QWORD *)v20 + 1),
          v17);
      }
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A3ECu);
      }
    }
    else
    {
      v7 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000026E, 0x12A3F4u);
      }
      v18 = v94;
    }
    goto LABEL_242;
  }
  v18 = v94;
  Pointer = (__int64 *)v95.Pointer;
  if ( *(_QWORD *)(v94 + 16) )
  {
    if ( NtfsAcquirePagingResourceExclusive(a1, (__int64)v95.Pointer, 1u) )
    {
      v98 = 0;
      for ( i = 0; ; ++i )
      {
        v98 = i;
        if ( i >= 2 )
        {
          break;
        }
        v25 = *(__int64 **)(a1 + 8LL * i + 48);
        if ( !v25 || v25 == Pointer )
        {
          *(_QWORD *)(a1 + 8LL * i + 48) = Pointer;
          break;
        }
      }
    }
    v89 = 1;
  }
  NtfsAcquireExclusiveScbEx((_QWORD *)a1, v18, 0);
  v90 = 1;
  v16 = 0LL;
  if ( !v89 && *(_QWORD *)(v18 + 16) )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v18 + 184), 0);
    if ( NtfsAcquirePagingResourceExclusive(a1, (__int64)Pointer, 1u) )
    {
      v99 = 0;
      for ( j = 0; ; ++j )
      {
        v99 = j;
        if ( j >= 2 )
        {
          break;
        }
        v27 = *(__int64 **)(a1 + 8LL * j + 48);
        if ( !v27 || v27 == Pointer )
        {
          *(_QWORD *)(a1 + 8LL * j + 48) = Pointer;
          break;
        }
      }
    }
    v89 = 1;
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, v18, 0);
    v90 = 1;
  }
  v28 = *(_DWORD *)(v18 + 512);
  if ( (v28 & 0x40) != 0 )
  {
    v7 = -1073741533;
    if ( NtfsStatusDebugFlags )
    {
      v29 = 1221653;
      goto LABEL_240;
    }
    goto LABEL_241;
  }
  if ( (v28 & 2) != 0 && v96 )
  {
    v30 = *(_DWORD *)(v96 + 4);
    if ( (v30 & 0x8000000) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v31 = *(_QWORD *)(v91 + 248);
        v32 = *(unsigned __int16 *)(v31 + 6);
        if ( v32 > 0x40 || (v32 & 1) != 0 )
        {
          LOWORD(v32) = 0;
        }
        *(_QWORD *)&v104 = (unsigned __int16)v32;
        *((_QWORD *)&v104 + 1) = v31 + 32;
        v109 = v104;
        LODWORD(v87) = (unsigned __int16)v32 >> 1;
        LODWORD(v86) = *(unsigned __int16 *)(v91 + 7872) >> 1;
        McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
          *(unsigned __int16 *)(v18 + 264) >> 1,
          &fsctrl_c42013,
          KeGetCurrentThread(),
          v91,
          v86,
          *(_QWORD *)(v91 + 7880),
          v87,
          v31 + 32,
          *(_QWORD *)(v18 + 184),
          *(_QWORD *)(*(_QWORD *)(v18 + 184) + 8LL),
          v18,
          *(_DWORD *)(v18 + 256),
          *(unsigned __int16 *)(v18 + 264) >> 1,
          *(_QWORD *)(v18 + 272),
          v28,
          v30);
      }
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v29 = 1221679;
        goto LABEL_240;
      }
      goto LABEL_241;
    }
    v13 = v112;
  }
  if ( (*((_DWORD *)Pointer + 1) & 8) == 0 )
  {
    NtfsUpdateFcbInfoFromDisk(a1, 1, 0, (__int64)Pointer, 0LL, 0LL);
    v16 = *(unsigned int *)(Pointer[12] + 4504);
    if ( (v16 & 0x10) != 0 )
    {
      NtfsFixupQuota(a1, Pointer);
    }
  }
  if ( *(_DWORD *)(v18 + 256) != 128 || (v16 = *(unsigned int *)(*(_QWORD *)(v18 + 184) + 4LL), (v16 & 1) != 0) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v29 = 1221708;
      goto LABEL_240;
    }
    goto LABEL_241;
  }
  v33 = *((_DWORD *)Pointer + 44);
  if ( (v33 & 1) != 0 )
  {
    Flags = CurrentStackLocation->Flags;
    if ( (Flags & 0x40) == 0 )
    {
      if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v35 = *(_QWORD *)(v91 + 248);
        v36 = *(unsigned __int16 *)(v35 + 6);
        if ( v36 > 0x40 || (v36 & 1) != 0 )
        {
          v37 = 0;
          LODWORD(v96) = 0;
        }
        else
        {
          v37 = *(_WORD *)(v35 + 6);
          LODWORD(v96) = v37;
        }
        *(_QWORD *)&v105 = v37;
        *((_QWORD *)&v105 + 1) = v35 + 32;
        v110 = v105;
        v38 = v37 >> 1;
        LODWORD(v87) = v38;
        LODWORD(v86) = *(unsigned __int16 *)(v91 + 7872) >> 1;
        McTemplateU0ppwwpidd_EtwWriteTransfer(
          v38,
          &fsctrl_c42066,
          KeGetCurrentThread(),
          v91,
          v86,
          *(_QWORD *)(v91 + 7880),
          v87,
          v35 + 32,
          Pointer,
          Pointer[1],
          v33,
          Flags);
      }
      v7 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        v29 = 1221729;
        goto LABEL_240;
      }
      goto LABEL_241;
    }
  }
  if ( (*(_DWORD *)(v18 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, v18, 0LL);
  }
  v39 = *(_QWORD *)(v18 + 32);
  if ( *(_QWORD *)(v18 + 40) != v39
    || *(_QWORD *)&MasterIrp->Type >= v39
    || (v40 = v102, !v13) && v102 >= v39
    || *(_WORD *)(v18 + 264)
    || (v16 = *(_QWORD *)(v18 + 584)) != 0 && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)v16)
    || *(_QWORD *)(v18 + 528)
    || FsRtlCurrentOplock((POPLOCK)(v18 + 88))
    || (v16 = 49407LL, (*(_WORD *)(v18 + 460) & 0xC0FF) != 0)
    || (*(_DWORD *)(v91 + 4504) & 0x70) != 0 && (*(_DWORD *)(v18 + 512) & 0x80u) != 0 && *((_QWORD *)v95.Pointer + 15) )
  {
    v7 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      v29 = 1221764;
      goto LABEL_240;
    }
    goto LABEL_241;
  }
  v41 = (__int64)MasterIrp->MdlAddress + *(_QWORD *)(v18 + 32);
  NewFileSize.QuadPart = v41;
  if ( v13 && (v41 > *(_QWORD *)(v91 + 7776) || v41 <= 0) )
  {
    v7 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      v29 = 1221776;
      goto LABEL_240;
    }
    goto LABEL_241;
  }
  Length = CurrentStackLocation[-1].Parameters.Read.Length;
  if ( Length == -1 )
  {
    CurrentStackLocation[-1].Parameters.Read.Length = 0;
    Length = 0;
  }
  v43 = Length + 1;
  CurrentStackLocation[-1].Parameters.Read.Length = v43;
  if ( v43 > 0xA )
  {
    v7 = -1073741740;
    if ( NtfsStatusDebugFlags )
    {
      v29 = 1221794;
      goto LABEL_240;
    }
    goto LABEL_241;
  }
  if ( v13 && (*(_DWORD *)(v18 + 200) & 8) != 0 )
  {
    memset(v107, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(v18 + 184),
            (_DWORD *)(*(_QWORD *)(v18 + 184) + 8LL),
            *(unsigned int *)(v18 + 256),
            (PCUNICODE_STRING)(v18 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v107)
      && (*(_DWORD *)(v18 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA90012A4B2LL,
        v44,
        (_DWORD *)(*(_QWORD *)(v18 + 184) + 8LL),
        *(_QWORD *)(v18 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA90012A4B2LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12A4B2u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v18 + 184) + 8, *(_QWORD *)(v18 + 184), 1221810LL);
    }
    NtfsConvertToNonresident(a1, *(_QWORD *)(v18 + 184), (_DWORD *)v107[0], 1, v107);
    NtfsCleanupAttributeContext(v45, v107);
    v88 = 0;
  }
  v7 = NtfsCacheCoherencyFlush(
         a1,
         v41,
         v18,
         *(_QWORD *)&MasterIrp->Type,
         *(_QWORD *)(v18 + 32) - *(_QWORD *)&MasterIrp->Type,
         1,
         0);
  if ( (v7 & 0x80000000) != 0 )
  {
    goto LABEL_241;
  }
  if ( !v13 && !MmCanFileBeTruncated(FileObject->SectionObjectPointer, &NewFileSize) )
  {
    v7 = -1073741245;
    if ( NtfsStatusDebugFlags )
    {
      v29 = 1221839;
      goto LABEL_240;
    }
    goto LABEL_241;
  }
  v92 = (__int64)(*(_QWORD *)&MasterIrp->Type + *(unsigned int *)(v91 + 480)) >> *(_BYTE *)(v91 + 488);
  v46 = *(_BYTE *)(v91 + 488);
  v47 = *(unsigned int *)(v91 + 480);
  v48 = (v47 + v40) >> v46;
  v49 = v48 - v92;
  v50 = (v47 + *(_QWORD *)(v18 + 24)) >> v46;
  v51 = v50 - 1;
  NtfsPreloadAllocationInternal(a1, v18, 0, v92, v50 - 1, 0LL);
  if ( v112 )
  {
    while ( 1 )
    {
      v100 = v51;
      v64 = v92;
      if ( v51 < v92 )
      {
        break;
      }
      v102 = 0LL;
      v106[0] = 0LL;
      if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
              v18 + 400,
              v51,
              (LONGLONG *)&v95.Information,
              (LONGLONG *)v93,
              &v102,
              v106,
              0LL,
              0LL) )
      {
        v7 = -1073741823;
        if ( NtfsStatusDebugFlags )
        {
          v29 = 1222001;
          goto LABEL_240;
        }
        goto LABEL_241;
      }
      v65 = v51 + v102 - v95.Information;
      if ( v65 >= v92 )
      {
        v67 = v51 + v102 - v95.Information;
        v100 = v65;
        v95.Information = v102;
        v66 = v106[0];
        *(_QWORD *)v93 = v106[0];
      }
      else
      {
        v95.Information += v92 - v51;
        v66 = v51 - v92 + *(_QWORD *)v93;
        *(_QWORD *)v93 = v66;
        v67 = v92;
        v100 = v92;
      }
      NtfsRemoveNtfsMcbEntry(v18 + 400, v67, v66);
      if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v18 + 400, v67 + v49, v95.Information, *(unsigned __int64 *)v93, 0, 1u) )
      {
        v7 = -1073741823;
        if ( NtfsStatusDebugFlags )
        {
          v29 = 1222025;
          goto LABEL_240;
        }
        goto LABEL_241;
      }
      v51 = v67 - 1;
    }
    if ( (*(_DWORD *)(v91 + 4) & 0x80000) != 0 )
    {
      v68 = v92 << *(_BYTE *)(v91 + 488);
      NtfsPostUsnChangeWithOverrideOption(
        a1,
        v18,
        2,
        0,
        *(_QWORD *)(v18 + 32),
        NewFileSize.QuadPart - *(_QWORD *)(v18 + 32),
        0LL);
      NtfsPostUsnChangeWithOverrideOption(a1, v18, 1, 0, v68, NewFileSize.QuadPart - v68, 0LL);
      v64 = v92;
    }
    NtfsAddAllocation(a1, FileObject, v18, v64, v49, 2, 0LL);
    v69 = v50 + v49;
    v70 = v91;
    v71 = v69 << *(_BYTE *)(v91 + 488);
    if ( *(_QWORD *)(v18 + 24) < v71 )
    {
      *(_QWORD *)(v18 + 24) = v71;
    }
    v72 = *(_QWORD *)(v18 + 32);
    v73 = v103;
    v74 = v72 + v103;
    if ( (*(_DWORD *)(v18 + 200) & 0x20000) == 0 || v72 >= v74 )
    {
      goto LABEL_221;
    }
    v75 = *(_QWORD *)(v18 + 464);
    if ( v74 < v75 )
    {
      v75 = v72 + v103;
    }
    if ( v75 <= *(_QWORD *)(v18 + 40) )
    {
LABEL_221:
      *(_QWORD *)(v18 + 32) = v74;
      v79 = v73 + *(_QWORD *)(v18 + 40);
      if ( (*(_DWORD *)(v18 + 200) & 0x20000) != 0 )
      {
        v80 = *(_QWORD *)(v18 + 464);
        if ( v80 >= v79 )
        {
          if ( *(_QWORD *)(v18 + 40) > v79 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v18 + 288) + 16LL) || v79 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(v18 + 464) = v79;
            }
            else
            {
              v82 = (v79 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v82 < v80 )
              {
                *(_QWORD *)(v18 + 464) = v82;
              }
            }
          }
        }
        else
        {
          *(_QWORD *)(v18 + 464) = v79;
        }
      }
      *(_QWORD *)(v18 + 40) = v79;
      NtfsSetBothCacheSizes(a1, FileObject, (_CC_FILE_SIZES *)(v18 + 24), v18);
      NtfsWriteFileSizes(a1, v18, 0LL, 1, 1, 1);
      memset(v107, 0, 0x58uLL);
      v88 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(v18 + 184),
              (_DWORD *)(*(_QWORD *)(v18 + 184) + 8LL),
              *(unsigned int *)(v18 + 256),
              (PCUNICODE_STRING)(v18 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v107)
        && (*(_DWORD *)(v18 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA90012A5F0LL,
          v81,
          (_DWORD *)(*(_QWORD *)(v18 + 184) + 8LL),
          *(_QWORD *)(v18 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA90012A5F0LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12A5F0u);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v18 + 184) + 8, *(_QWORD *)(v18 + 184), 1222128LL);
      }
      v101 = ((__int64)(*(_QWORD *)(v18 + 24) + *(unsigned int *)(v70 + 480)) >> *(_BYTE *)(v70 + 488)) - v92;
      NtfsAddAttributeAllocation((_DWORD *)a1, v18, (__int64)v107, &v92, &v101, 0);
LABEL_234:
      NtfsCommitCurrentTransaction(a1);
      goto LABEL_241;
    }
    v76 = *(_DWORD *)(v18 + 200);
    if ( (v76 & 0x20000) != 0 )
    {
      v77 = *(_QWORD *)(v18 + 464);
      if ( v77 < v75 )
      {
LABEL_219:
        *(_QWORD *)(v18 + 464) = v75;
        goto LABEL_220;
      }
      if ( *(_QWORD *)(v18 + 40) > v75 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v18 + 288) + 16LL) )
        {
          if ( v75 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(v18 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v78 = (v75 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v78 < v77 )
            {
              *(_QWORD *)(v18 + 464) = v78;
            }
          }
          goto LABEL_220;
        }
        goto LABEL_219;
      }
    }
LABEL_220:
    *(_QWORD *)(v18 + 40) = v75;
    goto LABEL_221;
  }
  if ( (*(_DWORD *)(v91 + 4) & 0x80000) != 0 )
  {
    NtfsPostUsnChangeWithOverrideOption(
      a1,
      v18,
      1,
      0,
      v92 << *(_BYTE *)(v91 + 488),
      NewFileSize.QuadPart - (v92 << *(_BYTE *)(v91 + 488)),
      0LL);
    NtfsPostUsnChangeWithOverrideOption(
      a1,
      v18,
      4,
      0,
      NewFileSize.QuadPart,
      *(_QWORD *)(v18 + 32) - NewFileSize.QuadPart,
      0LL);
  }
  NtfsDeleteAllocation(a1, FileObject, (_CC_FILE_SIZES *)v18, v92, v48 - 1, 1, 0);
  while ( 1 )
  {
    v100 = v48;
    if ( v48 >= v50 )
    {
      NtfsUnloadNtfsMcbRange((_QWORD *)(v18 + 400), v50 - v49, 0x7FFFFFFFFFFFFFFFLL, 1u, 0);
      v52 = v103;
      v53 = *(_QWORD *)(v18 + 40) - v103;
      if ( (*(_DWORD *)(v18 + 200) & 0x20000) != 0 )
      {
        v54 = *(_QWORD *)(v18 + 464);
        if ( v54 >= v53 )
        {
          if ( *(_QWORD *)(v18 + 40) > v53 )
          {
            if ( !*(_QWORD *)(*(_QWORD *)(v18 + 288) + 16LL) || v53 == 0x7FFFFFFFFFFFFFFFLL )
            {
              *(_QWORD *)(v18 + 464) = v53;
            }
            else
            {
              v59 = (v53 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v59 < v54 )
              {
                *(_QWORD *)(v18 + 464) = v59;
              }
            }
          }
        }
        else
        {
          *(_QWORD *)(v18 + 464) = v53;
        }
      }
      *(_QWORD *)(v18 + 40) = v53;
      v55 = *(_QWORD *)(v18 + 32) - v52;
      if ( (*(_DWORD *)(v18 + 200) & 0x20000) == 0 || *(_QWORD *)(v18 + 32) >= v55 )
      {
        goto LABEL_184;
      }
      v56 = *(_QWORD *)(v18 + 464);
      if ( v55 < v56 )
      {
        v56 = *(_QWORD *)(v18 + 32) - v52;
      }
      if ( v56 <= *(_QWORD *)(v18 + 40) )
      {
        goto LABEL_184;
      }
      v57 = *(_DWORD *)(v18 + 200);
      if ( (v57 & 0x20000) != 0 )
      {
        v58 = *(_QWORD *)(v18 + 464);
        if ( v58 < v56 )
        {
LABEL_182:
          *(_QWORD *)(v18 + 464) = v56;
          goto LABEL_183;
        }
        if ( *(_QWORD *)(v18 + 40) > v56 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v18 + 288) + 16LL) && v56 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v60 = (v56 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v60 < v58 )
            {
              *(_QWORD *)(v18 + 464) = v60;
            }
            goto LABEL_183;
          }
          goto LABEL_182;
        }
      }
LABEL_183:
      *(_QWORD *)(v18 + 40) = v56;
LABEL_184:
      *(_QWORD *)(v18 + 32) = v55;
      v61 = (_QWORD *)(v18 + 24);
      v62 = *(_QWORD *)(v18 + 24) - v52;
      if ( (*(_DWORD *)(v18 + 200) & 0x20000) != 0 && *(_QWORD *)(v18 + 24) > v62 && *(_QWORD *)(v18 + 464) > v62 )
      {
        *(_QWORD *)(v18 + 464) = v62;
      }
      *v61 = v62;
      NtfsSetBothCacheSizes(a1, FileObject, (_CC_FILE_SIZES *)(v18 + 24), v18);
      NtfsWriteFileSizes(a1, v18, 0LL, 0, 1, 1);
      v101 = ((__int64)(*v61 + *(unsigned int *)(v91 + 480)) >> *(_BYTE *)(v91 + 488)) - v92;
      memset(v107, 0, 0x58uLL);
      v88 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(v18 + 184),
              (_DWORD *)(*(_QWORD *)(v18 + 184) + 8LL),
              *(unsigned int *)(v18 + 256),
              (PCUNICODE_STRING)(v18 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v107)
        && (*(_DWORD *)(v18 + 512) & 4) == 0 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0xA90012A54BLL,
          v63,
          (_DWORD *)(*(_QWORD *)(v18 + 184) + 8LL),
          *(_QWORD *)(v18 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA90012A54BLL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12A54Bu);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(v18 + 184) + 8, *(_QWORD *)(v18 + 184), 1221963LL);
      }
      *(_QWORD *)(a1 + 16) |= 0x1000000uLL;
      NtfsAddAttributeAllocation((_DWORD *)a1, v18, (__int64)v107, &v92, &v101, 0);
      *(_QWORD *)(a1 + 16) &= ~0x1000000uLL;
      NtfsDeleteAllocationInternal((_DWORD *)a1, v18, v101 + v92, 0x7FFFFFFFFFFFFFFFLL, 3);
      goto LABEL_234;
    }
    if ( !NtfsLookupNtfsMcbEntryWithSyncFlag(
            v18 + 400,
            v48,
            (LONGLONG *)&v95.Information,
            (LONGLONG *)v93,
            0LL,
            0LL,
            0LL,
            0LL) )
    {
      v7 = -1073741823;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_241;
      }
      v29 = 1221907;
      goto LABEL_240;
    }
    NtfsRemoveNtfsMcbEntry(v18 + 400, v48, *(unsigned __int64 *)v93);
    if ( !(unsigned __int8)NtfsAddNtfsMcbEntry(v18 + 400, v48 - v49, v95.Information, *(unsigned __int64 *)v93, 0, 1u) )
    {
      break;
    }
    v48 += *(_QWORD *)v93;
  }
  v7 = -1073741823;
  if ( !NtfsStatusDebugFlags )
  {
    goto LABEL_241;
  }
  v29 = 1221915;
LABEL_240:
  NtfsStatusTraceAndDebugInternal(0LL, v7, v29);
LABEL_241:
  v19 = 2LL;
LABEL_242:
  *(_QWORD *)(a1 + 16) &= ~0x1000000uLL;
  if ( v88 )
  {
    NtfsCleanupAttributeContext(v16, v107);
  }
  if ( v89 )
  {
    v83 = (PVOID *)(a1 + 48);
    if ( *(_DWORD *)(a1 + 28) )
    {
      v84 = 0LL;
      while ( *v83 && *v83 != v95.Pointer )
      {
        v84 = (unsigned int)(v84 + 1);
        ++v83;
        if ( (unsigned int)v84 >= 2 )
        {
          goto LABEL_256;
        }
      }
      *(_QWORD *)(a1 + 8 * v84 + 48) = v95.Pointer;
    }
    else
    {
      v85 = v95.Pointer;
      NtfsReleasePagingResourcePriv(v16, (__int64)v95.Pointer);
      do
      {
        if ( *v83 == v85 )
        {
          *v83 = 0LL;
        }
        ++v83;
        --v19;
      }
      while ( v19 );
    }
  }
LABEL_256:
  if ( v90 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v18 + 184), 0);
  }
  NtfsReleaseVcb(a1, v91);
  if ( NtfsStatusDebugFlags
    && v7
    && v7 != 294
    && v7 - 298 > 1
    && v7 < 0xFFFFFFED
    && v7 != -1073741802
    && v7 + 2147483643 > 1
    && v7 != -1073741807
    && v7 != 259
    && v7 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal(a1, v7, 0x12A625u);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, v7, a2 != 0LL, (v7 & 0x80000000) == 0);
  return v7;
}
