/*
 * XREFs of NtfsMarkHandle
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     ClearFlagInterlocked
 *     McTemplateU0ppwwd_EtwWriteTransfer
 *     McTemplateU0ppwwpidd_EtwWriteTransfer
 *     McTemplateU0ppwwpidpdwdd_EtwWriteTransfer
 *     McTemplateU0ppwwpidpdwddd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwd_EtwWriteTransfer
 *     McTemplateU0ppwwpipdwdd_EtwWriteTransfer
 *     McTemplateU0ppwwpiwddd_EtwWriteTransfer
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquireSharedVcb
 *     NtfsCacheCoherencyFlush
 *     NtfsDecodeFileObject
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetNextChildScb
 *     NtfsIsFrsConsolidationAllowedOnFile
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleasePagingResourcePriv
 *     NtfsReleaseVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTelemetryGuard
 *     NtfsTelemetryPinFile
 *     NtfsUpdateScbFromAttribute
 *     SetFlagInterlocked
 *     TxfIsCurrentHandleInTransaction
 *     TxfMarkObjectAsClfsLog
 *     TxfUnmarkObjectAsClfsLog
 */

__int64 __fastcall NtfsMarkHandle(_DWORD *Context, PIRP Irp)
{
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // r14
  __int64 FsContext2; // r15
  _DWORD *v7; // r13
  int v8; // eax
  int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  BOOLEAN v12; // al
  _IO_STACK_LOCATION *v13; // rdx
  unsigned int Options; // ecx
  _IRP *MasterIrp; // rcx
  _IRP *v16; // r12
  ULONG Flags; // ecx
  unsigned int v18; // eax
  int v19; // ecx
  ULONG v20; // eax
  PMDL v21; // rcx
  PVOID Pointer; // rdx
  ULONG v23; // ecx
  __int64 j; // rcx
  ULONG v26; // r11d
  __int64 v27; // r10
  unsigned int v28; // eax
  unsigned int v29; // r8d
  int v30; // r12d
  __int64 v31; // r10
  unsigned int v32; // eax
  int v33; // r12d
  __int64 v34; // r10
  unsigned int v35; // eax
  unsigned __int16 v36; // dx
  __int64 v37; // rdx
  _IRP *v38; // r12
  unsigned int v39; // eax
  unsigned int v40; // r12d
  __int64 v41; // r13
  ULONG_PTR v42; // r9
  _QWORD *NextChildScb; // rax
  unsigned int v44; // r11d
  int v45; // r9d
  int v46; // r10d
  _QWORD *v47; // rax
  __int64 v48; // r8
  __int64 v49; // rdx
  volatile signed __int32 *v50; // r13
  unsigned int v51; // eax
  unsigned int v52; // r11d
  __int64 v53; // r10
  int v54; // r12d
  __int64 v55; // r9
  unsigned int v56; // eax
  __int64 v57; // rdx
  __int64 v58; // rbx
  unsigned int v59; // eax
  __int64 i; // rax
  __int64 v61; // rcx
  unsigned __int32 v62; // eax
  char v63; // al
  char v64; // r15
  __int64 v65; // rbx
  unsigned int v66; // eax
  int v67; // eax
  PVOID *Object; // [rsp+20h] [rbp-1F8h]
  __int64 v69; // [rsp+30h] [rbp-1E8h]
  char v70; // [rsp+91h] [rbp-187h]
  char v71; // [rsp+92h] [rbp-186h]
  _IO_STATUS_BLOCK v72; // [rsp+98h] [rbp-180h] BYREF
  int v73; // [rsp+A8h] [rbp-170h]
  int v74; // [rsp+ACh] [rbp-16Ch]
  int v75; // [rsp+B0h] [rbp-168h]
  int v76; // [rsp+B4h] [rbp-164h]
  int v77; // [rsp+B8h] [rbp-160h]
  _QWORD *v78; // [rsp+C0h] [rbp-158h] BYREF
  _IO_STACK_LOCATION *CurrentStackLocation; // [rsp+C8h] [rbp-150h]
  int v80; // [rsp+D0h] [rbp-148h]
  unsigned int v81; // [rsp+D4h] [rbp-144h]
  unsigned int v82; // [rsp+D8h] [rbp-140h]
  unsigned int v83; // [rsp+DCh] [rbp-13Ch]
  PVOID v84; // [rsp+E0h] [rbp-138h] BYREF
  __int128 v85; // [rsp+F0h] [rbp-128h]
  __int128 v86; // [rsp+100h] [rbp-118h]
  __int128 v87; // [rsp+110h] [rbp-108h]
  __int128 v88; // [rsp+120h] [rbp-F8h]
  __int128 v89; // [rsp+130h] [rbp-E8h]
  __int128 v90; // [rsp+140h] [rbp-D8h]
  ULONG_PTR Information; // [rsp+150h] [rbp-C8h]
  __int128 v92; // [rsp+158h] [rbp-C0h] BYREF
  int MdlAddress; // [rsp+168h] [rbp-B0h]
  __int64 v94; // [rsp+170h] [rbp-A8h]
  __int128 v95; // [rsp+180h] [rbp-98h]
  __int128 v96; // [rsp+190h] [rbp-88h]
  __int128 v97; // [rsp+1A0h] [rbp-78h]
  __int128 v98; // [rsp+1B0h] [rbp-68h]
  __int128 v99; // [rsp+1C0h] [rbp-58h]
  __int128 v100; // [rsp+1D0h] [rbp-48h]
  __int64 v101; // [rsp+228h] [rbp+10h] BYREF
  _IRP *v102; // [rsp+230h] [rbp+18h]
  __int64 v103; // [rsp+238h] [rbp+20h] BYREF

  LODWORD(v101) = 0;
  v84 = 0LL;
  v103 = 0LL;
  v70 = 0;
  v71 = 0;
  v92 = 0LL;
  MdlAddress = 0;
  Context[3] |= 1u;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  v94 = FsContext;
  if ( FsContext )
  {
    FsContext2 = (__int64)FileObject->FsContext2;
    v7 = *(_DWORD **)(FsContext + 192);
    v72.Pointer = v7;
    v78 = v7;
    v72.Information = *(_QWORD *)(FsContext + 184);
    Information = v72.Information;
    v8 = v7[1];
    if ( (v8 & 1) == 0 && (!FsContext2 || *(_BYTE *)(FsContext2 + 88) != 4 || (v8 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((__int64)Context, -1073741202, 0, 0, 0LL);
    }
    if ( !FsContext2 )
    {
      goto LABEL_11;
    }
    v9 = *(unsigned __int8 *)(FsContext2 + 88);
  }
  else
  {
    v7 = 0LL;
    v72.Pointer = 0LL;
    v78 = 0LL;
    FsContext2 = 0LL;
    v72.Information = 0LL;
    Information = 0LL;
    v9 = 1;
  }
  if ( (unsigned int)(v9 - 2) > 2 && v9 != 6 )
  {
LABEL_11:
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126160u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v11 = 1204577;
    goto LABEL_387;
  }
  v12 = IoIs32bitProcess(Irp);
  v13 = CurrentStackLocation;
  Options = CurrentStackLocation->Parameters.Create.Options;
  if ( v12 )
  {
    if ( Options < 0xC )
    {
      v10 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x126170u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204593;
      goto LABEL_387;
    }
    MasterIrp = Irp->AssociatedIrp.MasterIrp;
    MdlAddress = (int)MasterIrp->MdlAddress;
    LODWORD(v92) = *(_DWORD *)&MasterIrp->Type;
    *((_QWORD *)&v92 + 1) = *(int *)(&MasterIrp->Size + 1);
    v16 = (_IRP *)&v92;
  }
  else
  {
    if ( Options < 0x18 )
    {
      v10 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x126186u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204615;
      goto LABEL_387;
    }
    v16 = Irp->AssociatedIrp.MasterIrp;
  }
  v102 = v16;
  Flags = v16->Flags;
  if ( (Flags & 0x80u) != 0 )
  {
    if ( (Flags & 0xFFFFFF7F) != 0 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261A9u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204650;
      goto LABEL_387;
    }
    if ( v9 == 3 )
    {
      v10 = -1073740676;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000047C, 0x1261B5u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740676, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204662;
      goto LABEL_387;
    }
    if ( v9 != 2 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261BBu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204668;
      goto LABEL_387;
    }
    if ( (CurrentStackLocation->FileObject->Flags & 8) == 0 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261C5u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204678;
      goto LABEL_387;
    }
    v18 = v7[1699];
    if ( v18 < 2 )
    {
      v10 = -1073740679;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000479, 0x1261D1u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740679, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204690;
      goto LABEL_387;
    }
    if ( *(_DWORD *)&v16->Type > v18 - 1 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261DCu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204701;
      goto LABEL_387;
    }
LABEL_59:
    v19 = v101;
    goto LABEL_60;
  }
  if ( (Flags & 0x100) != 0 )
  {
    if ( (Flags & 0xFFFFFEFF) != 0 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261E9u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204714;
      goto LABEL_387;
    }
    if ( v9 == 3 )
    {
      v10 = -1073740676;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000047C, 0x1261F5u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073740676, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204726;
      goto LABEL_387;
    }
    if ( v9 != 2 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1261FBu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204732;
      goto LABEL_387;
    }
    if ( (CurrentStackLocation->FileObject->Flags & 8) == 0 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126205u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204742;
      goto LABEL_387;
    }
    goto LABEL_59;
  }
  if ( (Flags & 0x4000) != 0 )
  {
    if ( (Flags & 0xFFFFBFFF) != 0 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126211u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204754;
      goto LABEL_387;
    }
    if ( v9 != 2 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12621Bu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204764;
      goto LABEL_387;
    }
    goto LABEL_59;
  }
  if ( (Flags & 0x8000) != 0 )
  {
    if ( (Flags & 0xFFFF7FFF) != 0 || *(_DWORD *)&v16->Type )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126228u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204777;
      goto LABEL_387;
    }
    if ( v9 != 4 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126232u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204787;
      goto LABEL_387;
    }
    goto LABEL_59;
  }
  if ( (Flags & 0x10000000) != 0 )
  {
    if ( (Flags & 0xEFFFFFFF) != 0 || *(_DWORD *)&v16->Type )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126240u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204801;
      goto LABEL_387;
    }
    if ( v9 != 2 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12624Au);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204811;
      goto LABEL_387;
    }
    if ( byte_1400993DA == 1 )
    {
      v10 = -1073741637;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x126254u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741637, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204821;
      goto LABEL_387;
    }
    goto LABEL_59;
  }
  if ( v9 == 4 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x126262u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v11 = 1204835;
    goto LABEL_387;
  }
  if ( (Flags & 0xFFFFC9F2) != 0
    || (Flags & 0x400) != 0 && v9 != 2
    || (Flags & 0xC) != 0 && CurrentStackLocation->MinorFunction != 4
    || (*(_DWORD *)&v16->Type & 0xFFFFFFF0) != 0 )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12627Du);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v11 = 1204862;
    goto LABEL_387;
  }
  if ( *(_DWORD *)&v16->Type && (v7[1] & 0x2000000) != 0 )
  {
    v10 = -1073741662;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000A2, 0x126288u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741662, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v11 = 1204873;
    goto LABEL_387;
  }
  if ( (Flags & 0x1000) == 0 )
  {
    goto LABEL_59;
  }
  if ( !NtfsIsFrsConsolidationAllowedOnFile((int *)(v72.Information + 8)) )
  {
    v10 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x126296u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741637, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v11 = 1204887;
    goto LABEL_387;
  }
  v19 = v101;
  if ( (*(_WORD *)(FsContext2 + 104) & 0x300) == 0 )
  {
    v19 = 4096;
  }
LABEL_60:
  if ( !Irp->RequestorMode
    || v13->MinorFunction == 4
    || _bittest16((const signed __int16 *)(FsContext2 + 104), 9u)
    || (v20 = v16->Flags, (v20 & 0x8180) != 0)
    || ((v19 | 0x2201) & v20) == 0 && (!*(_DWORD *)&v16->Type || (*(_DWORD *)&v16->Type & 0xF) == 8) )
  {
    Pointer = v72.Pointer;
    goto LABEL_187;
  }
  v21 = v16->MdlAddress;
  if ( !v21 )
  {
    if ( (Context[4] & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwpiwddd_EtwWriteTransfer(
        v72.Information,
        *(unsigned __int16 *)(FsContext2 + 16) >> 1,
        KeGetCurrentThread());
    }
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000022, 0x1262D8u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741790, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v11 = 1204953;
    goto LABEL_387;
  }
  v10 = ObReferenceObjectByHandle(v21, 0, (POBJECT_TYPE)IoFileObjectType, 1, &v84, 0LL);
  if ( (v10 & 0x80000000) == 0 )
  {
    if ( *((_QWORD *)v84 + 2) != *((_QWORD *)v72.Pointer + 31) )
    {
      ObfDereferenceObject(v84);
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1262F6u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1204983;
      goto LABEL_387;
    }
    NtfsDecodeFileObject((__int64)Context, (PFILE_OBJECT)v84, &v78, &v72, &v101, &v103, 0);
    ObfDereferenceObject(v84);
    if ( v103 && _bittest16((const signed __int16 *)(v103 + 104), 9u) )
    {
      Pointer = v78;
      v72.Pointer = v78;
LABEL_187:
      v23 = v16->Flags;
      if ( v23 == 0x10000000 && (*(_DWORD *)(FsContext + 512) & 0x10000000) != 0 )
      {
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, 0, Irp != 0LL, 1);
        return 0LL;
      }
      if ( (v23 & 0x20C) != 0 )
      {
        NtfsAcquireSharedVcb((__int64)Context, (__int64)Pointer, 1);
        v71 = 1;
      }
      if ( *(_QWORD *)(v72.Information + 112) )
      {
        NtfsAcquirePagingResourceExclusive((__int64)Context, v72.Information, 1u);
        v70 = 1;
      }
      NtfsAcquireExclusiveScbEx(Context, FsContext, 0);
      j = *(unsigned int *)(FsContext + 512);
      if ( (j & 0x10000) != 0 )
      {
        v10 = -1073741202;
      }
      else
      {
        v10 = (j & 0x1000000) != 0 ? 0xC0000008 : 0;
      }
      if ( (v10 & 0x80000000) != 0 )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, v10, 0x12634Du);
        }
        goto LABEL_364;
      }
      if ( _bittest((const signed __int32 *)(FsContext2 + 4), 0xFu) )
      {
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000008, 0x126359u);
        }
        v10 = -1073741816;
        goto LABEL_364;
      }
      v26 = v16->Flags;
      if ( (v26 & 1) != 0 && (j & 2) != 0 )
      {
        if ( (Context[4] & 0x100000) == 0
          && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
        {
          v27 = *((_QWORD *)v72.Pointer + 31);
          v28 = *(unsigned __int16 *)(v27 + 6);
          if ( v28 > 0x40 || (v28 & 1) != 0 )
          {
            v28 = 0;
          }
          LODWORD(v101) = v28;
          *(_QWORD *)&v85 = (unsigned __int16)v28;
          *((_QWORD *)&v85 + 1) = v27 + 32;
          v95 = v85;
          LODWORD(v69) = (unsigned __int16)v28 >> 1;
          LODWORD(Object) = *((unsigned __int16 *)v72.Pointer + 3936) >> 1;
          McTemplateU0ppwwpipdwdd_EtwWriteTransfer(
            v72.Information,
            &fsctrl_c25453,
            KeGetCurrentThread(),
            v72.Pointer,
            Object,
            *((_QWORD *)v72.Pointer + 985),
            v69,
            v27 + 32,
            v72.Information,
            *(_QWORD *)(v72.Information + 8),
            FsContext,
            *(_DWORD *)(FsContext + 256),
            *(unsigned __int16 *)(FsContext + 264) >> 1,
            *(_QWORD *)(FsContext + 272),
            *(_DWORD *)(FsContext + 512),
            v26);
        }
        v10 = -1073741790;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_364;
        }
        v29 = 1205119;
        goto LABEL_215;
      }
      if ( (v26 & 0x1000) != 0 )
      {
        v30 = *(_DWORD *)(v72.Information + 16);
        if ( (v30 & 2) != 0 )
        {
          if ( (Context[4] & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v31 = *((_QWORD *)v72.Pointer + 31);
            v32 = *(unsigned __int16 *)(v31 + 6);
            if ( v32 > 0x40 || (v32 & 1) != 0 )
            {
              v32 = 0;
            }
            LODWORD(v102) = v32;
            *(_QWORD *)&v86 = (unsigned __int16)v32;
            *((_QWORD *)&v86 + 1) = v31 + 32;
            v96 = v86;
            LODWORD(v69) = (unsigned __int16)v32 >> 1;
            LODWORD(Object) = *((unsigned __int16 *)v72.Pointer + 3936) >> 1;
            McTemplateU0ppwwpidpdwdd_EtwWriteTransfer(
              v72.Information,
              (unsigned int)v69,
              KeGetCurrentThread(),
              v72.Pointer,
              Object,
              *((_QWORD *)v72.Pointer + 985),
              v69,
              v31 + 32,
              v72.Information,
              *(_QWORD *)(v72.Information + 8),
              v30,
              FsContext,
              *(_DWORD *)(FsContext + 256),
              *(unsigned __int16 *)(FsContext + 264) >> 1,
              *(_QWORD *)(FsContext + 272),
              *(_DWORD *)(FsContext + 512),
              v26);
          }
          v10 = -1073741790;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_364;
          }
          v29 = 1205152;
          goto LABEL_215;
        }
      }
      if ( (v26 & 0x200) != 0 )
      {
        v33 = *(_DWORD *)(v72.Information + 4);
        if ( (v33 & 0x40000000) != 0 || Irp->RequestorMode )
        {
          if ( (Context[4] & 0x100000) == 0
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v34 = *((_QWORD *)v72.Pointer + 31);
            v35 = *(unsigned __int16 *)(v34 + 6);
            if ( v35 > 0x40 || (v35 & 1) != 0 )
            {
              v36 = 0;
              LODWORD(v103) = 0;
            }
            else
            {
              v36 = *(_WORD *)(v34 + 6);
              LODWORD(v103) = v36;
            }
            *(_QWORD *)&v87 = v36;
            *((_QWORD *)&v87 + 1) = v34 + 32;
            v97 = v87;
            v37 = v36 >> 1;
            LODWORD(v69) = v37;
            LODWORD(Object) = *((unsigned __int16 *)v72.Pointer + 3936) >> 1;
            McTemplateU0ppwwpidpdwddd_EtwWriteTransfer(
              v72.Information,
              v37,
              KeGetCurrentThread(),
              v72.Pointer,
              Object,
              *((_QWORD *)v72.Pointer + 985),
              v69,
              v34 + 32,
              v72.Information,
              *(_QWORD *)(v72.Information + 8),
              v33,
              FsContext,
              *(_DWORD *)(FsContext + 256),
              *(unsigned __int16 *)(FsContext + 264) >> 1,
              *(_QWORD *)(FsContext + 272),
              *(_DWORD *)(FsContext + 512),
              v102->Flags,
              Irp->RequestorMode);
          }
          v10 = -1073741790;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_364;
          }
          v29 = 1205186;
          goto LABEL_215;
        }
      }
      if ( (v26 & 4) != 0 )
      {
        TxfMarkObjectAsClfsLog((__int64)Context, FsContext, FsContext2);
      }
      v38 = v102;
      if ( (v102->Flags & 8) != 0 )
      {
        TxfUnmarkObjectAsClfsLog(FsContext, FsContext2);
      }
      if ( (v38->Flags & 1) != 0 )
      {
        SetFlagInterlocked((unsigned int *)(FsContext2 + 4), 0x8000000u);
        *(_DWORD *)(FsContext + 512) |= 2u;
        if ( NtfsTelemetryGuard(0x200u) )
        {
          NtfsTelemetryPinFile((__int64)v72.Pointer);
        }
      }
      if ( (v38->Flags & 0x1000) != 0 )
      {
        *(_DWORD *)(v72.Information + 16) |= 2u;
        SetFlagInterlocked((unsigned int *)(FsContext2 + 8), 0x1000u);
      }
      v39 = v38->Flags;
      if ( (v39 & 0x8000) != 0 )
      {
        ClearFlagInterlocked((unsigned int *)(FsContext2 + 4), 512);
        goto LABEL_364;
      }
      if ( (v39 & 0x2000) != 0 )
      {
        SetFlagInterlocked((unsigned int *)(FsContext2 + 8), 0x2000u);
      }
      if ( (v38->Flags & 0x200) != 0 )
      {
        v80 = 0;
        v73 = 0;
        v40 = 0;
        v81 = 0;
        v74 = 0;
        v41 = 0LL;
        SetFlagInterlocked((unsigned int *)(FsContext2 + 8), 0x200u);
        *(_DWORD *)(v42 + 4) |= 0x40000000u;
        _InterlockedIncrement((volatile signed __int32 *)v72.Pointer + 69);
        while ( 1 )
        {
          NextChildScb = NtfsGetNextChildScb(v42, v41, 1);
          v41 = (__int64)NextChildScb;
          if ( !NextChildScb )
          {
            break;
          }
          v45 = 0;
          v73 = 0;
          v46 = 0;
          v74 = 0;
          v47 = NextChildScb + 60;
          if ( (_QWORD *)*v47 == v47 )
          {
            v48 = 0LL;
          }
          else
          {
            v48 = *v47 - 40LL;
          }
          while ( v48 )
          {
            if ( (*(_DWORD *)(v48 + 8) & 4) == 0 )
            {
              v73 = ++v45;
            }
            if ( (*(_DWORD *)(v48 + 4) & 0x80000) == 0 && !*(_WORD *)(*(_QWORD *)(v48 + 112) + 75LL) )
            {
              v74 = --v46;
            }
            v49 = *(_QWORD *)(v48 + 40);
            v48 = 0LL;
            if ( v41 + 480 != v49 )
            {
              v48 = v49 - 40;
            }
          }
          v80 = v45 + v44;
          v40 += v46;
          v81 = v40;
          v42 = v72.Information;
        }
        v50 = (volatile signed __int32 *)v72.Pointer;
        _InterlockedAdd((volatile signed __int32 *)v72.Pointer + 67, v44);
        _InterlockedAdd(v50 + 66, v40);
        v38 = v102;
      }
      else
      {
        v50 = (volatile signed __int32 *)v72.Pointer;
      }
      if ( (v38->Flags & 0x400) != 0 )
      {
        j = FsContext2 + 8;
        if ( (*(_DWORD *)(FsContext2 + 8) & 0x400) == 0 )
        {
          if ( *(_DWORD *)(FsContext + 220) == -1 )
          {
            v10 = -1073741811;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_364;
            }
            v29 = 1205318;
            goto LABEL_215;
          }
          SetFlagInterlocked((unsigned int *)j, 0x400u);
          ++*(_DWORD *)(FsContext + 220);
        }
      }
      v51 = v38->Flags;
      if ( (v51 & 0x80u) == 0 )
      {
        if ( (v51 & 0x100) != 0 )
        {
          ClearFlagInterlocked((unsigned int *)(FsContext2 + 8), 128);
        }
        else
        {
          *(_DWORD *)(FsContext2 + 100) |= *(_DWORD *)&v38->Type;
        }
      }
      else
      {
        if ( TxfIsCurrentHandleInTransaction((__int64)Context, FsContext2) )
        {
          v10 = -1072103334;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_364;
          }
          v29 = 1205338;
          goto LABEL_215;
        }
        if ( (*(_DWORD *)(FsContext + 200) & 0x20) == 0 )
        {
          NtfsUpdateScbFromAttribute((__int64)Context, FsContext, 0LL);
        }
        if ( *(_BYTE *)(FsContext + 460) )
        {
          v10 = -1073740677;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_364;
          }
          v29 = 1205362;
          goto LABEL_215;
        }
        if ( (*(_DWORD *)(FsContext + 200) & 8) != 0 )
        {
          v10 = -1073740678;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_364;
          }
          v29 = 1205372;
          goto LABEL_215;
        }
        SetFlagInterlocked((unsigned int *)(FsContext2 + 8), 0x80u);
        j = *(unsigned int *)&v38->Type;
        *(_DWORD *)(FsContext2 + 120) = j;
      }
      v52 = v38->Flags;
      if ( (v52 & 0x4000) != 0 )
      {
        if ( *(_DWORD *)(FsContext + 544) )
        {
          j = FsContext2 + 8;
          if ( (*(_DWORD *)(FsContext2 + 8) & 0x8000) == 0 )
          {
            SetFlagInterlocked((unsigned int *)j, 0x8000u);
            ++*(_DWORD *)(FsContext + 544);
          }
          goto LABEL_364;
        }
        v53 = *(_QWORD *)(FsContext + 184);
        v54 = *(_DWORD *)(v53 + 4);
        if ( (v54 & 0x20100) != 0 )
        {
          if ( (!Context || (Context[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
          {
            v55 = *((_QWORD *)v50 + 31);
            v56 = *(unsigned __int16 *)(v55 + 6);
            if ( v56 > 0x40 || (v56 & 1) != 0 )
            {
              v56 = 0;
            }
            v82 = v56;
            *(_QWORD *)&v88 = (unsigned __int16)v56;
            *((_QWORD *)&v88 + 1) = v55 + 32;
            v98 = v88;
            LODWORD(v69) = (unsigned __int16)v56 >> 1;
            LODWORD(Object) = *((unsigned __int16 *)v50 + 3936) >> 1;
            McTemplateU0ppwwpidd_EtwWriteTransfer(
              (unsigned int)v69,
              &fsctrl_c25784,
              KeGetCurrentThread(),
              v50,
              Object,
              *((_QWORD *)v50 + 985),
              v69,
              v55 + 32,
              v53,
              *(_QWORD *)(v53 + 8),
              v54,
              v52);
          }
          v10 = -1073741790;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_364;
          }
          v29 = 1205446;
          goto LABEL_215;
        }
        if ( MmDoesFileHaveUserWritableReferences((PSECTION_OBJECT_POINTERS)(*(_QWORD *)(FsContext + 288) + 16LL)) )
        {
          if ( (!Context || (Context[4] & 0x100000) == 0)
            && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
          {
            v58 = *(_QWORD *)(*(_QWORD *)(FsContext + 192) + 248LL);
            v59 = *(unsigned __int16 *)(v58 + 6);
            if ( v59 > 0x40 || (v59 & 1) != 0 )
            {
              v59 = 0;
            }
            v83 = v59;
            *(_QWORD *)&v89 = (unsigned __int16)v59;
            *((_QWORD *)&v89 + 1) = v58 + 32;
            v99 = v89;
            McTemplateU0ppwwpipdwd_EtwWriteTransfer(
              *(unsigned __int16 *)(FsContext + 264) >> 1,
              &fsctrl_c25821,
              KeGetCurrentThread());
          }
          v10 = -1073741757;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_364;
          }
          v29 = 1205486;
          goto LABEL_215;
        }
        if ( *(_DWORD *)(FsContext + 236) )
        {
          v75 = 0;
          for ( i = 0LL; ; i = (unsigned int)(i + 1) )
          {
            v75 = i;
            if ( (unsigned int)i >= 2 )
            {
              break;
            }
            v61 = *(_QWORD *)&Context[2 * i + 12];
            if ( !v61 || v61 == *(_QWORD *)(FsContext + 184) )
            {
              *(_QWORD *)&Context[2 * (unsigned int)i + 12] = *(_QWORD *)(FsContext + 184);
              break;
            }
          }
          v62 = FsRtlCheckOplock(
                  (POPLOCK)(FsContext + 88),
                  Irp,
                  Context,
                  (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
                  (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
          v10 = v62;
          if ( v62 )
          {
            if ( v62 == 259 )
            {
              v63 = 0;
              v64 = 0;
LABEL_365:
              if ( v63 )
              {
                NtfsReleaseFcbEx((__int64)Context, *(_QWORD *)(FsContext + 184), 0);
              }
              if ( v64 )
              {
                NtfsReleasePagingResourcePriv(j, v72.Information);
              }
              if ( v71 )
              {
                NtfsReleaseVcb((__int64)Context, (__int64)v72.Pointer);
              }
              if ( v10 == 259 )
              {
                return v10;
              }
              if ( NtfsStatusDebugFlags
                && v10
                && v10 != 294
                && v10 - 298 > 1
                && v10 < 0xFFFFFFED
                && v10 != -1073741802
                && v10 + 2147483643 > 1
                && v10 != -1073741807
                && v10 != -1073741608 )
              {
                NtfsStatusTraceAndDebugInternal((__int64)Context, v10, 0x1265CAu);
              }
              goto LABEL_170;
            }
            if ( NtfsStatusDebugFlags
              && (((v62 - 294) & 0xFFFFFFFA) != 0 || v62 == 295)
              && v62 < 0xFFFFFFED
              && v62 != -1073741802
              && v62 + 2147483643 > 1
              && v62 != -1073741807
              && v62 != -1073741608 )
            {
              NtfsStatusTraceAndDebugInternal(0LL, v62, 0x12652Bu);
            }
            if ( Context )
            {
              v76 = 0;
              for ( j = 0LL; ; j = (unsigned int)(j + 1) )
              {
                v76 = j;
                if ( (unsigned int)j >= 2 )
                {
                  break;
                }
                if ( *(_QWORD *)&Context[2 * j + 12] == *(_QWORD *)(FsContext + 184) )
                {
                  *(_QWORD *)&Context[2 * j + 12] = 0LL;
                }
              }
            }
LABEL_364:
            v64 = v70;
            v63 = 1;
            goto LABEL_365;
          }
          if ( !Context )
          {
            goto LABEL_347;
          }
          v77 = 0;
          for ( j = 0LL; ; j = (unsigned int)(j + 1) )
          {
            v77 = j;
            if ( (unsigned int)j >= 2 )
            {
              break;
            }
            if ( *(_QWORD *)&Context[2 * j + 12] == *(_QWORD *)(FsContext + 184) )
            {
              *(_QWORD *)&Context[2 * j + 12] = 0LL;
            }
          }
          if ( (Context[4] & 0x100000) == 0 )
          {
LABEL_347:
            if ( (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x8000) != 0 )
            {
              v65 = *(_QWORD *)(*(_QWORD *)(FsContext + 192) + 248LL);
              v66 = *(unsigned __int16 *)(v65 + 6);
              if ( v66 > 0x40 || (v66 & 1) != 0 )
              {
                v66 = 0;
              }
              LODWORD(CurrentStackLocation) = v66;
              *(_QWORD *)&v90 = (unsigned __int16)v66;
              *((_QWORD *)&v90 + 1) = v65 + 32;
              v100 = v90;
              McTemplateU0ppwwpipdwd_EtwWriteTransfer(
                *(unsigned __int16 *)(FsContext + 264) >> 1,
                &fsctrl_c25926,
                KeGetCurrentThread());
            }
          }
          v10 = -1073741757;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_364;
          }
          v29 = 1205591;
LABEL_215:
          NtfsStatusTraceAndDebugInternal(0LL, v10, v29);
          goto LABEL_364;
        }
        if ( !*(_DWORD *)(FsContext + 544) )
        {
          if ( *(_QWORD *)(*(_QWORD *)(FsContext + 288) + 16LL) )
          {
            v10 = NtfsCacheCoherencyFlush((__int64)Context, v57, FsContext, 0LL, *(_QWORD *)(FsContext + 32), 0, 0);
            if ( (v10 & 0x80000000) != 0 )
            {
              goto LABEL_364;
            }
          }
        }
        j = FsContext2 + 8;
        if ( (*(_DWORD *)(FsContext2 + 8) & 0x8000) == 0 )
        {
          SetFlagInterlocked((unsigned int *)j, 0x8000u);
          j = (unsigned int)(*(_DWORD *)(FsContext + 544) + 1);
          *(_DWORD *)(FsContext + 544) = j;
        }
        v38 = v102;
      }
      if ( (v38->Flags & 0x10000000) != 0 )
      {
        v67 = *(_DWORD *)(FsContext + 512);
        if ( (v67 & 0x10000000) == 0 )
        {
          *(_DWORD *)(FsContext + 512) = v67 | 0x10000000;
          j = (__int64)CurrentStackLocation->FileObject;
          if ( *(_QWORD *)(j + 48) )
          {
            CcSetAdditionalCacheAttributesEx((PFILE_OBJECT)j, NtfsDiskAccountingEnabled != 0 ? 268435472 : 0x10000000);
          }
        }
      }
      goto LABEL_364;
    }
    if ( (Context[4] & 0x100000) == 0
      && (Microsoft_Windows_NtfsLog_74027b29201231194894cbeb7068b3cdEnableBits & 0x20) != 0 )
    {
      McTemplateU0ppwwd_EtwWriteTransfer(v78[31] + 32LL, &fsctrl_c25350, KeGetCurrentThread());
    }
    v10 = -1073741790;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000022, 0x126311u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741790, Irp != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v11 = 1205010;
LABEL_387:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( NtfsStatusDebugFlags
    && v10 < 0xFFFFFFED
    && v10 != -1073741802
    && v10 + 2147483643 > 1
    && v10 != -1073741807
    && v10 != -1073741608 )
  {
    NtfsStatusTraceAndDebugInternal((__int64)Context, v10, 0x1262E9u);
  }
LABEL_170:
  NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v10, Irp != 0LL, (v10 & 0x80000000) == 0);
  return v10;
}
