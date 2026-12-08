/*
 * XREFs of NtfsSetEndOfFileInfo
 * Callers:
 *     NtfsCommonSetInformation
 * Callees:
 *     __security_check_cookie
 *     _local_unwind_0
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAddAllocation
 *     NtfsAddSparseAllocation
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsBuildZeroMdl
 *     NtfsChangeAttributeValue
 *     NtfsCheckpointCurrentTransaction
 *     NtfsCleanupAttributeContext
 *     NtfsConvertToNonresident
 *     NtfsCreateInternalAttributeStream
 *     NtfsDeleteAllocation
 *     NtfsDeleteInternalAttributeStream
 *     NtfsLookupInFileRecord
 *     NtfsPostSpecial
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareForCriticalIo
 *     NtfsPrepareToShrinkFileSize
 *     NtfsRaiseStatusInternal
 *     NtfsSetBothCacheSizes
 *     NtfsSnapshotScb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTagFileForStorageNotification
 *     NtfsTelemetryPageFileEndOfFileSize
 *     NtfsUpdateFileDupInfo
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     NtfsUpdateStandardInformation
 *     NtfsWriteFileSizes
 *     SetFlagInterlocked
 *     TxfOverwriteAttribute
 *     TxfSetAttrSize
 */

__int64 __fastcall NtfsSetEndOfFileInfo(
        __int64 a1,
        _FILE_OBJECT *a2,
        _IRP *a3,
        unsigned __int64 a4,
        unsigned int *a5,
        char a6,
        __int64 a7)
{
  _IRP *v8; // rdi
  LARGE_INTEGER *v10; // r13
  char v11; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v13; // rsi
  _DWORD *v14; // r15
  _IRP *MasterIrp; // rcx
  __int64 v16; // rdx
  __int64 v17; // rdi
  __int64 v19; // r9
  unsigned __int64 v20; // rdx
  __int64 v21; // rax
  __int64 v22; // rcx
  _FILE_OBJECT *v23; // r12
  _QWORD *PoolWithTag; // rsi
  __int64 v25; // rcx
  char v26; // r15
  __int64 v27; // rax
  PFILE_OBJECT v28; // r15
  __int64 v29; // rcx
  int v30; // r8d
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  char v32; // r15
  __int64 v33; // r9
  __int64 v34; // rcx
  unsigned int v35; // r8d
  signed __int64 v36; // r9
  signed __int64 v37; // r8
  int v38; // eax
  __int64 v39; // rcx
  signed __int64 v40; // r8
  signed __int64 v41; // rdx
  __int64 v42; // r9
  __int64 v43; // rsi
  int v44; // ecx
  __int64 v45; // r8
  __int64 v46; // rcx
  __int64 v47; // rdx
  __int64 v48; // rax
  char v49; // r9
  __int64 v50; // rcx
  int v51; // eax
  char v52; // dl
  unsigned __int64 v53; // rcx
  __int64 v54; // r12
  int v55; // esi
  __int64 v56; // r8
  __int64 v57; // r10
  __int64 v58; // rdx
  _FILE_OBJECT *v59; // rsi
  __int64 v60; // rcx
  __int64 v61; // r9
  __int64 v62; // rsi
  __int64 v63; // r12
  char v64; // r15
  __int64 v65; // r9
  int v66; // ecx
  signed __int64 v67; // r8
  signed __int64 v68; // rdx
  signed __int64 v69; // rdx
  signed __int64 v70; // r8
  __int64 v71; // rcx
  int v72; // edx
  signed __int64 v73; // r9
  signed __int64 v74; // r8
  signed __int64 v75; // rsi
  signed __int64 v76; // rcx
  ULONG v77; // esi
  _MDL *v78; // rax
  _MDL *v79; // r15
  PVOID MappedSystemVa; // rcx
  __int64 v81; // rsi
  int v82; // esi
  __int64 v83; // r15
  __int64 v84; // [rsp+0h] [rbp-208h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-1E8h]
  ULONG Priority[2]; // [rsp+28h] [rbp-1E0h]
  char v87[8]; // [rsp+30h] [rbp-1D8h]
  char v88; // [rsp+60h] [rbp-1A8h]
  char v89; // [rsp+61h] [rbp-1A7h]
  char v90; // [rsp+62h] [rbp-1A6h]
  char v91; // [rsp+63h] [rbp-1A5h]
  char v92; // [rsp+64h] [rbp-1A4h]
  char v93; // [rsp+65h] [rbp-1A3h]
  char v94; // [rsp+66h] [rbp-1A2h]
  PFILE_OBJECT FileObject; // [rsp+68h] [rbp-1A0h]
  int v96; // [rsp+70h] [rbp-198h]
  char v97; // [rsp+74h] [rbp-194h]
  char v98; // [rsp+75h] [rbp-193h]
  LARGE_INTEGER *v99; // [rsp+78h] [rbp-190h]
  _IRP *v100; // [rsp+80h] [rbp-188h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-180h] BYREF
  __int64 v102; // [rsp+90h] [rbp-178h]
  __int64 v103; // [rsp+98h] [rbp-170h]
  __int64 *v104; // [rsp+A0h] [rbp-168h]
  unsigned int *v105; // [rsp+A8h] [rbp-160h]
  __int64 v106; // [rsp+B0h] [rbp-158h]
  __int64 v107; // [rsp+B8h] [rbp-150h]
  unsigned __int64 v108; // [rsp+C0h] [rbp-148h]
  PMDL MdlAddress; // [rsp+C8h] [rbp-140h]
  unsigned __int64 v110; // [rsp+D0h] [rbp-138h]
  _MDL *v111; // [rsp+D8h] [rbp-130h]
  __int64 v112; // [rsp+E0h] [rbp-128h]
  __int64 v113; // [rsp+E8h] [rbp-120h]
  __int64 v114; // [rsp+F0h] [rbp-118h]
  PIO_SECURITY_CONTEXT SecurityContext; // [rsp+F8h] [rbp-110h]
  unsigned __int64 v116; // [rsp+100h] [rbp-108h]
  unsigned __int64 v117; // [rsp+108h] [rbp-100h]
  __int64 v118; // [rsp+110h] [rbp-F8h]
  int v119; // [rsp+118h] [rbp-F0h]
  __int64 v120; // [rsp+120h] [rbp-E8h]
  __int64 v121; // [rsp+128h] [rbp-E0h]
  _IRP *v122; // [rsp+130h] [rbp-D8h]
  __int64 v123; // [rsp+138h] [rbp-D0h]
  __int64 v124; // [rsp+140h] [rbp-C8h]
  __int64 v125; // [rsp+148h] [rbp-C0h]
  PVOID v126[12]; // [rsp+150h] [rbp-B8h] BYREF
  __int128 v127; // [rsp+1B0h] [rbp-58h] BYREF
  __int64 v128; // [rsp+1C0h] [rbp-48h]

  v104 = &v84;
  v8 = a3;
  v100 = a3;
  FileObject = a2;
  v118 = a1;
  v122 = a3;
  v117 = a4;
  v105 = a5;
  v10 = *(LARGE_INTEGER **)(a4 + 184);
  v99 = v10;
  v11 = 1;
  v92 = 0;
  v89 = 0;
  v88 = 0;
  MdlAddress = 0LL;
  v103 = 0LL;
  LOBYTE(a3) = 0;
  v96 = 0;
  v91 = 0;
  v108 = 0LL;
  v116 = 0LL;
  v90 = 0;
  v93 = 0;
  v102 = 0LL;
  v114 = 0LL;
  CurrentStackLocation = v8->Tail.Overlay.CurrentStackLocation;
  SecurityContext = CurrentStackLocation[-1].Parameters.Create.SecurityContext;
  if ( SecurityContext == (PIO_SECURITY_CONTEXT)-1LL )
  {
    SecurityContext = *(PIO_SECURITY_CONTEXT *)&SharedUserData.SystemTime.LowPart;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  v13 = v8->Tail.Overlay.CurrentStackLocation;
  v14 = (_DWORD *)(a4 + 200);
  if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
    LOBYTE(a3) = v96;
  }
  MasterIrp = v8->AssociatedIrp.MasterIrp;
  v16 = *(_QWORD *)&MasterIrp->Type;
  v112 = v16;
  v17 = v16;
  v120 = v16;
  if ( v16 < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF4145u);
    }
    local_unwind_0((__int64)v104, (__int64)&loc_14012A77C);
    return 3221225485LL;
  }
  v19 = *(_QWORD *)(a4 + 32);
  v113 = v19;
  if ( (v10->HighPart & 4) != 0 )
  {
    if ( v13->Parameters.Read.Length >= 0x20 )
    {
      MdlAddress = MasterIrp->MdlAddress;
      v123 = (__int64)MdlAddress;
      v103 = *(_QWORD *)&MasterIrp->Flags;
      v124 = v103;
      LODWORD(a3) = MasterIrp->AssociatedIrp.IrpCount;
      v96 = (int)a3;
      v119 = (int)a3;
      v19 = v113;
    }
    if ( ((unsigned __int8)a3 & 2) != 0 && v16 < v19 )
    {
      local_unwind_0((__int64)v104, (__int64)&loc_14012A810);
      return 0LL;
    }
  }
  if ( (*(_DWORD *)(a4 + 512) & 0x200040) != 0 )
  {
    local_unwind_0((__int64)v104, (__int64)&loc_14012A83E);
    return 0LL;
  }
  NtfsSnapshotScb((_QWORD *)a1, a4);
  v20 = *(_QWORD *)(a4 + 24);
  v110 = v20;
  v116 = v20;
  if ( v100->Tail.Overlay.CurrentStackLocation->Parameters.SetFile.AdvanceOnly )
  {
    if ( (*v14 & 8) == 0 )
    {
      v127 = 0LL;
      v128 = 0LL;
      v21 = v17;
      v107 = v17;
      v17 = *(_QWORD *)(a4 + 32);
      v120 = v17;
      v22 = *(_QWORD *)(a4 + 40);
      if ( v22 < v17 )
      {
        if ( v21 > v22 )
        {
          v21 = *(_QWORD *)(a4 + 40);
        }
        v107 = v21;
      }
      *(_QWORD *)&v127 = v20;
      *((_QWORD *)&v127 + 1) = v17;
      v128 = v21;
      NtfsWriteFileSizes(a1, a4, &v127, 1, 1, 1);
    }
    v23 = FileObject;
    if ( a6 )
    {
      NtfsUpdateScbFromFileObject((__int64)FileObject, a4, 1);
      if ( (v10->HighPart & 0x10) != 0 )
      {
        NtfsUpdateStandardInformation(a1, (__int64)v10, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_DWORD *)(a4 + 452) && !*(_DWORD *)(a4 + 208) )
      {
        NtfsUpdateFileDupInfo(a1, (__int64)v10, v105);
      }
    }
    ClearFlagInterlocked((unsigned int *)(a4 + 200), 4);
    PoolWithTag = 0LL;
    goto LABEL_248;
  }
  if ( v105 )
  {
    *(_DWORD *)(a1 + 272) = v105[25];
  }
  if ( v17 <= *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL) )
  {
    if ( !*(_QWORD *)(a1 + 400) )
    {
      goto LABEL_47;
    }
    v25 = *(_QWORD *)(a4 + 32);
    if ( v17 == v25 || *(_DWORD *)(a4 + 256) != 128 )
    {
      goto LABEL_47;
    }
    v26 = 1;
    if ( v17 )
    {
      FileOffset.LowPart = TxfSetAttrSize(a1, a4, (__int64)FileObject, 1, v17, v17 < v25);
      if ( FileOffset.LowPart )
      {
        local_unwind_0((__int64)v104, (__int64)&loc_14012AAAF);
        return FileOffset.LowPart;
      }
    }
    else
    {
      TxfOverwriteAttribute(a1, a4, 0LL, 0);
    }
    if ( v17 == *(_QWORD *)(a4 + 32) )
    {
      v88 = 1;
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
    }
    else
    {
LABEL_47:
      v26 = v88;
    }
    v27 = *(_QWORD *)(a4 + 32);
    if ( v27 == v17 && !v26 )
    {
      v23 = FileObject;
LABEL_225:
      v81 = (__int64)v99;
      NtfsUpdateFileTimestampsForModification(v23, (__int64)v99, (__int64)v105);
      NtfsUpdateScbFromFileObject((__int64)v23, a4, a6);
      if ( (*(_DWORD *)(v81 + 4) & 0x10) != 0 )
      {
        NtfsUpdateStandardInformation(a1, v81, 0LL);
      }
      if ( v92 || v88 )
      {
        ClearFlagInterlocked((unsigned int *)(a4 + 200), 4);
      }
      if ( (*(_DWORD *)(v81 + 4) & 4) != 0 )
      {
        v82 = NtfsTagFileForStorageNotification(a1, v100, (__int64 *)a4, 1, v108);
        if ( v82 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v82 < 0xFFFFFFED
            && v82 != -1073741802
            && v82 != -1073741807
            && (unsigned int)(v82 + 2147483643) > 1
            && v82 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v82, 0xF44E9u);
          }
          NtfsRaiseStatusInternal(a1, v82, 0, 0, 1000681LL);
        }
        v91 = 0;
        v81 = (__int64)v99;
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v89 )
      {
        NtfsSetBothCacheSizes(a1, v23, (_CC_FILE_SIZES *)(a4 + 24), a4);
      }
      if ( a6 )
      {
        NtfsUpdateFileDupInfo(a1, v81, v105);
      }
      PoolWithTag = 0LL;
      if ( !*(_DWORD *)(a4 + 208) && *(_QWORD *)(a4 + 280) )
      {
        NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
        v90 = 0;
      }
LABEL_248:
      v83 = v102;
      if ( (v99->HighPart & 4) != 0 )
      {
        NtfsTelemetryPageFileEndOfFileSize(
          *(_QWORD *)(a4 + 192),
          (__int64)SecurityContext,
          *(__int64 *)&SharedUserData.SystemTime.LowPart,
          v114,
          v102,
          v113,
          v112,
          *(_QWORD *)(a4 + 32),
          (__int64)MdlAddress,
          v103,
          v96,
          (*(_DWORD *)(a1 + 4) & 0x10000000 | (*(_DWORD *)(a1 + 4) >> 1) & 0x20000000u) >> 28);
      }
      if ( v93 )
      {
        if ( v83 > v17 )
        {
          PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 'FFtN');
        }
        if ( PoolWithTag )
        {
          ObfReferenceObject(v23);
          *PoolWithTag = v23;
          PoolWithTag[1] = v83;
          NtfsPostSpecial(
            0LL,
            *(_QWORD *)(a4 + 192),
            (__int64 (__fastcall *)(int))NtfsPagingFileExtendWorker,
            PoolWithTag,
            27);
        }
      }
      if ( v91 )
      {
        NtfsTagFileForStorageNotification(a1, v100, (__int64 *)a4, 1, v110);
      }
      if ( v90 && (*(_DWORD *)(a4 + 200) & 0x400) == 0 )
      {
        NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
        return 0LL;
      }
      return 0LL;
    }
    v92 = 1;
    v28 = FileObject;
    if ( v17 < v27 )
    {
      FileOffset.LowPart = NtfsPrepareToShrinkFileSize(a1, FileObject, a4, v17);
      if ( FileOffset.LowPart )
      {
        local_unwind_0((__int64)v104, (__int64)&loc_14012AB21);
        return FileOffset.LowPart;
      }
    }
    v29 = *(_QWORD *)(a4 + 32);
    *(_QWORD *)v87 = 0LL;
    if ( v17 <= v29 )
    {
      *(_QWORD *)Priority = v29 - v17;
      *(_QWORD *)BugCheckOnFailure = v17;
      v30 = 4;
    }
    else
    {
      *(_QWORD *)Priority = v17 - v29;
      *(_QWORD *)BugCheckOnFailure = v29;
      v30 = 2;
    }
    NtfsPostUsnChangeWithOverrideOption(
      a1,
      a4,
      v30,
      0,
      *(__int64 *)BugCheckOnFailure,
      *(__int64 *)Priority,
      *(__int64 *)v87);
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
    {
      SectionObjectPointer = v28->SectionObjectPointer;
      if ( SectionObjectPointer && SectionObjectPointer->SharedCacheMap )
      {
        v32 = 1;
        v89 = 1;
      }
      else
      {
        v32 = 0;
        v89 = 0;
      }
      v94 = v32;
      if ( !v32 && (v10->HighPart & 4) == 0 && (v100->Flags & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
        v32 = 1;
        v89 = 1;
        v94 = 1;
        v90 = 1;
      }
    }
    else
    {
      v32 = v89;
    }
    if ( (*(_DWORD *)(a4 + 200) & 8) == 0 )
    {
LABEL_111:
      if ( !v11 )
      {
LABEL_224:
        v23 = FileObject;
        FileObject->Flags |= 0x2000u;
        goto LABEL_225;
      }
      v42 = *(_QWORD *)(a4 + 24);
      if ( v17 <= v42 )
      {
        v54 = (__int64)v99;
        if ( (v99->HighPart & 4) != 0 )
        {
          v55 = NtfsTagFileForStorageNotification(a1, v100, (__int64 *)a4, 2, v110);
          if ( v55 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v55 < 0xFFFFFFED
              && v55 != -1073741802
              && v55 != -1073741807
              && (unsigned int)(v55 + 2147483643) > 1
              && v55 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v55, 0xF439Cu);
            }
            NtfsRaiseStatusInternal(a1, v55, 0, 0, 1000348LL);
          }
          v91 = 1;
        }
        if ( *(__int16 *)(a4 + 460) >= 0 || v17 >= *(_QWORD *)(a4 + 32) )
        {
          v59 = FileObject;
        }
        else
        {
          v56 = *(unsigned int *)(a4 + 452);
          v57 = v17 + v56 - 1;
          v58 = *(_QWORD *)(a4 + 24);
          v59 = FileObject;
          if ( v57 < v58 )
          {
            NtfsDeleteAllocation(
              a1,
              FileObject,
              (_CC_FILE_SIZES *)a4,
              (v57 & -(int)v56) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
              (v58 >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL)) - 1,
              1,
              1);
          }
        }
        if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 && v17 < *(_QWORD *)(a4 + 32) )
        {
          v60 = *(_QWORD *)(a4 + 192);
          v61 = *(int *)(v60 + 484) & (v17 + *(unsigned int *)(v60 + 480));
          if ( v61 < *(_QWORD *)(a4 + 24) )
          {
            NtfsDeleteAllocation(
              a1,
              v59,
              (_CC_FILE_SIZES *)a4,
              v61 >> *(_BYTE *)(v60 + 488),
              0x7FFFFFFFFFFFFFFFLL,
              1,
              1);
          }
        }
        SetFlagInterlocked((unsigned int *)(a4 + 200), 1u);
        v51 = *(_DWORD *)(v54 + 4);
        v52 = v49 + 3;
        if ( ((unsigned __int8)v51 & (unsigned __int8)(v49 + 3)) == 0 )
        {
LABEL_157:
          v62 = *(_QWORD *)(a4 + 40);
          v107 = v62;
          v63 = *(_QWORD *)(a4 + 464);
          v64 = 0;
          if ( v17 < v62 )
          {
            v64 = v49;
          }
          if ( ((unsigned __int8)v51 & (unsigned __int8)v52) == 0 )
          {
LABEL_169:
            if ( v17 >= v62 )
            {
LABEL_179:
              if ( *(_BYTE *)(a4 + 460) && v17 < *(_QWORD *)(a4 + 464) )
              {
                *(_QWORD *)(a4 + 464) = v17;
              }
              if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v17 )
              {
                goto LABEL_196;
              }
              v71 = *(_QWORD *)(a4 + 464);
              if ( v17 < v71 )
              {
                v71 = v17;
              }
              if ( v71 <= *(_QWORD *)(a4 + 40) )
              {
                goto LABEL_196;
              }
              v72 = *(_DWORD *)(a4 + 200);
              if ( (v72 & 0x20000) != 0 )
              {
                v73 = *(_QWORD *)(a4 + 464);
                if ( v73 < v71 )
                {
LABEL_194:
                  *(_QWORD *)(a4 + 464) = v71;
                  goto LABEL_195;
                }
                if ( *(_QWORD *)(a4 + 40) > v71 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v71 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v74 = (v71 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v74 < v73 )
                    {
                      *(_QWORD *)(a4 + 464) = v74;
                    }
                    goto LABEL_195;
                  }
                  goto LABEL_194;
                }
              }
LABEL_195:
              *(_QWORD *)(a4 + 40) = v71;
LABEL_196:
              *(_QWORD *)(a4 + 32) = v17;
              if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 && v89 && v64 && v63 > v17 )
              {
                FileOffset.QuadPart = 0LL;
                v75 = *(int *)(*(_QWORD *)(a4 + 192) + 484LL) & (v17 + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL));
                v76 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v63 < v75 )
                {
                  v75 = v63;
                }
                v111 = 0LL;
                if ( v76 < v75 )
                {
                  *(_QWORD *)(a4 + 464) = v75;
                  FileOffset.QuadPart = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  v77 = v75 - v76;
                  v78 = NtfsBuildZeroMdl(v76, v77);
                  v79 = v78;
                  v111 = v78;
                  if ( !v78 )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF446Au);
                    }
                    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1000554LL);
                  }
                  if ( v78->ByteCount < v77 )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF4476u);
                    }
                    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1000566LL);
                  }
                  if ( (v78->MdlFlags & 5) != 0 )
                  {
                    MappedSystemVa = v78->MappedSystemVa;
                  }
                  else
                  {
                    MappedSystemVa = MmMapLockedPagesSpecifyCache(v78, 0, MmCached, 0LL, 0, 0x40000010u);
                  }
                  if ( !MappedSystemVa )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF447Du);
                    }
                    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1000573LL);
                  }
                  if ( !CcCopyWriteEx(FileObject, &FileOffset, v77, 1u, MappedSystemVa, v100->Tail.Overlay.Thread) )
                  {
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1000585LL);
                  }
                  if ( (v79->MdlFlags & 5) == 1 )
                  {
                    MmUnmapLockedPages(v79->MappedSystemVa, v79);
                  }
                  IoFreeMdl(v79);
                }
              }
              NtfsWriteFileSizes(a1, a4, 0LL, (v99->HighPart & 4) != 0, 1, 1);
              goto LABEL_224;
            }
            v107 = v17;
            if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 )
            {
              v69 = *(_QWORD *)(a4 + 464);
              if ( v69 < v17 )
              {
LABEL_177:
                *(_QWORD *)(a4 + 464) = v17;
                goto LABEL_178;
              }
              if ( *(_QWORD *)(a4 + 40) > v17 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v17 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v70 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v70 < v69 )
                  {
                    *(_QWORD *)(a4 + 464) = v70;
                  }
                  goto LABEL_178;
                }
                goto LABEL_177;
              }
            }
LABEL_178:
            *(_QWORD *)(a4 + 40) = v17;
            goto LABEL_179;
          }
          v65 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 192) + 488LL);
          v62 = v17;
          v107 = v17;
          v66 = *(_DWORD *)(a4 + 200);
          if ( (v66 & 0x20000) != 0 )
          {
            v67 = *(_QWORD *)(a4 + 464);
            if ( v67 < v17 )
            {
LABEL_167:
              *(_QWORD *)(a4 + 464) = v17;
              goto LABEL_168;
            }
            if ( *(_QWORD *)(a4 + 40) > v17 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v17 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v68 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v68 < v67 )
                {
                  *(_QWORD *)(a4 + 464) = v68;
                }
                goto LABEL_168;
              }
              goto LABEL_167;
            }
          }
LABEL_168:
          *(_QWORD *)(a4 + 40) = v17;
          NtfsPreloadAllocationInternal(a1, a4, 0, 0LL, v65, 0LL);
          NtfsPrepareForCriticalIo(a1, v100, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL), 3);
          goto LABEL_169;
        }
        v53 = *(_QWORD *)(a4 + 24);
LABEL_156:
        v108 = v53;
        goto LABEL_157;
      }
      if ( *(__int16 *)(a4 + 460) < 0 )
      {
        NtfsAddSparseAllocation(a1, FileObject, a4, v42, v17 - v42);
        v45 = (__int64)v99;
      }
      else
      {
        v43 = v17;
        v121 = v17;
        if ( (*(_DWORD *)(a4 + 200) & 0x80000) == 0 )
        {
          v44 = *(_DWORD *)(a4 + 452);
          if ( v44 )
          {
            v43 = -v44 & (unsigned __int64)(v17 + v44 - 1);
            v121 = v43;
          }
        }
        NtfsAddAllocation(
          a1,
          FileObject,
          a4,
          (*(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL) + v42) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
          (v43 + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL) - v42) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
          0,
          0LL);
        v45 = (__int64)v99;
        v46 = 4LL;
        if ( (v99->HighPart & 4) != 0 && (v96 & 1) != 0 )
        {
          v47 = v103;
          if ( v43 < v103 )
          {
            v48 = v17 - (_QWORD)MdlAddress;
            v114 = v17 - (_QWORD)MdlAddress;
            v125 = v17 - (_QWORD)MdlAddress;
            if ( v17 - (__int64)MdlAddress < 0x40000000 )
            {
              if ( v48 < 0x20000000 )
              {
                v106 = v17 - (_QWORD)MdlAddress;
LABEL_126:
                v102 = v48;
                v49 = 1;
                if ( v48 )
                {
                  v50 = v17 + v48;
                  v106 = v17 + v48;
                  if ( v17 + v48 > v47 )
                  {
                    v50 = v47;
                  }
                  v102 = v50;
                  v106 = v50;
                  v93 = 1;
                  v98 = 1;
                }
                goto LABEL_132;
              }
              v48 *= 3LL;
            }
            else
            {
              v46 = 2LL;
            }
            v48 /= v46;
            v106 = v48;
            v47 = v103;
            goto LABEL_126;
          }
        }
      }
      v49 = 1;
LABEL_132:
      v51 = *(_DWORD *)(v45 + 4);
      v52 = 4;
      if ( (v51 & 4) == 0 )
      {
        goto LABEL_157;
      }
      v53 = *(_QWORD *)(a4 + 24) - v110;
      goto LABEL_156;
    }
    memset(v126, 0, 0x58uLL);
    if ( !NtfsLookupInFileRecord(
            a1,
            *(_QWORD *)(a4 + 184),
            (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
            *(unsigned int *)(a4 + 256),
            (PCUNICODE_STRING)(a4 + 264),
            0LL,
            0,
            0LL,
            0,
            (__int64)v126)
      && (*(_DWORD *)(a4 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9000F42B8LL,
        v33,
        (_DWORD *)(*(_QWORD *)(a4 + 184) + 8LL),
        *(_QWORD *)(a4 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA9000F42B8LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xF42B8u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a4 + 184) + 8, *(_QWORD *)(a4 + 184), 1000120LL);
    }
    if ( (__int64)(((v17 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *((unsigned int *)v126[1] + 6) - *(_QWORD *)(a4 + 32)) >= *(unsigned int *)(*(_QWORD *)(a4 + 192) + 360LL) )
    {
      NtfsConvertToNonresident(a1, (__int64)v10, (_DWORD *)v126[0], 1, v126);
LABEL_110:
      NtfsCleanupAttributeContext(v34, v126);
      goto LABEL_111;
    }
    if ( (unsigned int)v17 <= *(_DWORD *)(a4 + 32) )
    {
      v35 = v17;
    }
    else
    {
      v35 = *(_DWORD *)(a4 + 40);
    }
    v11 = 0;
    BugCheckOnFailure[0] = v17 - v35;
    NtfsChangeAttributeValue((_DWORD *)a1, v10, v35, 0LL, *(SIZE_T *)BugCheckOnFailure, 1, 0, v32 == 0, 0, v126);
    if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v17 )
    {
      goto LABEL_95;
    }
    v34 = *(_QWORD *)(a4 + 464);
    if ( v17 < v34 )
    {
      v34 = v17;
    }
    if ( v34 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_95:
      *(_QWORD *)(a4 + 32) = v17;
      v38 = *(_DWORD *)(a4 + 200);
      if ( (v38 & 8) == 0 )
      {
LABEL_109:
        v97 = 0;
        goto LABEL_110;
      }
      v39 = ((_DWORD)v17 + 7) & 0xFFFFFFF8;
      if ( (v38 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v39 && *(_QWORD *)(a4 + 464) > v39 )
      {
        *(_QWORD *)(a4 + 464) = v39;
      }
      *(_QWORD *)(a4 + 24) = v39;
      v34 = *(unsigned int *)(a4 + 200);
      if ( (v34 & 0x20000) != 0 )
      {
        v40 = *(_QWORD *)(a4 + 464);
        if ( v40 < v17 )
        {
LABEL_107:
          *(_QWORD *)(a4 + 464) = v17;
          goto LABEL_108;
        }
        if ( *(_QWORD *)(a4 + 40) > v17 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v17 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v41 = (v17 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v41 < v40 )
            {
              *(_QWORD *)(a4 + 464) = v41;
            }
            goto LABEL_108;
          }
          goto LABEL_107;
        }
      }
LABEL_108:
      *(_QWORD *)(a4 + 40) = v17;
      *(_QWORD *)(a4 + 472) = *(_QWORD *)(a4 + 24);
      goto LABEL_109;
    }
    if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 )
    {
      v36 = *(_QWORD *)(a4 + 464);
      if ( v36 >= v34 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v34 )
        {
          goto LABEL_92;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
        {
          if ( v34 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v37 = (v34 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v37 < v36 )
            {
              *(_QWORD *)(a4 + 464) = v37;
            }
          }
          goto LABEL_92;
        }
      }
      *(_QWORD *)(a4 + 464) = v34;
    }
LABEL_92:
    *(_QWORD *)(a4 + 40) = v34;
    goto LABEL_95;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF41FEu);
  }
  local_unwind_0((__int64)v104, (__int64)&loc_14012A9EB);
  return 3221225485LL;
}
