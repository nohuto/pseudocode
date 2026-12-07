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
        char a6)
{
  _IRP *v7; // rdi
  LARGE_INTEGER *v9; // r13
  char v10; // r12
  _IO_STACK_LOCATION *CurrentStackLocation; // rax
  _IO_STACK_LOCATION *v12; // rsi
  _DWORD *v13; // r15
  _IRP *MasterIrp; // rcx
  __int64 v15; // rdx
  __int64 v16; // rdi
  __int64 v18; // r9
  unsigned __int64 v19; // rdx
  __int64 v20; // rax
  __int64 v21; // rcx
  _FILE_OBJECT *v22; // r12
  _QWORD *PoolWithTag; // rsi
  __int64 v24; // rcx
  char v25; // r15
  __int64 v26; // rax
  PFILE_OBJECT v27; // r15
  __int64 v28; // rcx
  int v29; // r8d
  PSECTION_OBJECT_POINTERS SectionObjectPointer; // rax
  char v31; // r15
  __int64 v32; // r9
  __int64 v33; // rcx
  unsigned int v34; // r8d
  signed __int64 v35; // r9
  signed __int64 v36; // r8
  int v37; // eax
  __int64 v38; // rcx
  signed __int64 v39; // r8
  signed __int64 v40; // rdx
  __int64 v41; // r9
  __int64 v42; // rsi
  int v43; // ecx
  __int64 v44; // r8
  __int64 v45; // rcx
  __int64 v46; // rdx
  __int64 v47; // rax
  char v48; // r9
  __int64 v49; // rcx
  int v50; // eax
  char v51; // dl
  unsigned __int64 v52; // rcx
  __int64 v53; // r12
  int v54; // esi
  __int64 v55; // r8
  __int64 v56; // r10
  __int64 v57; // rdx
  _FILE_OBJECT *v58; // rsi
  __int64 v59; // rcx
  __int64 v60; // r9
  __int64 v61; // rsi
  __int64 v62; // r12
  char v63; // r15
  __int64 v64; // r9
  int v65; // ecx
  signed __int64 v66; // r8
  signed __int64 v67; // rdx
  signed __int64 v68; // rdx
  signed __int64 v69; // r8
  __int64 v70; // rcx
  int v71; // edx
  signed __int64 v72; // r9
  signed __int64 v73; // r8
  signed __int64 v74; // rsi
  signed __int64 v75; // rcx
  ULONG v76; // esi
  _MDL *v77; // rax
  _MDL *v78; // r15
  PVOID MappedSystemVa; // rcx
  __int64 v80; // rsi
  int v81; // esi
  __int64 v82; // r15
  __int64 v83; // [rsp+0h] [rbp-208h] BYREF
  ULONG BugCheckOnFailure[2]; // [rsp+20h] [rbp-1E8h]
  ULONG Priority[2]; // [rsp+28h] [rbp-1E0h]
  char v86[8]; // [rsp+30h] [rbp-1D8h]
  char v87; // [rsp+60h] [rbp-1A8h]
  char v88; // [rsp+61h] [rbp-1A7h]
  char v89; // [rsp+62h] [rbp-1A6h]
  char v90; // [rsp+63h] [rbp-1A5h]
  char v91; // [rsp+64h] [rbp-1A4h]
  char v92; // [rsp+65h] [rbp-1A3h]
  char v93; // [rsp+66h] [rbp-1A2h]
  PFILE_OBJECT FileObject; // [rsp+68h] [rbp-1A0h]
  int v95; // [rsp+70h] [rbp-198h]
  char v96; // [rsp+74h] [rbp-194h]
  char v97; // [rsp+75h] [rbp-193h]
  LARGE_INTEGER *v98; // [rsp+78h] [rbp-190h]
  _IRP *v99; // [rsp+80h] [rbp-188h]
  LARGE_INTEGER FileOffset; // [rsp+88h] [rbp-180h] BYREF
  __int64 v101; // [rsp+90h] [rbp-178h]
  __int64 v102; // [rsp+98h] [rbp-170h]
  __int64 *v103; // [rsp+A0h] [rbp-168h]
  unsigned int *v104; // [rsp+A8h] [rbp-160h]
  __int64 v105; // [rsp+B0h] [rbp-158h]
  __int64 v106; // [rsp+B8h] [rbp-150h]
  unsigned __int64 v107; // [rsp+C0h] [rbp-148h]
  PMDL MdlAddress; // [rsp+C8h] [rbp-140h]
  unsigned __int64 v109; // [rsp+D0h] [rbp-138h]
  _MDL *v110; // [rsp+D8h] [rbp-130h]
  __int64 v111; // [rsp+E0h] [rbp-128h]
  __int64 v112; // [rsp+E8h] [rbp-120h]
  __int64 v113; // [rsp+F0h] [rbp-118h]
  PIO_SECURITY_CONTEXT SecurityContext; // [rsp+F8h] [rbp-110h]
  unsigned __int64 v115; // [rsp+100h] [rbp-108h]
  unsigned __int64 v116; // [rsp+108h] [rbp-100h]
  __int64 v117; // [rsp+110h] [rbp-F8h]
  int v118; // [rsp+118h] [rbp-F0h]
  __int64 v119; // [rsp+120h] [rbp-E8h]
  __int64 v120; // [rsp+128h] [rbp-E0h]
  _IRP *v121; // [rsp+130h] [rbp-D8h]
  __int64 v122; // [rsp+138h] [rbp-D0h]
  __int64 v123; // [rsp+140h] [rbp-C8h]
  __int64 v124; // [rsp+148h] [rbp-C0h]
  PVOID v125[12]; // [rsp+150h] [rbp-B8h] BYREF
  __int128 v126; // [rsp+1B0h] [rbp-58h] BYREF
  __int64 v127; // [rsp+1C0h] [rbp-48h]

  v103 = &v83;
  v7 = a3;
  v99 = a3;
  FileObject = a2;
  v117 = a1;
  v121 = a3;
  v116 = a4;
  v104 = a5;
  v9 = *(LARGE_INTEGER **)(a4 + 184);
  v98 = v9;
  v10 = 1;
  v91 = 0;
  v88 = 0;
  v87 = 0;
  MdlAddress = 0LL;
  v102 = 0LL;
  LOBYTE(a3) = 0;
  v95 = 0;
  v90 = 0;
  v107 = 0LL;
  v115 = 0LL;
  v89 = 0;
  v92 = 0;
  v101 = 0LL;
  v113 = 0LL;
  CurrentStackLocation = v7->Tail.Overlay.CurrentStackLocation;
  SecurityContext = CurrentStackLocation[-1].Parameters.Create.SecurityContext;
  if ( SecurityContext == (PIO_SECURITY_CONTEXT)-1LL )
  {
    SecurityContext = *(PIO_SECURITY_CONTEXT *)&SharedUserData.SystemTime.LowPart;
    CurrentStackLocation[-1].Parameters.WMI.ProviderId = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
  }
  v12 = v7->Tail.Overlay.CurrentStackLocation;
  v13 = (_DWORD *)(a4 + 200);
  if ( (*(_DWORD *)(a4 + 200) & 0x20) == 0 )
  {
    NtfsUpdateScbFromAttribute(a1, a4, 0LL);
    LOBYTE(a3) = v95;
  }
  MasterIrp = v7->AssociatedIrp.MasterIrp;
  v15 = *(_QWORD *)&MasterIrp->Type;
  v111 = v15;
  v16 = v15;
  v119 = v15;
  if ( v15 < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF4145u);
    }
    local_unwind_0((__int64)v103, (__int64)&loc_14012A77C);
    return 3221225485LL;
  }
  v18 = *(_QWORD *)(a4 + 32);
  v112 = v18;
  if ( (v9->HighPart & 4) != 0 )
  {
    if ( v12->Parameters.Read.Length >= 0x20 )
    {
      MdlAddress = MasterIrp->MdlAddress;
      v122 = (__int64)MdlAddress;
      v102 = *(_QWORD *)&MasterIrp->Flags;
      v123 = v102;
      LODWORD(a3) = MasterIrp->AssociatedIrp.IrpCount;
      v95 = (int)a3;
      v118 = (int)a3;
      v18 = v112;
    }
    if ( ((unsigned __int8)a3 & 2) != 0 && v15 < v18 )
    {
      local_unwind_0((__int64)v103, (__int64)&loc_14012A810);
      return 0LL;
    }
  }
  if ( (*(_DWORD *)(a4 + 512) & 0x200040) != 0 )
  {
    local_unwind_0((__int64)v103, (__int64)&loc_14012A83E);
    return 0LL;
  }
  NtfsSnapshotScb((_QWORD *)a1, a4);
  v19 = *(_QWORD *)(a4 + 24);
  v109 = v19;
  v115 = v19;
  if ( v99->Tail.Overlay.CurrentStackLocation->Parameters.SetFile.AdvanceOnly )
  {
    if ( (*v13 & 8) == 0 )
    {
      v126 = 0LL;
      v127 = 0LL;
      v20 = v16;
      v106 = v16;
      v16 = *(_QWORD *)(a4 + 32);
      v119 = v16;
      v21 = *(_QWORD *)(a4 + 40);
      if ( v21 < v16 )
      {
        if ( v20 > v21 )
        {
          v20 = *(_QWORD *)(a4 + 40);
        }
        v106 = v20;
      }
      *(_QWORD *)&v126 = v19;
      *((_QWORD *)&v126 + 1) = v16;
      v127 = v20;
      NtfsWriteFileSizes(a1, a4, &v126, 1, 1, 1);
    }
    v22 = FileObject;
    if ( a6 )
    {
      NtfsUpdateScbFromFileObject((__int64)FileObject, a4, 1);
      if ( (v9->HighPart & 0x10) != 0 )
      {
        NtfsUpdateStandardInformation(a1, (__int64)v9, 0LL);
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( *(_DWORD *)(a4 + 452) && !*(_DWORD *)(a4 + 208) )
      {
        NtfsUpdateFileDupInfo(a1, (__int64)v9, v104);
      }
    }
    ClearFlagInterlocked((unsigned int *)(a4 + 200), 4);
    PoolWithTag = 0LL;
    goto LABEL_248;
  }
  if ( v104 )
  {
    *(_DWORD *)(a1 + 272) = v104[25];
  }
  if ( v16 <= *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL) )
  {
    if ( !*(_QWORD *)(a1 + 400) )
    {
      goto LABEL_47;
    }
    v24 = *(_QWORD *)(a4 + 32);
    if ( v16 == v24 || *(_DWORD *)(a4 + 256) != 128 )
    {
      goto LABEL_47;
    }
    v25 = 1;
    if ( v16 )
    {
      FileOffset.LowPart = TxfSetAttrSize(a1, a4, (__int64)FileObject, 1, v16, v16 < v24);
      if ( FileOffset.LowPart )
      {
        local_unwind_0((__int64)v103, (__int64)&loc_14012AAAF);
        return FileOffset.LowPart;
      }
    }
    else
    {
      TxfOverwriteAttribute(a1, a4, 0LL, 0);
    }
    if ( v16 == *(_QWORD *)(a4 + 32) )
    {
      v87 = 1;
      NtfsPostUsnChangeWithOverrideOption(a1, a4, 4, 0, 0LL, 0LL, 0LL);
    }
    else
    {
LABEL_47:
      v25 = v87;
    }
    v26 = *(_QWORD *)(a4 + 32);
    if ( v26 == v16 && !v25 )
    {
      v22 = FileObject;
LABEL_225:
      v80 = (__int64)v98;
      NtfsUpdateFileTimestampsForModification((__int64)v22, (__int64)v98, (__int64)v104);
      NtfsUpdateScbFromFileObject((__int64)v22, a4, a6);
      if ( (*(_DWORD *)(v80 + 4) & 0x10) != 0 )
      {
        NtfsUpdateStandardInformation(a1, v80, 0LL);
      }
      if ( v91 || v87 )
      {
        ClearFlagInterlocked((unsigned int *)(a4 + 200), 4);
      }
      if ( (*(_DWORD *)(v80 + 4) & 4) != 0 )
      {
        v81 = NtfsTagFileForStorageNotification(a1, v99, (__int64 *)a4, 1, v107);
        if ( v81 < 0 )
        {
          if ( NtfsStatusDebugFlags
            && (unsigned int)v81 < 0xFFFFFFED
            && v81 != -1073741802
            && v81 != -1073741807
            && (unsigned int)(v81 + 2147483643) > 1
            && v81 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v81, 0xF44E9u);
          }
          NtfsRaiseStatusInternal(a1, v81, 0, 0, 1000681LL);
        }
        v90 = 0;
        v80 = (__int64)v98;
      }
      NtfsCheckpointCurrentTransaction(a1);
      if ( v88 )
      {
        NtfsSetBothCacheSizes(a1, v22, (_CC_FILE_SIZES *)(a4 + 24), a4);
      }
      if ( a6 )
      {
        NtfsUpdateFileDupInfo(a1, v80, v104);
      }
      PoolWithTag = 0LL;
      if ( !*(_DWORD *)(a4 + 208) && *(_QWORD *)(a4 + 280) )
      {
        NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
        v89 = 0;
      }
LABEL_248:
      v82 = v101;
      if ( (v98->HighPart & 4) != 0 )
      {
        NtfsTelemetryPageFileEndOfFileSize(
          *(_QWORD *)(a4 + 192),
          (__int64)SecurityContext,
          *(__int64 *)&SharedUserData.SystemTime.LowPart,
          v113,
          v101,
          v112,
          v111,
          *(_QWORD *)(a4 + 32),
          (__int64)MdlAddress,
          v102,
          v95,
          (*(_DWORD *)(a1 + 4) & 0x10000000 | (*(_DWORD *)(a1 + 4) >> 1) & 0x20000000u) >> 28);
      }
      if ( v92 )
      {
        if ( v82 > v16 )
        {
          PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, 0x10uLL, 'FFtN');
        }
        if ( PoolWithTag )
        {
          ObfReferenceObject(v22);
          *PoolWithTag = v22;
          PoolWithTag[1] = v82;
          NtfsPostSpecial(
            0LL,
            *(_QWORD *)(a4 + 192),
            (__int64 (__fastcall *)(int))&NtfsPagingFileExtendWorker,
            PoolWithTag,
            27);
        }
      }
      if ( v90 )
      {
        NtfsTagFileForStorageNotification(a1, v99, (__int64 *)a4, 1, v109);
      }
      if ( v89 && (*(_DWORD *)(a4 + 200) & 0x400) == 0 )
      {
        NtfsDeleteInternalAttributeStream(a1, a4, 0, 0);
        return 0LL;
      }
      return 0LL;
    }
    v91 = 1;
    v27 = FileObject;
    if ( v16 < v26 )
    {
      FileOffset.LowPart = NtfsPrepareToShrinkFileSize(a1, (__int64)FileObject, a4, v16);
      if ( FileOffset.LowPart )
      {
        local_unwind_0((__int64)v103, (__int64)&loc_14012AB21);
        return FileOffset.LowPart;
      }
    }
    v28 = *(_QWORD *)(a4 + 32);
    *(_QWORD *)v86 = 0LL;
    if ( v16 <= v28 )
    {
      *(_QWORD *)Priority = v28 - v16;
      *(_QWORD *)BugCheckOnFailure = v16;
      v29 = 4;
    }
    else
    {
      *(_QWORD *)Priority = v16 - v28;
      *(_QWORD *)BugCheckOnFailure = v28;
      v29 = 2;
    }
    NtfsPostUsnChangeWithOverrideOption(
      a1,
      a4,
      v29,
      0,
      *(__int64 *)BugCheckOnFailure,
      *(__int64 *)Priority,
      *(__int64 *)v86);
    if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
    {
      SectionObjectPointer = v27->SectionObjectPointer;
      if ( SectionObjectPointer && SectionObjectPointer->SharedCacheMap )
      {
        v31 = 1;
        v88 = 1;
      }
      else
      {
        v31 = 0;
        v88 = 0;
      }
      v93 = v31;
      if ( !v31 && (v9->HighPart & 4) == 0 && (v99->Flags & 2) == 0 )
      {
        NtfsCreateInternalAttributeStream(a1, a4, 0, 0, (__int64)L"$&", 0LL);
        v31 = 1;
        v88 = 1;
        v93 = 1;
        v89 = 1;
      }
    }
    else
    {
      v31 = v88;
    }
    if ( (*(_DWORD *)(a4 + 200) & 8) == 0 )
    {
LABEL_111:
      if ( !v10 )
      {
LABEL_224:
        v22 = FileObject;
        FileObject->Flags |= 0x2000u;
        goto LABEL_225;
      }
      v41 = *(_QWORD *)(a4 + 24);
      if ( v16 <= v41 )
      {
        v53 = (__int64)v98;
        if ( (v98->HighPart & 4) != 0 )
        {
          v54 = NtfsTagFileForStorageNotification(a1, v99, (__int64 *)a4, 2, v109);
          if ( v54 < 0 )
          {
            if ( NtfsStatusDebugFlags
              && (unsigned int)v54 < 0xFFFFFFED
              && v54 != -1073741802
              && v54 != -1073741807
              && (unsigned int)(v54 + 2147483643) > 1
              && v54 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(a1, v54, 0xF439Cu);
            }
            NtfsRaiseStatusInternal(a1, v54, 0, 0, 1000348LL);
          }
          v90 = 1;
        }
        if ( *(__int16 *)(a4 + 460) >= 0 || v16 >= *(_QWORD *)(a4 + 32) )
        {
          v58 = FileObject;
        }
        else
        {
          v55 = *(unsigned int *)(a4 + 452);
          v56 = v16 + v55 - 1;
          v57 = *(_QWORD *)(a4 + 24);
          v58 = FileObject;
          if ( v56 < v57 )
          {
            NtfsDeleteAllocation(
              a1,
              FileObject,
              (_CC_FILE_SIZES *)a4,
              (v56 & -(int)v55) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
              (v57 >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL)) - 1,
              1,
              1);
          }
        }
        if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 && v16 < *(_QWORD *)(a4 + 32) )
        {
          v59 = *(_QWORD *)(a4 + 192);
          v60 = *(int *)(v59 + 484) & (v16 + *(unsigned int *)(v59 + 480));
          if ( v60 < *(_QWORD *)(a4 + 24) )
          {
            NtfsDeleteAllocation(
              a1,
              v58,
              (_CC_FILE_SIZES *)a4,
              v60 >> *(_BYTE *)(v59 + 488),
              0x7FFFFFFFFFFFFFFFLL,
              1,
              1);
          }
        }
        SetFlagInterlocked((unsigned int *)(a4 + 200), 1u);
        v50 = *(_DWORD *)(v53 + 4);
        v51 = v48 + 3;
        if ( ((unsigned __int8)v50 & (unsigned __int8)(v48 + 3)) == 0 )
        {
LABEL_157:
          v61 = *(_QWORD *)(a4 + 40);
          v106 = v61;
          v62 = *(_QWORD *)(a4 + 464);
          v63 = 0;
          if ( v16 < v61 )
          {
            v63 = v48;
          }
          if ( ((unsigned __int8)v50 & (unsigned __int8)v51) == 0 )
          {
LABEL_169:
            if ( v16 >= v61 )
            {
LABEL_179:
              if ( *(_BYTE *)(a4 + 460) && v16 < *(_QWORD *)(a4 + 464) )
              {
                *(_QWORD *)(a4 + 464) = v16;
              }
              if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v16 )
              {
                goto LABEL_196;
              }
              v70 = *(_QWORD *)(a4 + 464);
              if ( v16 < v70 )
              {
                v70 = v16;
              }
              if ( v70 <= *(_QWORD *)(a4 + 40) )
              {
                goto LABEL_196;
              }
              v71 = *(_DWORD *)(a4 + 200);
              if ( (v71 & 0x20000) != 0 )
              {
                v72 = *(_QWORD *)(a4 + 464);
                if ( v72 < v70 )
                {
LABEL_194:
                  *(_QWORD *)(a4 + 464) = v70;
                  goto LABEL_195;
                }
                if ( *(_QWORD *)(a4 + 40) > v70 )
                {
                  if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v70 != 0x7FFFFFFFFFFFFFFFLL )
                  {
                    v73 = (v70 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                    if ( v73 < v72 )
                    {
                      *(_QWORD *)(a4 + 464) = v73;
                    }
                    goto LABEL_195;
                  }
                  goto LABEL_194;
                }
              }
LABEL_195:
              *(_QWORD *)(a4 + 40) = v70;
LABEL_196:
              *(_QWORD *)(a4 + 32) = v16;
              if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 && v88 && v63 && v62 > v16 )
              {
                FileOffset.QuadPart = 0LL;
                v74 = *(int *)(*(_QWORD *)(a4 + 192) + 484LL) & (v16 + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL));
                v75 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v62 < v74 )
                {
                  v74 = v62;
                }
                v110 = 0LL;
                if ( v75 < v74 )
                {
                  *(_QWORD *)(a4 + 464) = v74;
                  FileOffset.QuadPart = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  v76 = v74 - v75;
                  v77 = NtfsBuildZeroMdl(v75, v76);
                  v78 = v77;
                  v110 = v77;
                  if ( !v77 )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF446Au);
                    }
                    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1000554LL);
                  }
                  if ( v77->ByteCount < v76 )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF4476u);
                    }
                    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1000566LL);
                  }
                  if ( (v77->MdlFlags & 5) != 0 )
                  {
                    MappedSystemVa = v77->MappedSystemVa;
                  }
                  else
                  {
                    MappedSystemVa = MmMapLockedPagesSpecifyCache(v77, 0, MmCached, 0LL, 0, 0x40000010u);
                  }
                  if ( !MappedSystemVa )
                  {
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0xF447Du);
                    }
                    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1000573LL);
                  }
                  if ( !CcCopyWriteEx(FileObject, &FileOffset, v76, 1u, MappedSystemVa, v99->Tail.Overlay.Thread) )
                  {
                    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 1000585LL);
                  }
                  if ( (v78->MdlFlags & 5) == 1 )
                  {
                    MmUnmapLockedPages(v78->MappedSystemVa, v78);
                  }
                  IoFreeMdl(v78);
                }
              }
              NtfsWriteFileSizes(a1, a4, 0LL, (v98->HighPart & 4) != 0, 1, 1);
              goto LABEL_224;
            }
            v106 = v16;
            if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 )
            {
              v68 = *(_QWORD *)(a4 + 464);
              if ( v68 < v16 )
              {
LABEL_177:
                *(_QWORD *)(a4 + 464) = v16;
                goto LABEL_178;
              }
              if ( *(_QWORD *)(a4 + 40) > v16 )
              {
                if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v16 != 0x7FFFFFFFFFFFFFFFLL )
                {
                  v69 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                  if ( v69 < v68 )
                  {
                    *(_QWORD *)(a4 + 464) = v69;
                  }
                  goto LABEL_178;
                }
                goto LABEL_177;
              }
            }
LABEL_178:
            *(_QWORD *)(a4 + 40) = v16;
            goto LABEL_179;
          }
          v64 = *(__int64 *)(a4 + 24) >> *(_DWORD *)(*(_QWORD *)(a4 + 192) + 488LL);
          v61 = v16;
          v106 = v16;
          v65 = *(_DWORD *)(a4 + 200);
          if ( (v65 & 0x20000) != 0 )
          {
            v66 = *(_QWORD *)(a4 + 464);
            if ( v66 < v16 )
            {
LABEL_167:
              *(_QWORD *)(a4 + 464) = v16;
              goto LABEL_168;
            }
            if ( *(_QWORD *)(a4 + 40) > v16 )
            {
              if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v16 != 0x7FFFFFFFFFFFFFFFLL )
              {
                v67 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
                if ( v67 < v66 )
                {
                  *(_QWORD *)(a4 + 464) = v67;
                }
                goto LABEL_168;
              }
              goto LABEL_167;
            }
          }
LABEL_168:
          *(_QWORD *)(a4 + 40) = v16;
          NtfsPreloadAllocationInternal(a1, a4, 0, 0LL, v64, 0LL);
          NtfsPrepareForCriticalIo(a1, v99, a4, 0LL, *(_QWORD *)(*(_QWORD *)(a4 + 192) + 7776LL), 3);
          goto LABEL_169;
        }
        v52 = *(_QWORD *)(a4 + 24);
LABEL_156:
        v107 = v52;
        goto LABEL_157;
      }
      if ( *(__int16 *)(a4 + 460) < 0 )
      {
        NtfsAddSparseAllocation(a1, FileObject, a4, v41, v16 - v41);
        v44 = (__int64)v98;
      }
      else
      {
        v42 = v16;
        v120 = v16;
        if ( (*(_DWORD *)(a4 + 200) & 0x80000) == 0 )
        {
          v43 = *(_DWORD *)(a4 + 452);
          if ( v43 )
          {
            v42 = -v43 & (unsigned __int64)(v16 + v43 - 1);
            v120 = v42;
          }
        }
        NtfsAddAllocation(
          a1,
          FileObject,
          a4,
          (*(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL) + v41) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
          (v42 + *(unsigned int *)(*(_QWORD *)(a4 + 192) + 480LL) - v41) >> *(_BYTE *)(*(_QWORD *)(a4 + 192) + 488LL),
          0,
          0LL);
        v44 = (__int64)v98;
        v45 = 4LL;
        if ( (v98->HighPart & 4) != 0 && (v95 & 1) != 0 )
        {
          v46 = v102;
          if ( v42 < v102 )
          {
            v47 = v16 - (_QWORD)MdlAddress;
            v113 = v16 - (_QWORD)MdlAddress;
            v124 = v16 - (_QWORD)MdlAddress;
            if ( v16 - (__int64)MdlAddress < 0x40000000 )
            {
              if ( v47 < 0x20000000 )
              {
                v105 = v16 - (_QWORD)MdlAddress;
LABEL_126:
                v101 = v47;
                v48 = 1;
                if ( v47 )
                {
                  v49 = v16 + v47;
                  v105 = v16 + v47;
                  if ( v16 + v47 > v46 )
                  {
                    v49 = v46;
                  }
                  v101 = v49;
                  v105 = v49;
                  v92 = 1;
                  v97 = 1;
                }
                goto LABEL_132;
              }
              v47 *= 3LL;
            }
            else
            {
              v45 = 2LL;
            }
            v47 /= v45;
            v105 = v47;
            v46 = v102;
            goto LABEL_126;
          }
        }
      }
      v48 = 1;
LABEL_132:
      v50 = *(_DWORD *)(v44 + 4);
      v51 = 4;
      if ( (v50 & 4) == 0 )
      {
        goto LABEL_157;
      }
      v52 = *(_QWORD *)(a4 + 24) - v109;
      goto LABEL_156;
    }
    memset(v125, 0, 0x58uLL);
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
            (__int64)v125)
      && (*(_DWORD *)(a4 + 512) & 4) == 0 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0xA9000F42B8LL,
        v32,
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
    if ( (__int64)(((v16 + 7) & 0xFFFFFFFFFFFFFFF8uLL) + *((unsigned int *)v125[1] + 6) - *(_QWORD *)(a4 + 32)) >= *(unsigned int *)(*(_QWORD *)(a4 + 192) + 360LL) )
    {
      NtfsConvertToNonresident(a1, (__int64)v9, (_DWORD *)v125[0], 1, v125);
LABEL_110:
      NtfsCleanupAttributeContext(v33, v125);
      goto LABEL_111;
    }
    if ( (unsigned int)v16 <= *(_DWORD *)(a4 + 32) )
    {
      v34 = v16;
    }
    else
    {
      v34 = *(_DWORD *)(a4 + 40);
    }
    v10 = 0;
    BugCheckOnFailure[0] = v16 - v34;
    NtfsChangeAttributeValue((_DWORD *)a1, v9, v34, 0LL, *(SIZE_T *)BugCheckOnFailure, 1, 0, v31 == 0, 0, v125);
    if ( (*(_DWORD *)(a4 + 200) & 0x20000) == 0 || *(_QWORD *)(a4 + 32) >= v16 )
    {
      goto LABEL_95;
    }
    v33 = *(_QWORD *)(a4 + 464);
    if ( v16 < v33 )
    {
      v33 = v16;
    }
    if ( v33 <= *(_QWORD *)(a4 + 40) )
    {
LABEL_95:
      *(_QWORD *)(a4 + 32) = v16;
      v37 = *(_DWORD *)(a4 + 200);
      if ( (v37 & 8) == 0 )
      {
LABEL_109:
        v96 = 0;
        goto LABEL_110;
      }
      v38 = ((_DWORD)v16 + 7) & 0xFFFFFFF8;
      if ( (v37 & 0x20000) != 0 && *(_QWORD *)(a4 + 24) > v38 && *(_QWORD *)(a4 + 464) > v38 )
      {
        *(_QWORD *)(a4 + 464) = v38;
      }
      *(_QWORD *)(a4 + 24) = v38;
      v33 = *(unsigned int *)(a4 + 200);
      if ( (v33 & 0x20000) != 0 )
      {
        v39 = *(_QWORD *)(a4 + 464);
        if ( v39 < v16 )
        {
LABEL_107:
          *(_QWORD *)(a4 + 464) = v16;
          goto LABEL_108;
        }
        if ( *(_QWORD *)(a4 + 40) > v16 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) && v16 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v40 = (v16 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v40 < v39 )
            {
              *(_QWORD *)(a4 + 464) = v40;
            }
            goto LABEL_108;
          }
          goto LABEL_107;
        }
      }
LABEL_108:
      *(_QWORD *)(a4 + 40) = v16;
      *(_QWORD *)(a4 + 472) = *(_QWORD *)(a4 + 24);
      goto LABEL_109;
    }
    if ( (*(_DWORD *)(a4 + 200) & 0x20000) != 0 )
    {
      v35 = *(_QWORD *)(a4 + 464);
      if ( v35 >= v33 )
      {
        if ( *(_QWORD *)(a4 + 40) <= v33 )
        {
          goto LABEL_92;
        }
        if ( *(_QWORD *)(*(_QWORD *)(a4 + 288) + 16LL) )
        {
          if ( v33 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(a4 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v36 = (v33 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v36 < v35 )
            {
              *(_QWORD *)(a4 + 464) = v36;
            }
          }
          goto LABEL_92;
        }
      }
      *(_QWORD *)(a4 + 464) = v33;
    }
LABEL_92:
    *(_QWORD *)(a4 + 40) = v33;
    goto LABEL_95;
  }
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, 0xF41FEu);
  }
  local_unwind_0((__int64)v103, (__int64)&loc_14012A9EB);
  return 3221225485LL;
}
