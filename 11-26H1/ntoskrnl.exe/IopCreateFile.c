/*
 * XREFs of IopCreateFile
 * Callers:
 *     IoCreateFile
 *     IoCreateFileEx
 *     IopOpenLinkOrRenameTarget
 *     MiGetPagingFileHandle
 *     NtCreateFile
 *     NtCreateMailslotFile
 *     NtCreateNamedPipeFile
 *     NtOpenFile
 *     PfpVolumeOpenAndVerify
 *     PfSnGetPrefetchInstructions
 *     PfSnIsVolumeMounted
 *     PopCreateHiberFile
 *     RtlCreateSystemVolumeInformationFolder
 *     RtlpSysVolTakeOwnership
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     ExRaiseDatatypeMisalignment
 *     FsRtlAllocateExtraCreateParameterList
 *     FsRtlFreeExtraCreateParameter
 *     FsRtlFreeExtraCreateParameterList
 *     FsRtlInsertExtraCreateParameter
 *     FsRtlpPrepareExtraCreateParametersForCreate
 *     IoCheckEaBufferValidity
 *     IopCleanupExtraCreateParameters
 *     IopCloseFile
 *     memmove
 *     ObCloseHandle
 *     ObfDereferenceObject
 *     ObOpenObjectByNameEx
 *     ProbeForRead
 *     PsGetCurrentSilo
 *     RtlCopyFromUser
 *     RtlCopyToUser
 *     RtlCopyVolatileMemory
 *     RtlpInterlockedPopEntrySList
 *     RtlpInterlockedPushEntrySList
 *     RtlRaiseStatus
 *     RtlReadULong64FromUser
 *     RtlReadULongFromUser
 *     RtlWriteULong64ToUser
 *     RtlWriteULongToUser
 */

__int64 __fastcall IopCreateFile(
        HANDLE *a1,
        int a2,
        volatile void *a3,
        unsigned int *a4,
        __int64 a5,
        int a6,
        int a7,
        unsigned int a8,
        int a9,
        volatile void *Address,
        SIZE_T NumberOfBytes,
        int a12,
        _DWORD *a13,
        int a14,
        int a15,
        unsigned __int16 *Src)
{
  struct _KTHREAD *CurrentThread; // rax
  KPROCESSOR_MODE v17; // r13
  struct _KPRCB *CurrentPrcb; // r15
  _GENERAL_LOOKASIDE *P; // rbx
  __int64 v20; // r14
  int v21; // r12d
  struct _KPRCB *v22; // rdx
  _GENERAL_LOOKASIDE *v23; // rcx
  NTSTATUS v24; // r15d
  int v26; // ecx
  void *v27; // rbx
  const void *v28; // r12
  ULONG v29; // r15d
  __int64 v30; // r13
  volatile void *v31; // rbx
  size_t v32; // r8
  char *v33; // r15
  PVOID *v34; // r12
  struct _KTHREAD *v35; // rcx
  signed int Parameter; // ebx
  void *v37; // rcx
  int v38; // r15d
  struct _KPRCB *v39; // rdx
  _GENERAL_LOOKASIDE *v40; // rcx
  int v41; // ecx
  struct _FILE_OBJECT *v42; // rcx
  _QWORD *v43; // rax
  unsigned __int64 v44; // rcx
  __int64 v45; // rax
  int v46; // r13d
  int v47; // eax
  int v48; // ecx
  _GENERAL_LOOKASIDE *L; // rbx
  struct _KPRCB *v50; // rdx
  _GENERAL_LOOKASIDE *v51; // rcx
  int v52; // r13d
  __int64 ULong64FromUser; // rax
  int ULongFromUser; // eax
  __int64 v55; // r8
  volatile void *v56; // rax
  ULONG v57; // r15d
  struct _KPRCB *v58; // rdx
  _GENERAL_LOOKASIDE *v59; // rcx
  PVOID Pool2; // rax
  struct _KPRCB *v61; // rdx
  _GENERAL_LOOKASIDE *v62; // rcx
  char *v63; // rax
  volatile void *v64; // rcx
  PVOID v65; // r15
  PECP_LIST *v66; // r12
  void *v67; // rcx
  PVOID v68; // rax
  NTSTATUS v69; // eax
  _KPROCESS *Process; // rdx
  __int16 v71; // ax
  char v72; // al
  bool v73; // zf
  struct _KPRCB *v74; // rdx
  _GENERAL_LOOKASIDE *v75; // rcx
  struct _KPRCB *v76; // rdx
  _GENERAL_LOOKASIDE *v77; // rcx
  unsigned __int64 v78; // rcx
  __int64 v79; // rcx
  struct _KPRCB *v80; // rdx
  volatile void *v81; // rdx
  _BYTE *v82; // rcx
  char v83; // al
  char v84; // al
  int v85; // r13d
  KPROCESSOR_MODE PreviousMode; // [rsp+40h] [rbp-1D8h]
  volatile void *v87; // [rsp+58h] [rbp-1C0h]
  PECP_LIST EcpList; // [rsp+60h] [rbp-1B8h] BYREF
  _QWORD *v89; // [rsp+68h] [rbp-1B0h]
  HANDLE Handle; // [rsp+70h] [rbp-1A8h] BYREF
  __int64 v91; // [rsp+78h] [rbp-1A0h]
  PECP_LIST *v92; // [rsp+80h] [rbp-198h]
  __int64 v93; // [rsp+88h] [rbp-190h]
  volatile void *v94; // [rsp+90h] [rbp-188h]
  __int64 v95; // [rsp+98h] [rbp-180h]
  __int64 v96; // [rsp+A0h] [rbp-178h]
  PVOID EcpContext; // [rsp+A8h] [rbp-170h]
  __int128 Source; // [rsp+B0h] [rbp-168h] BYREF
  int v99; // [rsp+CCh] [rbp-14Ch]
  volatile void *v100; // [rsp+E0h] [rbp-138h]
  __int64 v101; // [rsp+E8h] [rbp-130h]
  __int64 v102; // [rsp+F0h] [rbp-128h]
  __int64 v103; // [rsp+F8h] [rbp-120h]
  __int64 v104; // [rsp+100h] [rbp-118h]
  __int64 v105; // [rsp+108h] [rbp-110h]
  __int64 v106; // [rsp+110h] [rbp-108h]
  __int64 v107; // [rsp+118h] [rbp-100h]
  __int64 v108; // [rsp+120h] [rbp-F8h]
  __int64 v109; // [rsp+128h] [rbp-F0h]
  __int64 v110; // [rsp+130h] [rbp-E8h]
  __int64 v111; // [rsp+138h] [rbp-E0h]
  __int64 v112; // [rsp+140h] [rbp-D8h]
  __int64 v113; // [rsp+148h] [rbp-D0h]
  __int64 v114; // [rsp+150h] [rbp-C8h]
  __int64 v115; // [rsp+158h] [rbp-C0h]
  __int64 v116; // [rsp+160h] [rbp-B8h]
  __int64 v117; // [rsp+168h] [rbp-B0h]
  __int64 v118; // [rsp+170h] [rbp-A8h]
  __int64 v119; // [rsp+178h] [rbp-A0h]
  __int64 v120; // [rsp+180h] [rbp-98h]
  __int64 v121; // [rsp+188h] [rbp-90h]
  __int64 v122; // [rsp+190h] [rbp-88h]
  __int64 v123; // [rsp+198h] [rbp-80h]
  __int128 v124; // [rsp+1A0h] [rbp-78h] BYREF
  __int64 v125; // [rsp+1B0h] [rbp-68h]
  __int128 v126; // [rsp+1B8h] [rbp-60h] BYREF
  volatile void *v127[2]; // [rsp+1C8h] [rbp-50h]
  int v132; // [rsp+288h] [rbp+70h]
  int v133; // [rsp+288h] [rbp+70h]

  v94 = 0LL;
  EcpList = 0LL;
  Source = 0LL;
  CurrentThread = KeGetCurrentThread();
  v17 = 0;
  if ( (a14 & 0x100) == 0 )
  {
    v17 = CurrentThread->PreviousMode;
  }
  PreviousMode = v17;
  CurrentPrcb = KeGetCurrentPrcb();
  P = CurrentPrcb->PPLookasideList[8].P;
  ++P->TotalAllocates;
  v20 = (__int64)RtlpInterlockedPopEntrySList(&P->ListHead);
  if ( !v20 )
  {
    ++P->AllocateMisses;
    L = CurrentPrcb->PPLookasideList[8].L;
    ++L->TotalAllocates;
    v20 = (__int64)RtlpInterlockedPopEntrySList(&L->ListHead);
    if ( !v20 )
    {
      ++L->AllocateMisses;
      v20 = guard_dispatch_icall_no_overrides((unsigned int)L->Type, L->Size, L->Tag);
    }
  }
  if ( !v20 )
  {
    return 3221225626LL;
  }
  *(_DWORD *)v20 = CurrentPrcb->Number;
  if ( !v17 )
  {
    v26 = a14;
    if ( (a14 & 0x200) == 0 )
    {
      v96 = 8LL;
      v95 = 4LL;
      v21 = a9;
      goto LABEL_72;
    }
  }
  if ( (a6 & 0xFFA50048) != 0
    || (a7 & 0xFFFFFFF8) != 0
    || a8 > 5
    || (v21 = a9, (a9 & 0xEF000000) != 0)
    || (a9 & 0x30) != 0 && (a2 & 0x100000) == 0
    || (a9 & 0x1000) != 0 && (a2 & 0x10000) == 0
    || (a9 & 0x30) == 0x30
    || (a9 & 0x41) == 1 && ((a9 & 0xEF5C0ACC) != 0 || a8 - 1 > 2)
    || (a9 & 0x100100) == 0x100100
    || (a9 & 0x10100) == 0x10100
    || (a9 & 0x110000) == 0x110000
    || (v96 = 8LL, v95 = 4LL, (a9 & 8) != 0 && (a2 & 4) != 0) )
  {
LABEL_10:
    v22 = KeGetCurrentPrcb();
    v23 = v22->PPLookasideList[8].P;
    ++v23->TotalFrees;
    if ( LOWORD(v23->ListHead.Alignment) < v23->Depth
      || (++v23->FreeMisses,
          v23 = v22->PPLookasideList[8].L,
          ++v23->TotalFrees,
          LOWORD(v23->ListHead.Alignment) < v23->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v23->ListHead, (PSLIST_ENTRY)v20);
    }
    else
    {
      ++v23->FreeMisses;
      guard_dispatch_icall_no_overrides(v20);
    }
    return (unsigned int)-1073741811;
  }
  if ( IopFailZeroAccessCreate && !a2 )
  {
    v50 = KeGetCurrentPrcb();
    v51 = v50->PPLookasideList[8].P;
    ++v51->TotalFrees;
    if ( LOWORD(v51->ListHead.Alignment) < v51->Depth
      || (++v51->FreeMisses,
          v51 = v50->PPLookasideList[8].L,
          ++v51->TotalFrees,
          LOWORD(v51->ListHead.Alignment) < v51->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v51->ListHead, (PSLIST_ENTRY)v20);
    }
    else
    {
      ++v51->FreeMisses;
      guard_dispatch_icall_no_overrides(v20);
    }
    return 3221225506LL;
  }
  switch ( a12 )
  {
    case 0:
      goto LABEL_71;
    case 1:
      if ( !a13 || (*a13 & 0xFFFFFFFC) != 0 || a13[1] > 1u || a13[2] > 1u || (a7 & 4) != 0 || a8 - 1 > 2 )
      {
        goto LABEL_10;
      }
      break;
    case 2:
      if ( !a13 || (a7 & 0xFFFFFFFD) == 0 || (a7 & 4) != 0 || a8 != 2 )
      {
        goto LABEL_10;
      }
      break;
    default:
      goto LABEL_71;
  }
  if ( (a9 & 0xFFFFFFCD) != 0 )
  {
    goto LABEL_10;
  }
LABEL_71:
  v26 = a14;
LABEL_72:
  if ( !v17 )
  {
    v46 = v21 & 0x7FFFFFFF;
    if ( v21 >= 0 )
    {
      v46 = v21;
    }
    v47 = v26 | 0x400;
    if ( v21 >= 0 )
    {
      v47 = v26;
    }
    v48 = v47;
    v133 = v47;
    if ( a5 )
    {
      v27 = *(void **)a5;
      if ( *(__int64 *)a5 < 0 )
      {
        goto LABEL_10;
      }
    }
    else
    {
      v27 = 0LL;
    }
    Handle = v27;
    if ( (v46 & 0x10000000) != 0 )
    {
      v91 = 24LL;
      if ( (unsigned int)NumberOfBytes < 0x18 )
      {
        goto LABEL_10;
      }
      *(_QWORD *)(v20 + 216) = *(_QWORD *)Address;
      v28 = (const void *)*((_QWORD *)Address + 1);
      v29 = *((_DWORD *)Address + 4);
      if ( (unsigned int)NumberOfBytes >= 0x20 )
      {
        v94 = (volatile void *)*((_QWORD *)Address + 3);
      }
      v48 = v47;
    }
    else
    {
      *(_QWORD *)(v20 + 216) = 0LL;
      v28 = (const void *)Address;
      v29 = NumberOfBytes;
      v91 = 24LL;
    }
    if ( !v28 || !v29 )
    {
      *(_QWORD *)(v20 + 72) = 0LL;
      *(_DWORD *)(v20 + 80) = 0;
LABEL_21:
      v21 = v46;
      v30 = 32LL;
      goto LABEL_22;
    }
    Pool2 = ExAllocatePool2(POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v29, 'aEoI');
    *(_QWORD *)(v20 + 72) = Pool2;
    if ( !Pool2 )
    {
      goto LABEL_108;
    }
    *(_DWORD *)(v20 + 80) = v29;
    memmove(Pool2, v28, v29);
    v24 = IoCheckEaBufferValidity(*(PFILE_FULL_EA_INFORMATION *)(v20 + 72), v29, a4 + 2);
    if ( v24 >= 0 )
    {
      v48 = v133;
      goto LABEL_21;
    }
    ExFreePoolWithTag(*(PVOID *)(v20 + 72), 0);
    *a4 = v24;
    v80 = KeGetCurrentPrcb();
    v55 = (__int64)v80->PPLookasideList[8].P;
    ++*(_DWORD *)(v55 + 28);
    if ( *(_WORD *)v55 >= *(_WORD *)(v55 + 16) )
    {
      ++*(_DWORD *)(v55 + 32);
      v55 = (__int64)v80->PPLookasideList[8].L;
      ++*(_DWORD *)(v55 + 28);
      if ( *(_WORD *)v55 >= *(_WORD *)(v55 + 16) )
      {
        ++*(_DWORD *)(v55 + 32);
        goto LABEL_181;
      }
    }
    v79 = v55;
    goto LABEL_177;
  }
  v52 = 0;
  v27 = 0LL;
  Handle = 0LL;
  ULong64FromUser = RtlReadULong64FromUser((__int64)a1);
  RtlWriteULong64ToUser(a1, ULong64FromUser);
  ULongFromUser = RtlReadULongFromUser(a4);
  RtlWriteULongToUser(a4, ULongFromUser);
  if ( a5 )
  {
    if ( (a5 & 3) != 0 )
    {
      ExRaiseDatatypeMisalignment();
    }
    v27 = (void *)RtlReadULong64FromUser(a5);
    Handle = v27;
  }
  v55 = 4LL;
  v24 = STATUS_INVALID_PARAMETER;
  if ( (__int64)v27 < 0 )
  {
    v52 = -1073741811;
  }
  if ( v52 < 0 )
  {
    v58 = KeGetCurrentPrcb();
    v59 = v58->PPLookasideList[8].P;
    ++v59->TotalFrees;
    if ( LOWORD(v59->ListHead.Alignment) < v59->Depth
      || (++v59->FreeMisses,
          v59 = v58->PPLookasideList[8].L,
          ++v59->TotalFrees,
          LOWORD(v59->ListHead.Alignment) < v59->Depth) )
    {
      RtlpInterlockedPushEntrySList(&v59->ListHead, (PSLIST_ENTRY)v20);
    }
    else
    {
      ++v59->FreeMisses;
      guard_dispatch_icall_no_overrides(v20, v58, 4LL);
    }
    return (unsigned int)v52;
  }
  else
  {
    if ( (v21 & 0x10000000) == 0 )
    {
      *(_QWORD *)(v20 + 216) = 0LL;
      v56 = Address;
      v87 = Address;
      v57 = NumberOfBytes;
      v91 = 24LL;
      v30 = 32LL;
      goto LABEL_95;
    }
    if ( !Address )
    {
      v80 = KeGetCurrentPrcb();
      v79 = (__int64)v80->PPLookasideList[8].P;
      ++*(_DWORD *)(v79 + 28);
      if ( *(_WORD *)v79 >= *(_WORD *)(v79 + 16) )
      {
        ++*(_DWORD *)(v79 + 32);
        v79 = (__int64)v80->PPLookasideList[8].L;
        ++*(_DWORD *)(v79 + 28);
        if ( *(_WORD *)v79 >= *(_WORD *)(v79 + 16) )
        {
          ++*(_DWORD *)(v79 + 32);
LABEL_181:
          guard_dispatch_icall_no_overrides(v20, v80, v55);
          return (unsigned int)v24;
        }
      }
LABEL_177:
      RtlpInterlockedPushEntrySList((PSLIST_HEADER)v79, (PSLIST_ENTRY)v20);
      return (unsigned int)v24;
    }
    Process = KeGetCurrentThread()->ApcState.Process;
    if ( !Process[1].ReadyTime )
    {
      goto LABEL_135;
    }
    v71 = WORD2(Process[3].PerProcessorCycleTimes);
    if ( v71 == 332 || (v73 = v71 == 452, v72 = 0, v73) )
    {
      v72 = 1;
    }
    if ( v72 )
    {
      ProbeForRead(Address, (unsigned int)NumberOfBytes, 4u);
      if ( (unsigned int)NumberOfBytes >= 0x10 )
      {
        v124 = 0LL;
        v125 = 0LL;
        v91 = 24LL;
        RtlCopyFromUser(&v124, Address, (-(__int64)((unsigned int)NumberOfBytes < 0x18) & 0xFFFFFFFFFFFFFFF8uLL) + 24);
        *(_QWORD *)(v20 + 216) = v124;
        v56 = (volatile void *)DWORD2(v124);
        v87 = (volatile void *)DWORD2(v124);
        v57 = HIDWORD(v124);
        if ( (unsigned int)NumberOfBytes < 0x18
          || (v78 = (unsigned int)v125, v94 = (volatile void *)(unsigned int)v125, !(_DWORD)v125) )
        {
          v30 = 32LL;
LABEL_95:
          *(_QWORD *)(v20 + 72) = 0LL;
          if ( v56 && v57 )
          {
            ProbeForRead(v56, v57, 4u);
            v68 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_UNINITIALIZED|POOL_FLAG_NON_PAGED, v57, 'aEoI');
            *(_QWORD *)(v20 + 72) = v68;
            if ( !v68 )
            {
LABEL_108:
              v61 = KeGetCurrentPrcb();
              v62 = v61->PPLookasideList[8].P;
              ++v62->TotalFrees;
              if ( LOWORD(v62->ListHead.Alignment) < v62->Depth
                || (++v62->FreeMisses,
                    v62 = v61->PPLookasideList[8].L,
                    ++v62->TotalFrees,
                    LOWORD(v62->ListHead.Alignment) < v62->Depth) )
              {
                RtlpInterlockedPushEntrySList(&v62->ListHead, (PSLIST_ENTRY)v20);
              }
              else
              {
                ++v62->FreeMisses;
                guard_dispatch_icall_no_overrides(v20);
              }
              return 3221225626LL;
            }
            *(_DWORD *)(v20 + 80) = v57;
            RtlCopyFromUser(v68, v87, v57);
            v69 = IoCheckEaBufferValidity(*(PFILE_FULL_EA_INFORMATION *)(v20 + 72), v57, a4 + 2);
            if ( v69 < 0 )
            {
              *a4 = v69;
              RtlRaiseStatus(v69);
            }
          }
          else
          {
            *(_DWORD *)(v20 + 80) = 0;
          }
          v48 = a14;
LABEL_22:
          v132 = 0;
          v99 = 0;
          *(_DWORD *)v20 = 14680072;
          *(_DWORD *)(v20 + 32) = 0;
          v89 = (_QWORD *)(v20 + 24);
          v101 = v20 + 24;
          *(_QWORD *)(v20 + 24) = 0LL;
          *(_QWORD *)(v20 + 56) = v27;
          *(_DWORD *)(v20 + 64) = v21 & 0xFFFFFF;
          *(_WORD *)(v20 + 68) = a6;
          *(_WORD *)(v20 + 70) = a7;
          *(_DWORD *)(v20 + 88) = a8;
          *(_WORD *)(v20 + 136) = 0;
          *(_BYTE *)(v20 + 138) = 0;
          *(_DWORD *)(v20 + 84) = v48;
          *(_QWORD *)(v20 + 40) = 0LL;
          v31 = a3;
          *(_QWORD *)(v20 + 48) = a3;
          *(_DWORD *)(v20 + 120) = a12;
          *(_QWORD *)(v20 + 128) = a13;
          *(_DWORD *)(v20 + 152) = a15;
          *(_BYTE *)(v20 + 156) = PreviousMode;
          *(_OWORD *)(v20 + 160) = 0LL;
          *(_OWORD *)(v20 + 176) = 0LL;
          *(_QWORD *)(v20 + 192) = 0LL;
          v32 = 40LL;
          *(_WORD *)(v20 + 160) = 40;
          *(_QWORD *)(v20 + 192) = 1LL;
          if ( Src )
          {
            if ( *Src <= 0x28u )
            {
              v32 = (__int16)*Src;
            }
            memmove((void *)(v20 + 160), Src, v32);
          }
          v33 = (char *)v94;
          if ( !v94 )
          {
            goto LABEL_24;
          }
          v92 = (PECP_LIST *)(v20 + 168);
          EcpList = *(PECP_LIST *)(v20 + 168);
          v63 = (char *)ExAllocatePool2(POOL_FLAG_PAGED, 0x6CuLL, 'jSoI');
          if ( v63 )
          {
            *(_QWORD *)v63 = 1215324997LL;
            *((_QWORD *)v63 + 2) = 0LL;
            *((_QWORD *)v63 + 1) = 0LL;
            *(GUID *)(v63 + 24) = GUID_ECP_DUAL_OPLOCK_KEY;
            *((_QWORD *)v63 + 5) = 0LL;
            *((_DWORD *)v63 + 12) = 2;
            *((_DWORD *)v63 + 13) = 108;
            *((_QWORD *)v63 + 7) = 0LL;
            *((_QWORD *)v63 + 8) = 0LL;
            v64 = v63 + 72;
            EcpContext = v63 + 72;
            Parameter = 0;
            v100 = v63 + 88;
            v95 = (__int64)(v63 + 76);
            v102 = (__int64)(v63 + 76);
            v103 = (__int64)(v63 + 78);
            v96 = (__int64)(v63 + 80);
            v122 = (__int64)(v63 + 80);
            v104 = (__int64)(v63 + 81);
            v105 = (__int64)(v63 + 82);
            v106 = (__int64)(v63 + 83);
            v107 = (__int64)(v63 + 84);
            v108 = (__int64)(v63 + 85);
            v109 = (__int64)(v63 + 86);
            v110 = (__int64)(v63 + 87);
            v30 = (__int64)(v63 + 104);
            v111 = (__int64)(v63 + 88);
            v112 = (__int64)(v63 + 92);
            v113 = (__int64)(v63 + 94);
            v91 = (__int64)(v63 + 96);
            v123 = (__int64)(v63 + 96);
            v114 = (__int64)(v63 + 97);
            v115 = (__int64)(v63 + 98);
            v116 = (__int64)(v63 + 99);
            v117 = (__int64)(v63 + 100);
            v118 = (__int64)(v63 + 101);
            v119 = (__int64)(v63 + 102);
            v120 = (__int64)(v63 + 103);
            v93 = (__int64)(v63 + 105);
          }
          else
          {
            v64 = 0LL;
            EcpContext = 0LL;
            Parameter = -1073741670;
            v100 = (volatile void *)16;
            v102 = 4LL;
            v103 = 6LL;
            v122 = 8LL;
            v104 = 9LL;
            v105 = 10LL;
            v106 = 11LL;
            v107 = 12LL;
            v108 = 13LL;
            v109 = 14LL;
            v110 = 15LL;
            v111 = 16LL;
            v112 = 20LL;
            v113 = 22LL;
            v123 = 24LL;
            v114 = 25LL;
            v115 = 26LL;
            v116 = 27LL;
            v117 = 28LL;
            v118 = 29LL;
            v119 = 30LL;
            v120 = 31LL;
            v93 = 33LL;
          }
          v121 = v30;
          if ( Parameter < 0 )
          {
            v65 = EcpContext;
            v66 = v92;
LABEL_115:
            if ( Parameter < 0 )
            {
              if ( v132 )
              {
                FsRtlFreeExtraCreateParameterList(EcpList);
                *v66 = 0LL;
              }
              else
              {
                IopCleanupExtraCreateParameters(v20);
              }
              if ( v65 )
              {
                FsRtlFreeExtraCreateParameter(v65);
              }
              v67 = *(void **)(v20 + 72);
              if ( v67 )
              {
                ExFreePoolWithTag(v67, 0);
              }
              *a4 = Parameter;
              goto LABEL_42;
            }
            v31 = a3;
LABEL_24:
            if ( *(_QWORD *)(v20 + 192) == 1LL )
            {
              *(_QWORD *)(v20 + 192) = PsGetCurrentSilo();
            }
            *(_DWORD *)(v20 + 16) = 0;
            v34 = (PVOID *)(v20 + 8);
            v93 = v20 + 8;
            *(_QWORD *)(v20 + 8) = 0LL;
            v35 = KeGetCurrentThread();
            ++v35->OtherOperationCount;
            __incgsdword(0x2F64u);
            Parameter = ObOpenObjectByNameEx(
                          v31,
                          (__int64)IoFileObjectType,
                          PreviousMode,
                          0LL,
                          a2,
                          v20,
                          *(_EJOB **)(v20 + 192),
                          &Handle);
            v37 = *(void **)(v20 + 72);
            if ( v37 )
            {
              ExFreePoolWithTag(v37, 0);
            }
            if ( v132 )
            {
              FsRtlFreeExtraCreateParameterList(EcpList);
              *(_QWORD *)(v20 + 168) = 0LL;
            }
            else
            {
              IopCleanupExtraCreateParameters(v20);
            }
            v38 = *(_DWORD *)(v20 + 32);
            if ( Parameter >= 0 && v38 == -1096154543 )
            {
              *(_DWORD *)(*(_QWORD *)(v20 + 8) + 80LL) |= 0x40000u;
              *(_DWORD *)(*(_QWORD *)(v20 + 8) + 80LL) &= ~0x2000000u;
              *((_QWORD *)&Source + 1) = *(_QWORD *)(v20 + 24);
              LODWORD(Source) = *(_DWORD *)(v20 + 16);
              if ( PreviousMode )
              {
                RtlWriteULong64ToUser(a1, (__int64)Handle);
              }
              else
              {
                *a1 = Handle;
              }
              if ( PreviousMode )
              {
                RtlCopyToUser(a4, &Source, 0x10uLL);
              }
              else
              {
                RtlCopyVolatileMemory(a4, &Source, 0x10uLL);
              }
              Parameter = *(_DWORD *)(v20 + 16);
LABEL_39:
              if ( v38 == -1096154543 && *v34 )
              {
                ObfDereferenceObject(*v34);
              }
LABEL_42:
              v39 = KeGetCurrentPrcb();
              v40 = v39->PPLookasideList[8].P;
              ++v40->TotalFrees;
              if ( LOWORD(v40->ListHead.Alignment) < v40->Depth
                || (++v40->FreeMisses,
                    v40 = v39->PPLookasideList[8].L,
                    ++v40->TotalFrees,
                    LOWORD(v40->ListHead.Alignment) < v40->Depth) )
              {
                RtlpInterlockedPushEntrySList(&v40->ListHead, (PSLIST_ENTRY)v20);
              }
              else
              {
                ++v40->FreeMisses;
                guard_dispatch_icall_no_overrides(v20);
              }
              return (unsigned int)Parameter;
            }
            v101 = (__int64)v89;
            if ( Parameter >= 0 )
            {
              ObCloseHandle(Handle, PreviousMode);
              Parameter = -1073741788;
            }
            v41 = *(_DWORD *)(v20 + 16);
            if ( v41 < 0 )
            {
              Parameter = *(_DWORD *)(v20 + 16);
              if ( (unsigned int)v41 >> 30 == 2 || v41 == -1073741191 )
              {
                LODWORD(Source) = *(_DWORD *)(v20 + 16);
                *((_QWORD *)&Source + 1) = *(_QWORD *)(v20 + 24);
                if ( PreviousMode )
                {
                  RtlCopyToUser(a4, &Source, 0x10uLL);
                }
                else
                {
                  RtlCopyVolatileMemory(a4, &Source, 0x10uLL);
                }
                v43 = v89;
LABEL_53:
                if ( Parameter == -1073741772 )
                {
                  v44 = *v43 - 2684354563LL;
                  if ( v44 <= 0x16 )
                  {
                    v45 = 4194817LL;
                    if ( _bittest64(&v45, v44) )
                    {
                      Parameter = -1073741184;
                    }
                  }
                }
                goto LABEL_39;
              }
            }
            else
            {
              v42 = *(struct _FILE_OBJECT **)(v20 + 8);
              if ( v42 )
              {
                if ( v38 == -1096154543 )
                {
                  if ( (v42->Flags & 0x40000) == 0 )
                  {
                    IopCloseFile(0LL, v42, 1LL, 1LL, 0LL);
                  }
                }
                else
                {
                  if ( v42->FileName.Length )
                  {
                    ExFreePoolWithTag(v42->FileName.Buffer, 0);
                  }
                  *(_QWORD *)(*(_QWORD *)(v20 + 8) + 8LL) = 0LL;
                  ObfDereferenceObject(*v34);
                }
              }
            }
            v43 = v89;
            goto LABEL_53;
          }
          if ( PreviousMode )
          {
            RtlCopyFromUser(v64, v33, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(v64, v33, 0x10uLL);
          }
          v81 = v33 + 16;
          if ( PreviousMode )
          {
            RtlCopyFromUser(v100, v81, 0x10uLL);
          }
          else
          {
            RtlCopyVolatileMemory(v100, v81, 0x10uLL);
          }
          v65 = EcpContext;
          v82 = (_BYTE *)v91;
          if ( *(_DWORD *)EcpContext
            || *(_WORD *)v95
            || *(_WORD *)v103
            || *(_BYTE *)v96
            || *(_BYTE *)v104
            || *(_BYTE *)v105
            || *(_BYTE *)v106
            || *(_BYTE *)v107
            || *(_BYTE *)v108
            || *(_BYTE *)v109
            || (v83 = 0, *(_BYTE *)v110) )
          {
            v83 = 1;
          }
          *(_BYTE *)v30 = v83;
          if ( *(_DWORD *)v111
            || *(_WORD *)v112
            || *(_WORD *)v113
            || *v82
            || *(_BYTE *)v114
            || *(_BYTE *)v115
            || *(_BYTE *)v116
            || *(_BYTE *)v117
            || *(_BYTE *)v118
            || *(_BYTE *)v119
            || (v84 = 0, *(_BYTE *)v120) )
          {
            v84 = 1;
          }
          *(_BYTE *)v93 = v84;
          if ( EcpList )
          {
            v66 = v92;
            v85 = 0;
          }
          else
          {
            Parameter = FsRtlAllocateExtraCreateParameterList(0, &EcpList);
            v66 = v92;
            if ( Parameter < 0 )
            {
              goto LABEL_115;
            }
            v85 = 1;
            v132 = 1;
            *v92 = EcpList;
          }
          Parameter = FsRtlInsertExtraCreateParameter(EcpList, v65);
          if ( Parameter >= 0 )
          {
            v65 = 0LL;
            if ( v85 )
            {
              Parameter = FsRtlpPrepareExtraCreateParametersForCreate((ULONG_PTR)EcpList);
            }
          }
          goto LABEL_115;
        }
        v30 = 32LL;
LABEL_154:
        ProbeForRead((volatile void *)v78, 0x20uLL, 4u);
        v56 = v87;
        goto LABEL_95;
      }
      v74 = KeGetCurrentPrcb();
      v75 = v74->PPLookasideList[8].P;
      ++v75->TotalFrees;
      if ( LOWORD(v75->ListHead.Alignment) < v75->Depth
        || (++v75->FreeMisses,
            v75 = v74->PPLookasideList[8].L,
            ++v75->TotalFrees,
            LOWORD(v75->ListHead.Alignment) < v75->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v75->ListHead, (PSLIST_ENTRY)v20);
      }
      else
      {
        ++v75->FreeMisses;
        guard_dispatch_icall_no_overrides(v20);
      }
      return 3221225485LL;
    }
    else
    {
LABEL_135:
      ProbeForRead(Address, (unsigned int)NumberOfBytes, 4u);
      v91 = 24LL;
      if ( (unsigned int)NumberOfBytes >= 0x18 )
      {
        v126 = 0LL;
        *(_OWORD *)v127 = 0LL;
        RtlCopyFromUser(&v126, Address, (-(__int64)((unsigned int)NumberOfBytes < 0x20) & 0xFFFFFFFFFFFFFFF4uLL) + 32);
        *(_QWORD *)(v20 + 216) = v126;
        v56 = (volatile void *)*((_QWORD *)&v126 + 1);
        v87 = (volatile void *)*((_QWORD *)&v126 + 1);
        v57 = (ULONG)v127[0];
        if ( (unsigned int)NumberOfBytes < 0x20 || (v78 = (unsigned __int64)v127[1], (v94 = v127[1]) == 0LL) )
        {
          v30 = 32LL;
          goto LABEL_95;
        }
        v30 = 32LL;
        goto LABEL_154;
      }
      v76 = KeGetCurrentPrcb();
      v77 = v76->PPLookasideList[8].P;
      ++v77->TotalFrees;
      if ( LOWORD(v77->ListHead.Alignment) < v77->Depth
        || (++v77->FreeMisses,
            v77 = v76->PPLookasideList[8].L,
            ++v77->TotalFrees,
            LOWORD(v77->ListHead.Alignment) < v77->Depth) )
      {
        RtlpInterlockedPushEntrySList(&v77->ListHead, (PSLIST_ENTRY)v20);
      }
      else
      {
        ++v77->FreeMisses;
        guard_dispatch_icall_no_overrides(v20);
      }
      return 3221225485LL;
    }
  }
}
