/*
 * XREFs of NtfsNonCachedIo @ 0x1C0009D00
 * Callers:
 *     NtfsCommonRead @ 0x1C00079E0 (NtfsCommonRead.c)
 *     NtfsNonCachedUsaWrite @ 0x1C00151FC (NtfsNonCachedUsaWrite.c)
 *     NtfsCommonWrite @ 0x1C0015A30 (NtfsCommonWrite.c)
 *     NtfsWriteBytes @ 0x1C001FAF0 (NtfsWriteBytes.c)
 *     NtfsNonCachedNonAlignedIo @ 0x1C00356F0 (NtfsNonCachedNonAlignedIo.c)
 *     NtfsReadRawEncrypted @ 0x1C0181214 (NtfsReadRawEncrypted.c)
 * Callees:
 *     NtfsAddScbToFspClose @ 0x1C0003AA0 (NtfsAddScbToFspClose.c)
 *     NtfsFreeNPagedPerProcessorLookaside @ 0x1C0004B54 (NtfsFreeNPagedPerProcessorLookaside.c)
 *     NtfsAcquireExclusiveScbEx @ 0x1C0006E3C (NtfsAcquireExclusiveScbEx.c)
 *     NtfsPrepareBuffers @ 0x1C000ADC4 (NtfsPrepareBuffers.c)
 *     NtfsMultipleAsync @ 0x1C000B110 (NtfsMultipleAsync.c)
 *     NtfsReleaseDelayedAllocation @ 0x1C000B204 (NtfsReleaseDelayedAllocation.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsFinishBuffers @ 0x1C00122B4 (NtfsFinishBuffers.c)
 *     NtfsDeallocateCompressionBuffer @ 0x1C0013078 (NtfsDeallocateCompressionBuffer.c)
 *     NtfsDeleteMdlAndBuffer @ 0x1C0013128 (NtfsDeleteMdlAndBuffer.c)
 *     NtfsFreeReservedBuffer @ 0x1C00131C8 (NtfsFreeReservedBuffer.c)
 *     NtfsVerifyAndRevertUsaBlock @ 0x1C0014794 (NtfsVerifyAndRevertUsaBlock.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsReleaseRangeInternal @ 0x1C001D1E0 (NtfsReleaseRangeInternal.c)
 *     NtfsPreProcessIo @ 0x1C001DC6C (NtfsPreProcessIo.c)
 *     NtfsWaitOnIo @ 0x1C001EE44 (NtfsWaitOnIo.c)
 *     NtfsLockFileRange @ 0x1C001F5E0 (NtfsLockFileRange.c)
 *     NtfsFixDataError @ 0x1C002080C (NtfsFixDataError.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1C0025F20 (_guard_dispatch_icall_nop.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReassignResourceOwner @ 0x1C0037030 (NtfsReassignResourceOwner.c)
 *     NtfsRestoreMdl @ 0x1C0037168 (NtfsRestoreMdl.c)
 *     NtfsCreateInternalAttributeStream @ 0x1C00AC5F8 (NtfsCreateInternalAttributeStream.c)
 *     LfsCheckWriteThroughIo @ 0x1C00FD96C (LfsCheckWriteThroughIo.c)
 *     NtfsPerformVerifyOperation @ 0x1C01E2B10 (NtfsPerformVerifyOperation.c)
 */

__int64 __fastcall NtfsNonCachedIo(__int64 a1, _QWORD *a2, __int64 a3, __int64 a4, unsigned int a5, int a6)
{
  unsigned int v6; // r15d
  _QWORD *v8; // r13
  unsigned int v10; // r12d
  __int64 v11; // rbx
  __int64 v12; // rax
  struct _KTHREAD *CurrentThread; // rbx
  __int64 v14; // r13
  char v15; // al
  struct _KTHREAD *v16; // rcx
  PEPROCESS ThreadProcess; // rax
  _QWORD *v18; // rbx
  bool v19; // al
  bool v20; // al
  char v21; // al
  bool v22; // al
  __int64 v23; // r15
  __int64 v24; // r15
  __int64 v25; // rdx
  __int64 v26; // r9
  bool v27; // r12
  ULONG v28; // eax
  __int64 v29; // rax
  _QWORD *v30; // rdx
  int v31; // r15d
  __int64 v32; // rdx
  __int64 v33; // rdx
  ULONG v34; // eax
  int v35; // ecx
  int v36; // ecx
  int v37; // eax
  __int64 v38; // rdx
  int v39; // r13d
  __int64 v40; // r15
  struct _ERESOURCE *v41; // rcx
  __int64 v42; // rcx
  unsigned int v43; // r15d
  int v44; // eax
  __int64 v45; // rax
  unsigned int v46; // ecx
  __int64 AssociatedIrp; // rax
  __int64 v48; // rcx
  __int64 v49; // rax
  struct _KTHREAD *v50; // rcx
  int v51; // eax
  char v52; // r15
  PMDL v53; // r12
  __int64 v54; // rdi
  __int64 v55; // rax
  __int64 v56; // r8
  unsigned int v57; // ebx
  __int64 v59; // rbx
  ULONG CurrentProcessorNumber; // eax
  unsigned __int64 v61; // r15
  const CLFS_LSN *v62; // rcx
  _QWORD *v63; // rdx
  _QWORD *v64; // rcx
  int v65; // r15d
  struct _KTHREAD *v66; // rcx
  struct _MDL *Next; // rdi
  int v68; // edi
  bool v69; // sf
  int v70; // eax
  __int64 v71; // r8
  __int64 v72; // rdi
  void *v73; // r8
  __int64 v74; // [rsp+A8h] [rbp-C0h] BYREF
  char v75; // [rsp+168h] [rbp+0h]
  bool v76; // [rsp+169h] [rbp+1h]
  char v77; // [rsp+16Ah] [rbp+2h]
  bool v78; // [rsp+16Bh] [rbp+3h]
  char v79; // [rsp+16Ch] [rbp+4h]
  char v80; // [rsp+16Dh] [rbp+5h]
  int v81; // [rsp+170h] [rbp+8h]
  char v82; // [rsp+174h] [rbp+Ch]
  unsigned int v83; // [rsp+178h] [rbp+10h]
  int v84; // [rsp+17Ch] [rbp+14h]
  __int64 v85; // [rsp+180h] [rbp+18h]
  __int64 v86; // [rsp+188h] [rbp+20h]
  _QWORD *v87; // [rsp+190h] [rbp+28h]
  unsigned int v88; // [rsp+198h] [rbp+30h]
  unsigned int v89; // [rsp+1A0h] [rbp+38h]
  _QWORD *v90; // [rsp+1A8h] [rbp+40h]
  ULONG UncompressedFragmentSize; // [rsp+1B0h] [rbp+48h]
  __int64 v92; // [rsp+1B8h] [rbp+50h]
  __int64 v93; // [rsp+1C0h] [rbp+58h]
  unsigned int v94; // [rsp+1C8h] [rbp+60h]
  PIRP Irp; // [rsp+1D0h] [rbp+68h]
  __int64 v96; // [rsp+1D8h] [rbp+70h]
  PMDL MemoryDescriptorList; // [rsp+1E0h] [rbp+78h]
  int v98; // [rsp+1E8h] [rbp+80h]
  __int64 v99; // [rsp+1F0h] [rbp+88h]
  _DWORD v100[32]; // [rsp+1F8h] [rbp+90h] BYREF

  v92 = a4;
  v8 = a2;
  v87 = a2;
  v96 = a1;
  Irp = (PIRP)a2;
  v10 = a5;
  v89 = a5;
  v81 = 0;
  v83 = 0;
  MemoryDescriptorList = 0LL;
  v11 = *(_QWORD *)(*(_QWORD *)(a3 + 168) + 88LL);
  v86 = v11;
  v99 = v11;
  v85 = 0LL;
  v77 = 0;
  v80 = 0;
  v79 = 0;
  LOBYTE(v6) = 0;
  v88 = v6;
  v12 = *(_QWORD *)(a1 + 152);
  v78 = v12 && (*(_QWORD *)(v12 + 32) != -1LL || *(_QWORD *)(v12 + 72) != -1LL);
  v82 = 0;
  v94 = a5;
  v75 = *(_BYTE *)(a1 + 8) & 1;
  if ( !NtfsDiskAccountingEnabled )
    goto LABEL_11;
  CurrentThread = 0LL;
  v6 = 0;
  LODWORD(v90) = 0;
  v14 = 0LL;
  v93 = 0LL;
  v15 = *(_BYTE *)(a1 + 24);
  if ( v15 != 3 )
  {
    if ( v15 != 4 )
      goto LABEL_8;
    LODWORD(v90) = 1;
    v93 = a5;
    if ( a1 == *(_QWORD *)(a1 + 104) && *(_BYTE *)IoGetTopLevelIrp() )
    {
      v66 = (struct _KTHREAD *)v87[19];
      if ( v66 && !IoIsSystemThread(v66) )
      {
        CurrentThread = (struct _KTHREAD *)v87[19];
        goto LABEL_8;
      }
    }
    else if ( *((_QWORD *)IoGetTopLevelIrp() + 3) != 3LL )
    {
      goto LABEL_8;
    }
LABEL_209:
    CurrentThread = KeGetCurrentThread();
LABEL_210:
    v10 = v89;
    goto LABEL_8;
  }
  v6 = 1;
  v14 = a5;
  v16 = (struct _KTHREAD *)a2[19];
  if ( !v16 || IoIsSystemThread(v16) )
  {
    if ( IoIsSystemThread(KeGetCurrentThread())
      && (!IoIsSystemThread(KeGetCurrentThread()) || a1 != *(_QWORD *)(a1 + 104) || !*(_BYTE *)IoGetTopLevelIrp()) )
    {
      goto LABEL_210;
    }
    goto LABEL_209;
  }
  CurrentThread = (struct _KTHREAD *)v87[19];
LABEL_8:
  if ( CurrentThread )
  {
    ThreadProcess = PsGetThreadProcess(CurrentThread);
    PsUpdateDiskCounters(ThreadProcess, v14, v93, v6, (_DWORD)v90, 0);
  }
  v11 = v86;
  v8 = v87;
LABEL_11:
  if ( *(_BYTE *)(a1 + 24) == 4 )
  {
    if ( (*(_DWORD *)(a3 + 496) & 0x20) != 0 )
    {
      LOBYTE(v6) = 8;
      v88 = v6;
      if ( (dword_1C0070F70 & 0x200000) != 0 )
      {
        LOBYTE(v88) = 12;
      }
      else if ( a3 == *(_QWORD *)(v11 + 64) && (*(_DWORD *)(v11 + 4) & 0x1000) != 0 )
      {
        v65 = 8;
        if ( (unsigned __int8)LfsCheckWriteThroughIo(*(_QWORD *)(v11 + 216)) )
          v65 = 12;
        v88 = v65;
      }
    }
    v62 = *(const CLFS_LSN **)(*(_QWORD *)(a3 + 168) + 296LL);
    if ( v62 && ((v62->offset.cidContainer & 1) != 0 || !ClfsLsnInvalid(v62 + 15)) )
      *(_DWORD *)(a1 + 8) |= 0x1000000u;
  }
  if ( v75 )
  {
    v18 = &v74;
  }
  else
  {
    v59 = NtfsCompressCtxLookasideList;
    CurrentProcessorNumber = KeGetCurrentProcessorNumberEx(0LL);
    if ( CurrentProcessorNumber >= NtfsNumberProcessors )
      CurrentProcessorNumber %= (unsigned int)NtfsNumberProcessors;
    v93 = CurrentProcessorNumber;
    v61 = v59 + ((unsigned __int64)CurrentProcessorNumber << 7);
    ++*(_DWORD *)(v61 + 20);
    v18 = ExpInterlockedPopEntrySList((PSLIST_HEADER)v61);
    if ( !v18 )
    {
      ++*(_DWORD *)(v61 + 24);
      v18 = (_QWORD *)(*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(v61 + 48))(
                        *(unsigned int *)(v61 + 36),
                        *(unsigned int *)(v61 + 44),
                        *(unsigned int *)(v61 + 40));
    }
    if ( v18 )
      *v18++ = v93;
    v80 = 1;
    *(_QWORD *)(*(_QWORD *)(a1 + 168) + 64LL) = v18;
  }
  v90 = v18;
  memset(v18, 0, 0xB8uLL);
  memset(v100, 0, sizeof(v100));
  v18[10] = v100;
  *((_DWORD *)v18 + 22) = 8;
  if ( (a6 & 6) == 0 && *(_DWORD *)(a3 + 240) == 128 && (*(_WORD *)(a3 + 444) & 0x4000) != 0 && !*(_QWORD *)(a3 + 488) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 3221227536LL, 795513LL);
    NtfsRaiseStatusInternal(a1, -1073739760, 0, 0, 795513LL);
    __debugbreak();
  }
  v19 = ((*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000 || *(_DWORD *)(a3 + 432))
     && *(_QWORD *)(a3 + 16)
     && !ExIsResourceAcquiredExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(a3 + 168) + 104LL))
     && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a3 + 168) + 96LL) + 64LL));
  *((_BYTE *)v18 + 104) = v19;
  v20 = *(_BYTE *)(a1 + 24) == 4
     && v75
     && (*(_WORD *)(a3 + 444) & 0x80FF) == 0x8000
     && *(_QWORD *)(a3 + 16)
     && !v78
     && (*(_DWORD *)(a1 + 12) & 0x40000) == 0;
  *((_BYTE *)v18 + 105) = v20;
  v21 = *(_BYTE *)(a1 + 24);
  v22 = v21 == 4 && *(_DWORD *)(a3 + 436)
     || v21 == 3
     && (*(_BYTE *)(a3 + 444) && *(_DWORD *)(a3 + 436)
      || *(_QWORD *)(a3 + 488) && *(_DWORD *)(a3 + 240) == 128 && (a6 & 6) == 0 && *(int *)(a3 + 184) >= 0);
  *((_BYTE *)v18 + 107) = v22;
  *((_DWORD *)v8 + 6) = 0;
  if ( (a6 & 4) == 0
    && *(_BYTE *)(a1 + 24) == 4
    && *(_DWORD *)(a3 + 436)
    && *(_BYTE *)(a3 + 444)
    && (*(_DWORD *)(a3 + 496) & 0x4000) == 0
    && (v8 == *(_QWORD **)(a1 + 72) || *(_QWORD *)(*(_QWORD *)(a3 + 272) + 24LL)) )
  {
    if ( !*(_QWORD *)(a3 + 264) )
    {
      NtfsCreateInternalAttributeStream(a1, a3, 0LL, 0LL, &unk_1C004E120, 0LL);
      if ( !*(_DWORD *)(a3 + 192) && !*(_DWORD *)(*(_QWORD *)(a3 + 168) + 244LL) )
      {
        NtfsAcquireExclusiveScbEx(a1, a3);
        NtfsAddScbToFspClose(a1, (_QWORD *)a3, 1, 0);
        NtfsReleaseFcb(a1, *(_QWORD *)(a3 + 168));
      }
    }
    v23 = v92;
    MemoryDescriptorList = (PMDL)NtfsLockFileRange(a1, a3, v92, v10);
  }
  else
  {
    v23 = v92;
  }
  if ( *(_BYTE *)(a1 + 24) == 3 && (*(_DWORD *)(a1 + 12) & 0x40) != 0 )
    v84 = 1073741877;
  else
    v84 = 0;
  *((_DWORD *)v8 + 12) = v84;
  *v18 = v23;
  *((_DWORD *)v18 + 2) = v10;
  v18[2] = v23;
  v18[3] = v23 + v10;
LABEL_34:
  v24 = v86;
  while ( 1 )
  {
    v25 = v18[3];
    v26 = v18[2];
    if ( v25 <= v26 )
      goto LABEL_65;
    v79 = 0;
    UncompressedFragmentSize = NtfsPrepareBuffers(a1, v8, a3);
    v77 = 1;
    v93 = UncompressedFragmentSize;
    v27 = (__int64)(UncompressedFragmentSize + v18[2]) < v18[3];
    v76 = v27;
    if ( (v8[2] & 2) == 0 )
    {
LABEL_91:
      v31 = v81;
      goto LABEL_43;
    }
    v28 = KeGetCurrentProcessorNumberEx(0LL);
    v29 = NtfsNumberProcessors == 8 ? v28 & 7 : v28 % NtfsNumberProcessors;
    v30 = (_QWORD *)(*(_QWORD *)(v24 + 816) + 576 * v29);
    if ( *(_DWORD *)(a3 + 240) != 128 || (*(_DWORD *)(*(_QWORD *)(a3 + 168) + 4LL) & 0x100) != 0 )
    {
      if ( a3 == *(_QWORD *)(v24 + 64) )
        goto LABEL_91;
      v31 = v81;
      if ( *(_BYTE *)(a1 + 24) == 4 )
        v30[12] += (unsigned int)v81;
      else
        v30[9] += (unsigned int)v81;
    }
    else
    {
      v31 = v81;
      if ( *(_BYTE *)(a1 + 24) == 4 )
        v30[6] += (unsigned int)v81;
      else
        v30[3] += (unsigned int)v81;
    }
LABEL_43:
    if ( v75 )
      goto LABEL_44;
    if ( v27 )
    {
      if ( v85 )
        goto LABEL_44;
      AssociatedIrp = IoMakeAssociatedIrpEx(
                        v8,
                        *(_QWORD *)(v8[23] + 40LL),
                        (unsigned __int8)(*(_BYTE *)(*(_QWORD *)(v86 + 208) + 76LL) + 1));
      v85 = AssociatedIrp;
      if ( AssociatedIrp )
      {
        v48 = AssociatedIrp;
        v49 = *(_QWORD *)(AssociatedIrp + 184) - 72LL;
        *(_QWORD *)(v49 + 56) = NtfsAssociatedIrpCompletionRoutine;
        *(_QWORD *)(v49 + 64) = 0LL;
        *(_BYTE *)(v49 + 3) = 0;
        *(_BYTE *)(v49 + 3) = 64;
        *(_BYTE *)(v49 + 3) = -64;
        *(_BYTE *)(v49 + 3) = -32;
        --*(_BYTE *)(v48 + 67);
        *(_QWORD *)(v48 + 184) -= 72LL;
        NtfsPreProcessIo(a1, v8, 1LL);
LABEL_44:
        v32 = v86;
        goto LABEL_45;
      }
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225626LL, 795800LL);
      NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 795800LL);
    }
    else if ( v31 )
    {
      goto LABEL_72;
    }
    if ( !v85 )
      goto LABEL_44;
LABEL_72:
    if ( (*(_BYTE *)(*(_QWORD *)(a1 + 168) + 48LL) & 3) != 0 )
      goto LABEL_44;
    IoGetIoPriorityHint((PIRP)v8);
    v40 = *(_QWORD *)(a1 + 168);
    *(_QWORD *)(v40 + 48) |= 3uLL;
    v41 = *(struct _ERESOURCE **)(v40 + 40);
    if ( v41 )
      ExSetResourceOwnerPointerEx(v41, *(PVOID *)(v40 + 48), 1u);
    v32 = v86;
    if ( (struct _KTHREAD *)qword_1C0071138 == KeGetCurrentThread() )
    {
      qword_1C0071138 = *(_QWORD *)(v40 + 48);
LABEL_77:
      v31 = v81;
      v27 = v76;
      goto LABEL_45;
    }
    v42 = *(_QWORD *)(v86 + 5560);
    if ( *(struct _KTHREAD **)(v42 + 8) != KeGetCurrentThread() )
      goto LABEL_77;
    *(_QWORD *)(v42 + 8) = *(_QWORD *)(v40 + 48);
    v31 = v81;
    v27 = v76;
LABEL_45:
    if ( !v31 )
      break;
    NtfsMultipleAsync(a1, *(_QWORD *)(v32 + 208), (_DWORD)v8, v31, v18[10]);
    v79 = 1;
    if ( NtfsDiskAccountingEnabled )
    {
      v33 = 0LL;
      if ( *(_BYTE *)(a1 + 24) == 4 )
        v33 = UncompressedFragmentSize;
      v34 = UncompressedFragmentSize;
      if ( *(_BYTE *)(a1 + 24) == 4 )
        v34 = 0;
      FsRtlUpdateDiskCounters(v34, v33);
    }
    if ( !v75 )
    {
      if ( !v27 )
      {
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, 259LL, 795935LL);
        goto LABEL_81;
      }
LABEL_60:
      if ( v75 )
      {
LABEL_61:
        if ( *((int *)v8 + 12) < 0 )
          goto LABEL_65;
        if ( *((_BYTE *)v18 + 107) )
        {
          v44 = NtfsFinishBuffers(a1, (int)v8, a3, v18[2], UncompressedFragmentSize, v31, (__int64)v18);
          if ( v44 < 0 )
            *((_DWORD *)v8 + 12) = v44;
        }
        v36 = *((_DWORD *)v8 + 12);
        if ( v36 < 0 || !v27 )
        {
LABEL_65:
          v37 = *((_DWORD *)v8 + 12);
          if ( (v37 >= 1073741836 || (unsigned int)v37 <= 0x40000009)
            && (*(_DWORD *)(a3 + 496) & 8) != 0
            && *(_BYTE *)(a1 + 24) == 3 )
          {
            v43 = v94;
            if ( !(unsigned __int8)NtfsVerifyAndRevertUsaBlock(a1, a3, (_DWORD)v8, 0, 0, v94, v18[2]) )
              NtfsFixDataError(a1, v43, v88, a6);
          }
          v38 = *((unsigned int *)v8 + 12);
          if ( (_BYTE)NtfsStatusDebugFlags && (_DWORD)v38 )
            NtfsStatusTraceAndDebugInternal(0LL, v38, 796221LL);
          v39 = *((_DWORD *)v8 + 12);
          goto LABEL_141;
        }
        if ( v82 )
        {
          *((_DWORD *)v8 + 12) = v98;
          IoSetMasterIrpStatus(v8, (unsigned int)v36);
        }
        else
        {
          v82 = 1;
          v98 = v36;
        }
      }
      v18[2] += v93;
      v45 = v18[2];
      if ( v45 > *v18 )
      {
        v46 = v45 - *(_DWORD *)v18;
        if ( v46 >= *((_DWORD *)v18 + 2) )
          v46 = *((_DWORD *)v18 + 2);
        *((_DWORD *)v18 + 16) = v46;
      }
      goto LABEL_34;
    }
    KeWaitForSingleObject((PVOID)(*(_QWORD *)(a1 + 168) + 8LL), Executive, 0, 0, 0LL);
    KeClearEvent((PRKEVENT)(*(_QWORD *)(a1 + 168) + 8LL));
    if ( (**(_DWORD **)(a1 + 168) & 0xC000) == 0xC000 && v31 == 1 && *(_DWORD *)v18[10] )
    {
      NtfsRestoreMdl(a1, v8[1]);
      v77 = 0;
    }
    v35 = *((_DWORD *)v8 + 12);
    if ( (unsigned int)(v35 + 1073741662) > 1
      && (unsigned int)(v35 + 1073741806) > 2
      && v35 != -2147483626
      && v35 != -1073741643 )
    {
      goto LABEL_135;
    }
    v50 = (struct _KTHREAD *)v8[19];
    if ( v50 && IoGetDeviceToVerify(v50) )
    {
      IoSetDeviceToVerify((PETHREAD)v8[19], 0LL);
    }
    else
    {
      IoSetDeviceToVerify(KeGetCurrentThread(), 0LL);
      v31 = v81;
      v27 = v76;
    }
    v35 = *((_DWORD *)v8 + 12);
    if ( v35 != -2147483626 )
    {
LABEL_135:
      if ( (v35 <= -1 || (unsigned int)(v35 - 1073741834) <= 1)
        && (*(_BYTE *)(a1 + 24) != 4 || v8 == *(_QWORD **)(a1 + 72)) )
      {
        NtfsFixDataError(a1, UncompressedFragmentSize, v88, a6);
      }
      goto LABEL_60;
    }
    v24 = v86;
    if ( (int)NtfsPerformVerifyOperation(a1) < 0 )
    {
      ++NtfsVerifyNoncachedFail;
      *(_DWORD *)(v24 + 4) &= 0xFFFEFFFE;
      *(_DWORD *)(v24 + 4) |= 0x8000000u;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 3221225624LL, 796018LL);
      NtfsRaiseStatusInternal(a1, -1073741672, 0, 0, 796018LL);
    }
    *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v24 + 232) + 16LL) + 48LL) &= ~2u;
    *((_DWORD *)v8 + 12) = v84;
    v51 = *((_DWORD *)v18 + 18);
    *((_DWORD *)v18 + 17) = v51;
    if ( *(_BYTE *)(a1 + 24) == 4 && *(_QWORD **)(a1 + 72) == v8 && !v51 && *((_BYTE *)v18 + 107) )
      *((_BYTE *)v18 + 108) = 0;
  }
  if ( v27 )
    goto LABEL_60;
  if ( !v85 )
  {
    v75 = 1;
    goto LABEL_61;
  }
  if ( !(_BYTE)NtfsStatusDebugFlags )
  {
LABEL_81:
    v39 = 259;
    goto LABEL_141;
  }
  NtfsStatusTraceAndDebugInternal(0LL, 259LL, 796124LL);
  v39 = 259;
LABEL_141:
  v83 = v39;
  if ( v85 )
  {
    v68 = v84;
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v69 = v84 < 0;
      if ( !v84 )
        goto LABEL_232;
      NtfsStatusTraceAndDebugInternal(0LL, (unsigned int)v84, 796286LL);
    }
    v69 = v68 < 0;
LABEL_232:
    v70 = !v69;
    LOBYTE(v26) = 1;
    v71 = (unsigned int)v68;
    v72 = v85;
    NtfsExtendedCompleteRequestInternal(0LL, v85, v71, v26, v70);
    if ( a1 && *(_QWORD *)(a1 + 72) == v72 )
      *(_QWORD *)(a1 + 72) = 0LL;
    v39 = v83;
  }
  v52 = v75;
  if ( v77 && v75 && v81 == 1 && (**(_DWORD **)(a1 + 168) & 0xC000) == 0xC000 && *(_DWORD *)v18[10] )
    NtfsRestoreMdl(a1, v87[1]);
  v53 = MemoryDescriptorList;
  if ( MemoryDescriptorList )
  {
    do
    {
      Next = v53->Next;
      MmUnlockPages(v53);
      IoFreeMdl(v53);
      v53 = Next;
    }
    while ( Next );
  }
  if ( !v78 )
    NtfsReleaseDelayedAllocation(a1, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
  if ( v39 != 259 )
  {
    if ( a1 )
      v54 = *(_QWORD *)(a1 + 64);
    else
      v54 = *(_QWORD *)(v87[23] + 40LL) + 336LL;
    if ( v18[6] )
    {
      v63 = v87;
      *(_DWORD *)(v87[1] + 40LL) = *((_DWORD *)v18 + 10);
      NtfsDeleteMdlAndBuffer(v54, v63[1], v18[4]);
    }
    else if ( v18[4] && !(unsigned __int8)NtfsFreeReservedBuffer(v54, v18[4]) )
    {
      ExFreePoolWithTag(v73, 0);
    }
    v55 = v18[6];
    if ( v55 )
    {
      v64 = v87;
      v87[1] = v55;
      v64[14] = v18[7];
    }
    v56 = v18[12];
    if ( v56 )
      NtfsDeleteMdlAndBuffer(v54, 0LL, v56);
    v18[6] = 0LL;
    v18[7] = 0LL;
    v18[4] = 0LL;
    v18[12] = 0LL;
    *((_DWORD *)v18 + 10) = 0;
    if ( *((_DWORD *)v18 + 22) != 8 )
      ExFreePoolWithTag((PVOID)v18[10], 0);
    if ( (v18[14] & 3) != 0 )
      NtfsReleaseRangeInternal(v18 + 14);
    if ( v80 )
      NtfsFreeNPagedPerProcessorLookaside(NtfsCompressCtxLookasideList, (__int64)v18);
  }
  if ( v52 && v39 >= 0 )
    v87[7] = v94;
  v57 = v83;
  if ( (_BYTE)NtfsStatusDebugFlags && v83 )
    NtfsStatusTraceAndDebugInternal(0LL, v83, 796435LL);
  return v57;
}
