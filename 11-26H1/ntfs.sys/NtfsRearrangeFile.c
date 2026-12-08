/*
 * XREFs of NtfsRearrangeFile
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     McTemplateU0ppwwpiwd_EtwWriteTransfer
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCacheCoherencyFlush
 *     NtfsCleanupAttributeContext
 *     NtfsCommitCurrentTransaction
 *     NtfsConvertToNonresident
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsFixupQuota
 *     NtfsLookupInFileRecord
 *     NtfsMoveAllocationRange
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFcbInfoFromDisk
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsRearrangeFile(__int64 a1, PIRP Irp)
{
  unsigned __int16 *v4; // r15
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  unsigned int v6; // ebx
  unsigned int v7; // r8d
  unsigned __int16 *v8; // rsi
  __int64 v9; // r13
  BOOLEAN v10; // al
  unsigned int Options; // ecx
  _IRP *MasterIrp; // rcx
  _IRP *v13; // r12
  unsigned __int64 v14; // rdx
  __int64 IrpCount; // r9
  unsigned __int64 v16; // r10
  unsigned __int64 MdlAddress; // r8
  signed __int64 v18; // rax
  __int64 v19; // rcx
  int v20; // ebx
  unsigned int v21; // r8d
  __int64 *Pointer; // r15
  ULONG_PTR Information; // rsi
  __int64 v24; // r10
  unsigned int v25; // eax
  unsigned int v26; // eax
  __int64 *v27; // rcx
  unsigned int v28; // eax
  __int64 *v29; // rcx
  int v30; // ebx
  unsigned int v31; // r8d
  int v32; // r13d
  __int64 v33; // r12
  __int64 v34; // r10
  unsigned int v35; // eax
  int v36; // r9d
  _IO_STACK_LOCATION *v37; // rbx
  int Flags; // edx
  __int64 v39; // r8
  unsigned int v40; // eax
  unsigned __int16 v41; // cx
  __int64 v42; // rcx
  __int64 v43; // rdx
  __int64 v44; // rax
  ULONG Length; // eax
  unsigned int v46; // eax
  __int64 v47; // r9
  __int64 v48; // rcx
  unsigned __int64 v49; // r9
  signed int v50; // eax
  char v51; // cl
  __int64 v52; // rax
  PVOID *v53; // rcx
  PVOID *v54; // rax
  __int64 v55; // rcx
  void *v57; // [rsp+20h] [rbp-1A8h]
  __int64 v58; // [rsp+30h] [rbp-198h]
  char v59; // [rsp+80h] [rbp-148h]
  char v60; // [rsp+81h] [rbp-147h]
  __int64 v61; // [rsp+88h] [rbp-140h] BYREF
  char v62; // [rsp+90h] [rbp-138h]
  int v63; // [rsp+94h] [rbp-134h]
  _IO_STATUS_BLOCK v64; // [rsp+98h] [rbp-130h] BYREF
  unsigned int v65; // [rsp+A8h] [rbp-120h]
  unsigned int v66; // [rsp+ACh] [rbp-11Ch]
  __int128 v67; // [rsp+B0h] [rbp-118h]
  __int128 v68; // [rsp+C0h] [rbp-108h]
  __int128 v69; // [rsp+D0h] [rbp-F8h]
  __int128 v70; // [rsp+E0h] [rbp-E8h] BYREF
  __int128 v71; // [rsp+F0h] [rbp-D8h]
  PVOID v72[12]; // [rsp+100h] [rbp-C8h] BYREF
  __int128 v73; // [rsp+160h] [rbp-68h]
  __int128 v74; // [rsp+170h] [rbp-58h]
  __int128 v75; // [rsp+180h] [rbp-48h]
  __int64 v76; // [rsp+1D8h] [rbp+10h] BYREF
  _IO_STACK_LOCATION *v77; // [rsp+1E0h] [rbp+18h]
  signed __int64 v78; // [rsp+1E8h] [rbp+20h]

  memset(v72, 0, 0x58uLL);
  v4 = 0LL;
  v61 = 0LL;
  v64.Pointer = 0LL;
  v64.Information = 0LL;
  v76 = 0LL;
  v70 = 0LL;
  v71 = 0LL;
  v62 = 0;
  v59 = 0;
  v60 = 0;
  *(_DWORD *)(a1 + 12) |= 0x401u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  v77 = CurrentStackLocation;
  if ( (unsigned int)NtfsDecodeFileObject(a1, CurrentStackLocation->FileObject, &v61, &v64, &v64.Information, &v76, 1) == 2 )
  {
    if ( Irp->RequestorMode )
    {
      if ( (*(_DWORD *)(a1 + 16) & 0x100000) == 0
        && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
      {
        v8 = (unsigned __int16 *)(v76 + 16);
        if ( !v76 )
        {
          v8 = 0LL;
        }
        McTemplateU0ppwwpiwd_EtwWriteTransfer(*v8 >> 1, &fsctrl_c42645, KeGetCurrentThread());
      }
      v6 = -1073741790;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A6A3u);
      }
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000022, 0x12A6B5u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741790, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1222326;
      goto LABEL_206;
    }
    v9 = v61;
    if ( (*(_DWORD *)(v61 + 24) & 0x40000) != 0 )
    {
      v6 = -1073740646;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000049A, 0x12A6C1u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073740646, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1222338;
      goto LABEL_206;
    }
    v10 = IoIs32bitProcess(Irp);
    Options = CurrentStackLocation->Parameters.Create.Options;
    if ( v10 )
    {
      if ( Options < 0x20 )
      {
        v6 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A6D1u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741789, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v6;
        }
        v7 = 1222354;
        goto LABEL_206;
      }
      MasterIrp = Irp->AssociatedIrp.MasterIrp;
      v70 = *(_OWORD *)&MasterIrp->Type;
      *(_QWORD *)&v71 = MasterIrp->Flags;
      *((_QWORD *)&v71 + 1) = *(_QWORD *)(&MasterIrp->Flags + 1);
      v13 = (_IRP *)&v70;
    }
    else
    {
      if ( Options < 0x20 )
      {
        v6 = -1073741789;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000023, 0x12A6E7u);
        }
        NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741789, Irp != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v6;
        }
        v7 = 1222376;
        goto LABEL_206;
      }
      v13 = Irp->AssociatedIrp.MasterIrp;
    }
    if ( *(_QWORD *)&v13->Flags )
    {
      v6 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000BB, 0x12A6F7u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741637, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1222392;
      goto LABEL_206;
    }
    v14 = *(_QWORD *)&v13->Type;
    IrpCount = (unsigned int)v13->AssociatedIrp.IrpCount;
    v16 = *(_QWORD *)&v13->Type + IrpCount;
    v78 = v16;
    if ( v14 > 0x7FFFFFFFFFFFFFFFLL
      || (MdlAddress = (unsigned __int64)v13->MdlAddress, MdlAddress > 0x7FFFFFFFFFFFFFFFLL)
      || v16 > 0x7FFFFFFFFFFFFFFFLL
      || (((unsigned int)IrpCount | (unsigned int)MdlAddress | (unsigned int)v14) & *(_DWORD *)(v9 + 480)) != 0
      || v16 < v14
      || (v18 = *(_QWORD *)(v9 + 7776), (__int64)v16 > v18)
      || (__int64)MdlAddress > v18 )
    {
      v6 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A70Eu);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1222415;
      goto LABEL_206;
    }
    if ( !(_DWORD)IrpCount || v14 == MdlAddress )
    {
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, 0, Irp != 0LL, 1);
      return 0LL;
    }
    if ( (*(_DWORD *)(v9 + 4) & 0x2000000) != 0 )
    {
      v6 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000A2, 0x12A723u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741662, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v6;
      }
      v7 = 1222436;
      goto LABEL_206;
    }
    NtfsAcquireSharedVcb(a1, v9, 1);
    v62 = 1;
    v20 = *(_DWORD *)(v9 + 4);
    if ( (v20 & 0x8000823) != 1 )
    {
      if ( (v20 & 0x20) != 0 )
      {
        v6 = -1073741431;
        if ( !NtfsStatusDebugFlags )
        {
LABEL_60:
          v63 = v6;
          Pointer = (__int64 *)v64.Pointer;
          Information = v64.Information;
LABEL_172:
          v33 = v61;
LABEL_173:
          if ( v59 )
          {
            if ( a1 && *(_DWORD *)(a1 + 28) )
            {
              v52 = 0LL;
              v53 = (PVOID *)(a1 + 48);
              while ( *v53 && *v53 != Pointer )
              {
                v52 = (unsigned int)(v52 + 1);
                ++v53;
                if ( (unsigned int)v52 >= 2 )
                {
                  goto LABEL_187;
                }
              }
              *(_QWORD *)(a1 + 8 * v52 + 48) = Pointer;
            }
            else
            {
              NtfsReleasePagingResourcePriv(v19, (__int64)Pointer);
              if ( a1 )
              {
                v54 = (PVOID *)(a1 + 48);
                v55 = 2LL;
                do
                {
                  if ( *v54 == Pointer )
                  {
                    *v54 = 0LL;
                  }
                  ++v54;
                  --v55;
                }
                while ( v55 );
              }
            }
          }
LABEL_187:
          if ( v60 )
          {
            NtfsReleaseFcbEx(a1, *(_QWORD *)(Information + 184), 0);
          }
          NtfsReleaseVcb(a1, v33);
          if ( NtfsStatusDebugFlags
            && v6
            && v6 != 294
            && v6 - 298 > 1
            && v6 < 0xFFFFFFED
            && v6 != -1073741802
            && v6 + 2147483643 > 1
            && v6 != -1073741807
            && v6 != 259
            && v6 != -1073741608 )
          {
            NtfsStatusTraceAndDebugInternal(a1, v6, 0x12A848u);
          }
          NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, v6, Irp != 0LL, (v6 & 0x80000000) == 0);
          return v6;
        }
        v21 = 1222448;
      }
      else
      {
        if ( (v20 & 2) != 0 )
        {
          if ( (*(_DWORD *)(a1 + 16) & 0x100000) != 0
            || (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) == 0 )
          {
            Information = v64.Information;
          }
          else
          {
            if ( v76 )
            {
              v4 = (unsigned __int16 *)(v76 + 16);
            }
            v24 = *(_QWORD *)(v9 + 248);
            v25 = *(unsigned __int16 *)(v24 + 6);
            if ( v25 > 0x40 || (v25 & 1) != 0 )
            {
              v25 = 0;
            }
            LODWORD(v76) = v25;
            *(_QWORD *)&v67 = (unsigned __int16)v25;
            *((_QWORD *)&v67 + 1) = v24 + 32;
            v73 = v67;
            Information = v64.Information;
            LODWORD(v58) = (unsigned __int16)v25 >> 1;
            LODWORD(v57) = *(unsigned __int16 *)(v9 + 7872) >> 1;
            McTemplateU0ppwwpiwd_EtwWriteTransfer(
              *v4 >> 1,
              &fsctrl_c42806,
              KeGetCurrentThread(),
              v9,
              v57,
              *(_QWORD *)(v9 + 7880),
              v58,
              v24 + 32,
              *(_QWORD *)(v64.Information + 184),
              *(_QWORD *)(*(_QWORD *)(v64.Information + 184) + 8LL),
              *v4 >> 1,
              *((_QWORD *)v4 + 1),
              v20);
          }
          v6 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A744u);
          }
          v63 = -1073741790;
          Pointer = (__int64 *)v64.Pointer;
          goto LABEL_172;
        }
        v6 = -1073741202;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_60;
        }
        v21 = 1222476;
      }
      NtfsStatusTraceAndDebugInternal(0LL, v6, v21);
      goto LABEL_60;
    }
    Information = v64.Information;
    Pointer = (__int64 *)v64.Pointer;
    if ( *(_QWORD *)(v64.Information + 16) )
    {
      if ( NtfsAcquirePagingResourceExclusive(a1, (__int64)v64.Pointer, 1u) )
      {
        v26 = 0;
        v65 = 0;
        while ( v26 < 2 )
        {
          v27 = *(__int64 **)(a1 + 8LL * v26 + 48);
          if ( !v27 || v27 == Pointer )
          {
            *(_QWORD *)(a1 + 8LL * v26 + 48) = Pointer;
            break;
          }
          v65 = ++v26;
        }
      }
      v59 = 1;
    }
    NtfsAcquireExclusiveScbEx((_QWORD *)a1, Information, 0);
    v60 = 1;
    if ( !v59 && *(_QWORD *)(Information + 16) )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(Information + 184), 0);
      if ( NtfsAcquirePagingResourceExclusive(a1, (__int64)Pointer, 1u) )
      {
        v28 = 0;
        v66 = 0;
        while ( v28 < 2 )
        {
          v29 = *(__int64 **)(a1 + 8LL * v28 + 48);
          if ( !v29 || v29 == Pointer )
          {
            *(_QWORD *)(a1 + 8LL * v28 + 48) = Pointer;
            break;
          }
          v66 = ++v28;
        }
      }
      v59 = 1;
      NtfsAcquireExclusiveScbEx((_QWORD *)a1, Information, 0);
      v60 = 1;
    }
    v30 = *(_DWORD *)(Information + 512);
    if ( (v30 & 0x40) != 0 )
    {
      v6 = -1073741533;
      if ( NtfsStatusDebugFlags )
      {
        v31 = 1222509;
LABEL_170:
        NtfsStatusTraceAndDebugInternal(0LL, v6, v31);
      }
    }
    else
    {
      if ( (v30 & 2) != 0 && v76 )
      {
        v32 = *(_DWORD *)(v76 + 4);
        if ( (v32 & 0x8000000) == 0 )
        {
          if ( a1 && (*(_DWORD *)(a1 + 16) & 0x100000) != 0 )
          {
            v33 = v61;
          }
          else
          {
            v33 = v61;
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
            {
              v34 = *(_QWORD *)(v61 + 248);
              v35 = *(unsigned __int16 *)(v34 + 6);
              if ( v35 > 0x40 || (v35 & 1) != 0 )
              {
                v35 = 0;
              }
              LODWORD(v77) = v35;
              *(_QWORD *)&v68 = (unsigned __int16)v35;
              *((_QWORD *)&v68 + 1) = v34 + 32;
              v74 = v68;
              LODWORD(v58) = (unsigned __int16)v35 >> 1;
              LODWORD(v57) = *(unsigned __int16 *)(v61 + 7872) >> 1;
              McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
                *(unsigned __int16 *)(Information + 264) >> 1,
                &fsctrl_c42869,
                KeGetCurrentThread(),
                v61,
                v57,
                *(_QWORD *)(v61 + 7880),
                v58,
                v34 + 32,
                *(_QWORD *)(Information + 184),
                *(_QWORD *)(*(_QWORD *)(Information + 184) + 8LL),
                Information,
                *(_DWORD *)(Information + 256),
                *(unsigned __int16 *)(Information + 264) >> 1,
                *(_QWORD *)(Information + 272),
                v30,
                v32);
            }
          }
          v6 = -1073741790;
          if ( NtfsStatusDebugFlags )
          {
            NtfsStatusTraceAndDebugInternal(0LL, 0xC0000022, 0x12A787u);
          }
          v63 = -1073741790;
          goto LABEL_173;
        }
        v9 = v61;
      }
      if ( (*((_DWORD *)Pointer + 1) & 8) == 0 )
      {
        NtfsUpdateFcbInfoFromDisk(a1, 1, 0, (__int64)Pointer, 0LL, 0LL);
        v19 = *(unsigned int *)(Pointer[12] + 4504);
        if ( (v19 & 0x10) != 0 )
        {
          NtfsFixupQuota(a1, Pointer);
        }
      }
      if ( *(_DWORD *)(Information + 256) != 128
        || (v19 = *(unsigned int *)(*(_QWORD *)(Information + 184) + 4LL), (v19 & 1) != 0) )
      {
        v6 = -1073741811;
        if ( NtfsStatusDebugFlags )
        {
          v31 = 1222564;
          goto LABEL_170;
        }
      }
      else
      {
        v36 = *((_DWORD *)Pointer + 44);
        v37 = v77;
        if ( (v36 & 1) != 0 )
        {
          Flags = v77->Flags;
          if ( (Flags & 0x40) == 0 )
          {
            if ( (!a1 || (*(_DWORD *)(a1 + 16) & 0x100000) == 0)
              && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
            {
              v39 = *(_QWORD *)(v9 + 248);
              v40 = *(unsigned __int16 *)(v39 + 6);
              if ( v40 > 0x40 || (v40 & 1) != 0 )
              {
                v41 = 0;
                LODWORD(v78) = 0;
              }
              else
              {
                v41 = *(_WORD *)(v39 + 6);
                LODWORD(v78) = v41;
              }
              *(_QWORD *)&v69 = v41;
              *((_QWORD *)&v69 + 1) = v39 + 32;
              v75 = v69;
              v42 = v41 >> 1;
              LODWORD(v58) = v42;
              LODWORD(v57) = *(unsigned __int16 *)(v9 + 7872) >> 1;
              McTemplateU0ppwwpidd_EtwWriteTransfer(
                v42,
                &fsctrl_c42922,
                KeGetCurrentThread(),
                v9,
                v57,
                *(_QWORD *)(v9 + 7880),
                v58,
                v39 + 32,
                Pointer,
                Pointer[1],
                v36,
                Flags);
            }
            v6 = -1073741790;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_171;
            }
            v31 = 1222584;
            goto LABEL_170;
          }
        }
        if ( (*(_DWORD *)(Information + 200) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute(a1, Information, 0LL);
        }
        if ( *(_QWORD *)(Information + 40) != *(_QWORD *)(Information + 32)
          || (v19 = *(_QWORD *)(Information + 584)) != 0 && FsRtlAreThereCurrentOrInProgressFileLocks((PFILE_LOCK)v19)
          || *(_QWORD *)(Information + 528)
          || FsRtlCurrentOplock((POPLOCK)(Information + 88))
          || (v19 = 49407LL, (*(_WORD *)(Information + 460) & 0xC0FF) != 0)
          || (*(_DWORD *)(v9 + 4504) & 0x70) != 0 && (*(_DWORD *)(Information + 512) & 0x80u) != 0 && Pointer[15] )
        {
          v6 = -1073741637;
          if ( NtfsStatusDebugFlags )
          {
            v31 = 1222614;
            goto LABEL_170;
          }
        }
        else
        {
          v44 = *(_QWORD *)(Information + 32);
          if ( *(_QWORD *)&v13->Type < v44 && v78 <= v44 && (__int64)v13->MdlAddress <= v44 )
          {
            Length = v37[-1].Parameters.Read.Length;
            if ( Length == -1 )
            {
              v37[-1].Parameters.Read.Length = 0;
              Length = 0;
            }
            v46 = Length + 1;
            v37[-1].Parameters.Read.Length = v46;
            if ( v46 <= 0xA )
            {
              if ( (*(_DWORD *)(Information + 200) & 8) != 0 )
              {
                memset(v72, 0, 0x58uLL);
                if ( !NtfsLookupInFileRecord(
                        a1,
                        *(_QWORD *)(Information + 184),
                        (_DWORD *)(*(_QWORD *)(Information + 184) + 8LL),
                        *(unsigned int *)(Information + 256),
                        (PCUNICODE_STRING)(Information + 264),
                        0LL,
                        0,
                        0LL,
                        0,
                        (__int64)v72)
                  && (*(_DWORD *)(Information + 512) & 4) == 0 )
                {
                  NtfsAttachCorruption_BadOrOrphanFRS(
                    a1,
                    2,
                    0xA90012A805LL,
                    v47,
                    (_DWORD *)(*(_QWORD *)(Information + 184) + 8LL),
                    *(_QWORD *)(Information + 184),
                    0);
                  NtfsAttachRepairInfoPriv(a1, 512, 0LL, 0xA90012A805LL);
                  if ( NtfsStatusDebugFlags )
                  {
                    NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x12A805u);
                  }
                  NtfsRaiseStatusInternal(
                    a1,
                    -1073741566,
                    *(_QWORD *)(Information + 184) + 8,
                    *(_QWORD *)(Information + 184),
                    1222661LL);
                }
                NtfsConvertToNonresident(a1, *(_QWORD *)(Information + 184), (_DWORD *)v72[0], 1, v72);
                NtfsCleanupAttributeContext(v48, v72);
              }
              v49 = (unsigned __int64)v13->MdlAddress;
              if ( *(_QWORD *)&v13->Type < v49 )
              {
                v49 = *(_QWORD *)&v13->Type;
              }
              v50 = NtfsCacheCoherencyFlush(a1, v43, Information, v49, *(_QWORD *)(Information + 32) - v49, 1, 0);
              v6 = v50;
              v63 = v50;
              if ( v50 >= 0 )
              {
                v51 = *(_BYTE *)(v9 + 488);
                NtfsMoveAllocationRange(
                  (_QWORD *)a1,
                  Information,
                  (__int64)(*(unsigned int *)(v9 + 480) + *(_QWORD *)&v13->Type) >> v51,
                  ((__int64)v13->MdlAddress + *(unsigned int *)(v9 + 480)) >> v51,
                  ((*(unsigned int *)(v9 + 480) + v78) >> v51)
                - ((__int64)(*(unsigned int *)(v9 + 480) + *(_QWORD *)&v13->Type) >> v51));
                NtfsCommitCurrentTransaction(a1);
              }
              else
              {
                LOBYTE(v19) = NtfsStatusDebugFlags;
                if ( NtfsStatusDebugFlags
                  && (unsigned int)v50 < 0xFFFFFFED
                  && v50 != -1073741802
                  && (unsigned int)(v50 + 2147483643) > 1
                  && v50 != -1073741807
                  && v50 != -1073741608 )
                {
                  NtfsStatusTraceAndDebugInternal(0LL, v50, 0x12A81Eu);
                }
              }
              goto LABEL_172;
            }
            v6 = -1073741740;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_171;
            }
            v31 = 1222645;
            goto LABEL_170;
          }
          v6 = -1073741811;
          if ( NtfsStatusDebugFlags )
          {
            v31 = 1222627;
            goto LABEL_170;
          }
        }
      }
    }
LABEL_171:
    v63 = v6;
    goto LABEL_172;
  }
  v6 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x12A68Au);
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)Irp, -1073741811, Irp != 0LL, 0);
  if ( !NtfsStatusDebugFlags )
  {
    return v6;
  }
  v7 = 1222283;
LABEL_206:
  NtfsStatusTraceAndDebugInternal(0LL, v6, v7);
  return v6;
}
