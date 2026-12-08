/*
 * XREFs of NtfsQueryDaxExtentsInternal
 * Callers:
 *     NtfsQueryDirectAccessExtents
 * Callees:
 *     FsLibGetAddressRangesForVolumeExtents
 *     McTemplateU0_EtwWriteTransfer
 *     McTemplateU0dddi_EtwWriteTransfer
 *     McTemplateU0ddi_EtwWriteTransfer
 *     McTemplateU0idd_EtwWriteTransfer
 *     McTemplateU0iiiiiii_EtwWriteTransfer
 *     McTemplateU0pd_EtwWriteTransfer
 *     McTemplateU0piiiii_EtwWriteTransfer
 *     McTemplateU0pp_EtwWriteTransfer
 *     memset
 *     NtfsAcquirePagingResourceSharedStarveExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsGetIoAtEof
 *     NtfsInitializeIoContext
 *     NtfsLookupAllocation
 *     NtfsLookupInFileRecord
 *     NtfsPreloadAllocationInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUnlockFsRtlHeader
 *     NtfsUpdateScbFromAttribute
 *     NtfsZeroData
 */

__int64 __fastcall NtfsQueryDaxExtentsInternal(
        __int64 a1,
        _FILE_OBJECT *a2,
        unsigned __int64 a3,
        __int64 *a4,
        int a5,
        _DWORD *a6,
        __int64 *a7,
        _BYTE *a8)
{
  __int64 v11; // r15
  __int64 v12; // r13
  unsigned __int64 v13; // rax
  _IRP *PoolWithTag; // r12
  __int64 v16; // rcx
  char v17; // al
  int v18; // eax
  signed int AddressRangesForVolumeExtents; // ebx
  unsigned int v20; // r8d
  int v21; // edx
  __int64 v22; // rax
  __int64 v23; // r9
  __int64 v24; // rdx
  __int64 v25; // r8
  LONGLONG v26; // r12
  __int64 v27; // r15
  __int64 v28; // rbx
  __int64 v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r8
  __int64 v32; // r15
  __int64 v33; // rdx
  __int64 v34; // r8
  char v35; // cl
  __int64 v36; // r13
  __int64 v37; // r14
  __int64 *v38; // rbx
  LONGLONG v39; // rbx
  __int64 v40; // r9
  char v41; // r11
  LONGLONG v42; // r12
  __int64 v43; // r9
  int v44; // ebx
  __int64 v45; // r10
  LONGLONG v46; // rdx
  __int64 v47; // r14
  __int64 v48; // r13
  __int64 v49; // r10
  _IRP *v50; // r8
  __int64 v51; // r9
  _IRP *v52; // rcx
  bool v53; // sf
  _DWORD *v54; // r10
  _IRP *v55; // rax
  __int64 v56; // rax
  __int64 v57; // rcx
  _DWORD *v58; // r8
  __int64 v59; // r12
  __int64 v60; // rcx
  int v61; // r9d
  const EVENT_DESCRIPTOR *v62; // rdx
  unsigned int v63; // r14d
  _DWORD *v64; // rcx
  unsigned int v65; // r15d
  unsigned int i; // r14d
  __int64 v67; // r12
  char *v68; // r15
  unsigned int v69; // r9d
  __int64 v70; // r8
  unsigned int j; // edx
  __int64 v72; // rcx
  _DWORD *v73; // r14
  __int64 v74; // rcx
  char v75[8]; // [rsp+30h] [rbp-198h]
  __int64 v76; // [rsp+38h] [rbp-190h]
  char v77; // [rsp+50h] [rbp-178h]
  char v78; // [rsp+51h] [rbp-177h] BYREF
  char v79; // [rsp+52h] [rbp-176h]
  char v80; // [rsp+53h] [rbp-175h]
  char v81; // [rsp+54h] [rbp-174h]
  char v82; // [rsp+55h] [rbp-173h]
  int IoAtEof; // [rsp+58h] [rbp-170h]
  _BYTE v84[12]; // [rsp+5Ch] [rbp-16Ch] BYREF
  _IRP *v85; // [rsp+68h] [rbp-160h]
  __int64 v86; // [rsp+70h] [rbp-158h]
  __int64 v87; // [rsp+78h] [rbp-150h]
  int v88; // [rsp+80h] [rbp-148h]
  unsigned int v89; // [rsp+84h] [rbp-144h]
  unsigned int v90; // [rsp+88h] [rbp-140h]
  LONGLONG v91; // [rsp+90h] [rbp-138h] BYREF
  int v92; // [rsp+98h] [rbp-130h]
  LONGLONG v93; // [rsp+A0h] [rbp-128h]
  __int64 v94; // [rsp+A8h] [rbp-120h]
  unsigned __int64 v95; // [rsp+B0h] [rbp-118h]
  __int64 v96; // [rsp+B8h] [rbp-110h]
  __int64 v97; // [rsp+C0h] [rbp-108h]
  __int64 v98; // [rsp+C8h] [rbp-100h]
  __int64 v99[12]; // [rsp+D0h] [rbp-F8h] BYREF
  _OWORD v100[9]; // [rsp+130h] [rbp-98h] BYREF

  v91 = 0LL;
  *(_QWORD *)&v84[4] = 0LL;
  v79 = 0;
  v80 = 0;
  v77 = 0;
  v78 = 0;
  memset(v99, 0, 0x58uLL);
  v81 = 0;
  memset(v100, 0, 0x5CuLL);
  v11 = *(_QWORD *)(a3 + 192);
  v86 = v11;
  v12 = *(_QWORD *)(a3 + 184);
  *(_QWORD *)v84 = (unsigned int)(a5 - 8) >> 4;
  v13 = 16LL * *(_QWORD *)v84 + 56;
  if ( v13 < 0x30 )
  {
    v13 = 48LL;
  }
  v95 = v13;
  PoolWithTag = (_IRP *)ExAllocatePoolWithTag(NonPagedPoolNx, (unsigned int)v13, 'DFtN');
  v85 = PoolWithTag;
  if ( !PoolWithTag )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0xC62A6u);
    }
    return 3221225626LL;
  }
  if ( IoGetTopLevelIrp()->AssociatedIrp.MasterIrp == (_IRP *)7 )
  {
    v17 = NtfsAcquirePagingResourceSharedStarveExclusive(a1, a3, 1u);
LABEL_11:
    v79 = v17;
    goto LABEL_12;
  }
  if ( *(_DWORD *)(v12 + 8) != 2 )
  {
    v17 = NtfsAcquirePagingShared(a1, a3, 1u, 0LL);
    goto LABEL_11;
  }
LABEL_12:
  v18 = *(_DWORD *)(a3 + 512);
  if ( (v18 & 0x4000000) != 0 )
  {
    AddressRangesForVolumeExtents = -1073741431;
    if ( !NtfsStatusDebugFlags )
    {
LABEL_16:
      IoAtEof = AddressRangesForVolumeExtents;
      goto LABEL_167;
    }
    v20 = 811742;
LABEL_15:
    NtfsStatusTraceAndDebugInternal(0LL, AddressRangesForVolumeExtents, v20);
    goto LABEL_16;
  }
  if ( (v18 & 0x40) != 0 )
  {
    AddressRangesForVolumeExtents = -1073741533;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_16;
    }
    v20 = 811748;
    goto LABEL_15;
  }
  if ( (v18 & 0x10000) != 0 )
  {
    AddressRangesForVolumeExtents = -1073741202;
  }
  else
  {
    AddressRangesForVolumeExtents = (v18 & 0x1000000) != 0 ? 0xC0000008 : 0;
  }
  IoAtEof = AddressRangesForVolumeExtents;
  if ( AddressRangesForVolumeExtents < 0 )
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, AddressRangesForVolumeExtents, 0xC62EAu);
    }
    goto LABEL_167;
  }
  v16 = 16639LL;
  if ( (*(_WORD *)(a3 + 460) & 0x40FF) != 0 || (v21 = *(_DWORD *)(a3 + 200), (v21 & 8) != 0) )
  {
    AddressRangesForVolumeExtents = -1073741637;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_16;
    }
    v20 = 811767;
    goto LABEL_15;
  }
  v16 = 4095LL;
  if ( (*(_DWORD *)a4 & 0xFFF) != 0
    || (a4[1] & 0xFFF) != 0
    || (v16 = *a4, *a4 < 0)
    || (v22 = a4[1], v22 < 0)
    || v22 && v16 + v22 < v16 )
  {
    AddressRangesForVolumeExtents = -1073741811;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_16;
    }
    v20 = 811798;
    goto LABEL_15;
  }
  if ( (v21 & 0x20) == 0 )
  {
    NtfsAcquireSharedFcb((GUID *)a1, *(_QWORD *)(a3 + 184), a3, 4);
    v80 = 1;
    if ( (*(_DWORD *)(a3 + 200) & 0x20) == 0 )
    {
      v81 = 1;
      if ( !NtfsLookupInFileRecord(
              a1,
              *(_QWORD *)(a3 + 184),
              (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
              *(unsigned int *)(a3 + 256),
              (PCUNICODE_STRING)(a3 + 264),
              0LL,
              0,
              0LL,
              0,
              (__int64)v99) )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(
          a1,
          2,
          0x1AB000C634ALL,
          v23,
          (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
          *(_QWORD *)(a3 + 184),
          0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x1AB000C634ALL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC634Au);
        }
        NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 811850LL);
      }
      NtfsUpdateScbFromAttribute(a1, a3, v99[0]);
    }
    NtfsReleaseFcbEx(a1, *(_QWORD *)(a3 + 184), 0);
    v80 = 0;
  }
  FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
  v77 = 1;
  v24 = (unsigned int)*(char *)(v11 + 488);
  v25 = *a4;
  v26 = *a4 >> *(_BYTE *)(v11 + 488);
  v93 = v26;
  v27 = *(_QWORD *)(a3 + 24);
  v28 = v27 >> v24;
  if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0
    || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) == 0 )
  {
    v29 = v86;
  }
  else
  {
    McTemplateU0piiiii_EtwWriteTransfer(v24, v24, a3, *(_QWORD *)(a3 + 40), *(_QWORD *)(a3 + 32), v25, v26, a4[1]);
    v27 = *(_QWORD *)(a3 + 24);
    v29 = v86;
    LOBYTE(v24) = *(_BYTE *)(v86 + 488);
  }
  v30 = a4[1];
  v31 = *a4;
  if ( v30 )
  {
    v28 = (v30 + v31 + *(unsigned int *)(v29 + 480)) >> v24;
    v32 = a4[1];
  }
  else
  {
    v32 = v27 - v31;
  }
  v87 = v32;
  if ( *(_DWORD *)(v12 + 8) == 2 )
  {
    v78 = 0;
    IoAtEof = 0;
  }
  else
  {
    IoAtEof = NtfsGetIoAtEof(a1, a3, v31, v32, 1, &v78);
  }
  v33 = *(_QWORD *)(a3 + 24);
  v34 = v86;
  v35 = *(_BYTE *)(v86 + 488);
  v36 = (v33 >> v35) - 1;
  if ( v28 > v33 >> v35 )
  {
    v28 = *(__int64 *)(a3 + 24) >> v35;
    v32 = v33 - *a4;
    v87 = v32;
  }
  v37 = v28 - v26;
  v94 = v28 - v26;
  v16 = a1 + 16;
  if ( a1 && (*(_DWORD *)v16 & 0x100000LL) != 0
    || (v87 = a1 + 16, (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) == 0) )
  {
    v38 = a4;
  }
  else
  {
    v76 = v28 - v26;
    *(_QWORD *)v75 = v28;
    v38 = a4;
    McTemplateU0iiiiiii_EtwWriteTransfer(v16, v33, *a4, a4[1], v32, v26, *(_QWORD *)v75, v76, v36);
    v16 = v87;
    v34 = v86;
  }
  if ( v26 > v36 )
  {
    a6[1] = 0;
    *a7 = 8LL;
    if ( (!a1 || (*(_DWORD *)v16 & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
    {
      McTemplateU0_EtwWriteTransfer(v16, &deviosup_c25573);
    }
    AddressRangesForVolumeExtents = 0;
    IoAtEof = 0;
    goto LABEL_166;
  }
  v87 = *(_QWORD *)(a3 + 464);
  v98 = v32 + *v38;
  v39 = v87 >> *(_BYTE *)(v34 + 488);
  FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
  v77 = 0;
  if ( v26 < v39 )
  {
    v39 = v26;
  }
  NtfsPreloadAllocationInternal(a1, a3, 0, v39, v36, 0LL);
  v41 = NtfsLookupAllocation(a1, a3, v26, &v91, &v84[4]);
  v82 = v41;
  if ( !v41 )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x1AC000C642ELL,
      v40,
      (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
      *(_QWORD *)(a3 + 184),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x1AC000C642ELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC642Eu);
    }
    NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 812078LL);
  }
  v42 = *(_QWORD *)&v84[4] + v26;
  v93 = v42;
  a6[1] = 0;
  v43 = (__int64)v85;
  *(_DWORD *)&v85->Type = 28;
  *(_DWORD *)(v43 + 4) = -2147483631;
  *(_QWORD *)(v43 + 8) = 0LL;
  *(_DWORD *)(v43 + 16) = 0;
  *(_DWORD *)(v43 + 20) = 32;
  v44 = 0;
  v88 = 0;
  v45 = v86;
  *(_QWORD *)(v43 + 32) = (unsigned int)(*(_DWORD *)(v86 + 480) & *(_DWORD *)a4) + (v91 << *(_BYTE *)(v86 + 488));
  v46 = *(_QWORD *)&v84[4];
  if ( v37 <= *(__int64 *)&v84[4] )
  {
    if ( v37 < *(__int64 *)&v84[4] )
    {
      *(_QWORD *)&v84[4] = v37;
    }
    *(_QWORD *)(v43 + 40) = v32;
  }
  else
  {
    v46 = (*(_QWORD *)&v84[4] << *(_BYTE *)(v45 + 488)) - (unsigned int)(*(_DWORD *)(v45 + 480) & *(_DWORD *)a4);
    *(_QWORD *)(v43 + 40) = v46;
  }
  v47 = v37 - *(_QWORD *)&v84[4];
  v94 = v47;
  while ( 1 )
  {
    while ( v47 > 0 )
    {
      v92 = v44 + 1;
      v97 = v44 + 1;
      v48 = 2 * v97;
      if ( (unsigned int)v95 < (unsigned __int64)(16 * v97 + 48) )
      {
        break;
      }
      v41 = NtfsLookupAllocation(a1, a3, v42, &v91, &v84[4]);
      v82 = v41;
      if ( !v41 )
      {
        break;
      }
      v42 += *(_QWORD *)&v84[4];
      v93 = v42;
      v44 = v92;
      v88 = v92;
      v49 = v86;
      v46 = v91 << *(_BYTE *)(v86 + 488);
      v50 = v85;
      (&v85->ThreadListEntry.Flink)[2 * v97] = (_LIST_ENTRY *)v46;
      v51 = *(_QWORD *)&v84[4];
      if ( v47 <= *(__int64 *)&v84[4] )
      {
        if ( v47 < *(__int64 *)&v84[4] )
        {
          v51 = v47;
          *(_QWORD *)&v84[4] = v47;
        }
        v46 = *(_DWORD *)(v49 + 480) & (*(_DWORD *)(v49 + 356)
                                      - (*(_DWORD *)(v49 + 480) & (unsigned int)(v32 + *(_DWORD *)a4)));
        v43 = (v51 << *(_BYTE *)(v49 + 488)) - v46;
        (&v85->ThreadListEntry.Blink)[v48] = (_LIST_ENTRY *)v43;
      }
      else
      {
        v43 = *(_QWORD *)&v84[4] << *(_BYTE *)(v49 + 488);
        (&v50->ThreadListEntry.Blink)[v48] = (_LIST_ENTRY *)v43;
      }
      v47 -= *(_QWORD *)&v84[4];
      v94 = v47;
    }
    v52 = v85;
    v85->AssociatedIrp.IrpCount = 16 * (v44 + 1);
    if ( !v41 )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(
        a1,
        2,
        0x1AD000C64B8LL,
        v43,
        (_DWORD *)(*(_QWORD *)(a3 + 184) + 8LL),
        *(_QWORD *)(a3 + 184),
        0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x1AD000C64B8LL);
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0xC64B8u);
      }
      NtfsRaiseStatusInternal(a1, -1073741566, *(_QWORD *)(a3 + 184) + 8, *(_QWORD *)(a3 + 184), 812216LL);
    }
    if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
    {
      McTemplateU0idd_EtwWriteTransfer((__int64)v52, v46, v47, v44, a5);
    }
    *a8 = 1;
    AddressRangesForVolumeExtents = FsLibGetAddressRangesForVolumeExtents(
                                      *(PDEVICE_OBJECT *)(v86 + 224),
                                      v46,
                                      v85,
                                      v95,
                                      a6,
                                      a5);
    IoAtEof = AddressRangesForVolumeExtents;
    *a8 = 0;
    LOBYTE(v16) = NtfsStatusDebugFlags;
    if ( !NtfsStatusDebugFlags )
    {
      goto LABEL_97;
    }
    v53 = AddressRangesForVolumeExtents < 0;
    if ( AddressRangesForVolumeExtents )
    {
      if ( AddressRangesForVolumeExtents != 294 )
      {
        v16 = (unsigned int)(AddressRangesForVolumeExtents - 298);
        if ( (unsigned int)v16 > 1
          && (unsigned int)AddressRangesForVolumeExtents < 0xFFFFFFED
          && AddressRangesForVolumeExtents != -1073741802
          && (unsigned int)(AddressRangesForVolumeExtents + 2147483643) > 1
          && AddressRangesForVolumeExtents != -1073741807
          && AddressRangesForVolumeExtents != 259
          && AddressRangesForVolumeExtents != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(0LL, AddressRangesForVolumeExtents, 0xC64D2u);
        }
      }
LABEL_97:
      v53 = AddressRangesForVolumeExtents < 0;
    }
    v54 = a6;
    v46 = *(unsigned int *)v84;
    if ( v53 || v47 <= 0 || a6[1] >= *(_DWORD *)v84 )
    {
      break;
    }
    v55 = v85;
    *(_DWORD *)&v85->Type = 28;
    *(_DWORD *)(&v55->Size + 1) = -2147483631;
    v55->MdlAddress = 0LL;
    v55->Flags = 0;
    *(&v55->Flags + 1) = 32;
    v44 = -1;
    v88 = -1;
    v41 = v82;
  }
  if ( AddressRangesForVolumeExtents >= 0 )
  {
    v56 = (unsigned int)a6[1];
    if ( (unsigned int)v56 <= *(_DWORD *)v84 )
    {
      *a7 = 16 * v56 + 8;
    }
    else
    {
      v57 = 16LL * *(unsigned int *)v84 + 8;
      *a7 = v57;
      v58 = (_DWORD *)(a1 + 16);
      if ( (!a1 || (*v58 & 0x100000) == 0)
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
      {
        McTemplateU0ddi_EtwWriteTransfer(v57, v46, a6[1], v46, 16 * v46 + 8);
        v58 = (_DWORD *)(a1 + 16);
        v54 = a6;
      }
      if ( v47 > 0 )
      {
        v59 = v42 - (*a4 >> *(_BYTE *)(v86 + 488));
        v60 = (unsigned int)v54[1];
        if ( v59 <= 0 )
        {
          v61 = v60 + 8;
          v54[1] = v60 + 8;
          if ( (!a1 || (*v58 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
          {
            v62 = (const EVENT_DESCRIPTOR *)&deviosup_c25894;
LABEL_118:
            McTemplateU0pd_EtwWriteTransfer(v60, v62, v47, v61);
          }
        }
        else
        {
          v46 = v47 * (unsigned int)v60 % v59;
          v61 = v47 * (unsigned int)v60 / v59 + v60;
          v54[1] = v61;
          if ( (!a1 || (*v58 & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
          {
            v62 = (const EVENT_DESCRIPTOR *)&deviosup_c25883;
            goto LABEL_118;
          }
        }
      }
    }
    if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
    {
      v63 = *(_DWORD *)v84;
    }
    else
    {
      v63 = *(_DWORD *)v84;
      if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
      {
        McTemplateU0dddi_EtwWriteTransfer(*a7, v46, a6[1], *(int *)v84, AddressRangesForVolumeExtents, *a7);
      }
    }
    if ( dword_140096174
      && (unsigned __int8)(byte_140096178 - 1) > 3u
      && (qword_140096160 & 4) != 0
      && (qword_140096168 & 4) == qword_140096168
      && (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0) )
    {
      v89 = 0;
      v64 = a6;
      v65 = v63;
      if ( a6[1] < v63 )
      {
        v65 = a6[1];
      }
      for ( i = 0; ; ++i )
      {
        v89 = i;
        if ( i >= v65 )
        {
          break;
        }
        if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000LL) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(
            (__int64)v64,
            &deviosup_c25939,
            *(_QWORD *)&v64[4 * i + 2],
            *(_QWORD *)&v64[4 * i + 4]);
          v64 = a6;
        }
      }
    }
    else
    {
      v64 = a6;
    }
    v67 = v98;
    v68 = (char *)v87;
    if ( v87 < v98 )
    {
      v90 = 0;
      v96 = 0LL;
      v69 = *(_DWORD *)v84;
      if ( v64[1] < *(_DWORD *)v84 )
      {
        v69 = v64[1];
      }
      v70 = 0LL;
      v96 = 0LL;
      for ( j = 0; ; ++j )
      {
        v90 = j;
        if ( j >= v69 )
        {
          break;
        }
        v70 += *(_QWORD *)&v64[4 * j + 4] << 12;
        v96 = v70;
        v64 = a6;
      }
      v67 = v70 + *a4;
      if ( v87 < v67 )
      {
        NtfsInitializeIoContext(a1, v100, 0);
        v73 = (_DWORD *)(a1 + 16);
        if ( !a1 || (*v73 & 0x100000LL) == 0 )
        {
          if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
          {
            McTemplateU0pp_EtwWriteTransfer(v72, &deviosup_c26020, v87, v67);
          }
          v68 = (char *)v87;
        }
        if ( !NtfsZeroData(a1, a3, a2, v68, v67 - (_QWORD)v68, (__int64)a6, *a4) )
        {
          NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 812494LL);
        }
        if ( (!a1 || (*v73 & 0x100000LL) == 0)
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x1000) != 0 )
        {
          McTemplateU0pp_EtwWriteTransfer(v74, &deviosup_c26082, v68, v67);
        }
      }
    }
    FsRtlAcquireHeaderMutex(a3 + 120, a3 + 160);
    if ( *(_QWORD *)(a3 + 464) < v67 && (*(_DWORD *)(a3 + 200) & 0x20000) != 0 )
    {
      *(_QWORD *)(a3 + 464) = v67;
    }
    FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
  }
LABEL_166:
  PoolWithTag = v85;
LABEL_167:
  *(_QWORD *)(a1 + 16) &= ~0x20000000uLL;
  if ( v77 )
  {
    FsRtlReleaseHeaderMutex(a3 + 120, a3 + 160);
  }
  if ( v78 && *(_QWORD *)(a1 + 64) == a3 )
  {
    NtfsUnlockFsRtlHeader(a1, a3);
  }
  if ( v79 )
  {
    NtfsReleasePagingResourcePriv(v16, a3);
  }
  if ( v81 )
  {
    NtfsCleanupAttributeContext(v16, v99);
  }
  ExFreePoolWithTag(PoolWithTag, 0);
  return (unsigned int)AddressRangesForVolumeExtents;
}
