/*
 * XREFs of NtfsOffloadRead
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireResourceShared
 *     NtfsAsyncOffloadReadCompletionRoutine
 *     NtfsCacheCoherencyFlush
 *     NtfsClearSupportedFeatures
 *     NtfsCreateOffloadIoContext
 *     NtfsDecodeFileObjectForRead
 *     NtfsDeviceIoControl2
 *     NtfsDeviceIoControlAsync3
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsPreloadAllocationInternal
 *     NtfsQuerySupportedFeatures
 *     NtfsRaiseStatusInternal
 *     NtfsReleasePagingResourcePriv
 *     NtfsSetSupportedFeatures
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForAccess
 *     NtfsUpdateScbFromAttribute
 */

__int64 __fastcall NtfsOffloadRead(_BYTE *Context, PIRP Irp)
{
  PIRP v2; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // r15
  __int64 v5; // r8
  __int64 v6; // r14
  __int64 v7; // r13
  _DWORD *v8; // r12
  int v9; // ebx
  unsigned int v10; // ebx
  unsigned int v11; // r8d
  BOOLEAN v12; // r8
  __int64 v13; // rdx
  _BYTE *v14; // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // rcx
  int v18; // eax
  int v19; // edx
  int v20; // edx
  unsigned __int64 v21; // r8
  __int64 v22; // rbx
  __int64 v23; // rdx
  unsigned __int64 v24; // r9
  _IRP::$CB5966CEEB5D133E75C134A1DD89E032 *p_AssociatedIrp; // r10
  _IRP *v26; // rax
  _IRP *v27; // r12
  _DWORD *v28; // r12
  int v29; // ebx
  __int64 v30; // rax
  char v31; // al
  char v32; // r9
  __int64 v33; // r10
  _IRP *v34; // r11
  __int64 v35; // r8
  ULONG_PTR Information; // rdx
  _IRP::$CB5966CEEB5D133E75C134A1DD89E032 *v37; // rcx
  _IRP *v38; // rax
  PVOID v39; // r15
  char v40; // r13
  unsigned int v41; // r8d
  unsigned int v42; // r8d
  _ERESOURCE *v43; // rcx
  __int64 v44; // rax
  __int64 v45; // rdx
  char v46; // al
  FILE_LOCK *v47; // rbx
  PEPROCESS ProcessId; // rax
  __int64 v49; // r12
  __int64 v50; // r8
  _MDL *v51; // r8
  unsigned __int64 v52; // rbx
  unsigned __int64 v53; // r8
  unsigned __int64 v54; // rdx
  int v55; // ebx
  PMDL MdlAddress; // rax
  unsigned int v57; // ecx
  __int64 v58; // rax
  ULONG *p_Flags; // r13
  __int64 v60; // r9
  int v61; // eax
  BOOLEAN v63; // r10
  _IRP *MasterIrp; // r15
  _IRP *v65; // rcx
  __int64 v66; // rax
  _IRP *Entry; // [rsp+68h] [rbp-C0h]
  PVOID v68; // [rsp+70h] [rbp-B8h] BYREF
  _DWORD *v69; // [rsp+78h] [rbp-B0h]
  int v70; // [rsp+80h] [rbp-A8h]
  ULONG_PTR v71; // [rsp+88h] [rbp-A0h]
  int v72[2]; // [rsp+90h] [rbp-98h]
  int v73[2]; // [rsp+98h] [rbp-90h] BYREF
  __int64 v74; // [rsp+A0h] [rbp-88h]
  int v75; // [rsp+A8h] [rbp-80h]
  unsigned int v76; // [rsp+ACh] [rbp-7Ch]
  int v77[2]; // [rsp+B0h] [rbp-78h] BYREF
  _QWORD *v78; // [rsp+B8h] [rbp-70h]
  unsigned __int64 v79; // [rsp+C0h] [rbp-68h]
  ULONG_PTR v80; // [rsp+C8h] [rbp-60h]
  PFILE_OBJECT FileObject; // [rsp+D0h] [rbp-58h]
  __int64 v82; // [rsp+D8h] [rbp-50h]
  LONGLONG i; // [rsp+E0h] [rbp-48h]
  __int64 v84; // [rsp+E8h] [rbp-40h]
  BOOLEAN v85; // [rsp+140h] [rbp+18h] BYREF
  BOOLEAN v86; // [rsp+148h] [rbp+20h]

  v2 = Irp;
  *(_QWORD *)v77 = 0LL;
  *(_QWORD *)v73 = 0LL;
  v70 = 0;
  Entry = 0LL;
  v71 = 0LL;
  v79 = 0LL;
  v85 = 0;
  v68 = 0LL;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  Irp->IoStatus.Information = 0LL;
  FileObject = CurrentStackLocation->FileObject;
  if ( !NtfsDecodeFileObjectForRead(FileObject) )
  {
    v10 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x128027u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v10;
    }
    v11 = 1212456;
    goto LABEL_186;
  }
  v6 = *(_QWORD *)(v5 + 24);
  v84 = v6;
  if ( v6 )
  {
    v7 = *(_QWORD *)(v5 + 32);
    v74 = v7;
    v8 = *(_DWORD **)(v6 + 192);
    v69 = v8;
    v78 = *(_QWORD **)(v6 + 184);
    if ( v7 )
    {
      v9 = *(unsigned __int8 *)(v7 + 88);
    }
    else
    {
      v9 = 5;
    }
  }
  else
  {
    v8 = 0LL;
    v69 = 0LL;
    v74 = 0LL;
    v78 = 0LL;
    v9 = 1;
  }
  if ( NtfsQuerySupportedFeatures((__int64)v8, (__int64)Context, v5, 0) )
  {
    if ( v9 != 2 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x128041u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741811, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1212482;
      goto LABEL_186;
    }
    if ( (*(_DWORD *)(v6 + 512) & 0x1000000) != 0 )
    {
      v10 = -1073741816;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000008, 0x12804Bu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741816, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1212492;
      goto LABEL_186;
    }
    if ( (v8[1] & 1) == 0 )
    {
      v10 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000026E, 0x128059u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741202, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1212506;
LABEL_186:
      NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
      return v10;
    }
    v63 = Context[12] & 1;
    v86 = v63;
    if ( CurrentStackLocation->Parameters.Create.Options < 0x20 )
    {
      v10 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x12806Cu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741789, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1212525;
      goto LABEL_186;
    }
    if ( CurrentStackLocation->Parameters.Read.Length < 0x210 )
    {
      v10 = -1073741789;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC0000023, 0x128072u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741789, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1212531;
      goto LABEL_186;
    }
    MasterIrp = v2->AssociatedIrp.MasterIrp;
    p_Flags = &MasterIrp->Flags;
    if ( *(_QWORD *)&MasterIrp->Flags % (unsigned __int64)(unsigned int)v8[91] )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12807Fu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741811, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1212544;
      goto LABEL_186;
    }
    v65 = MasterIrp->AssociatedIrp.MasterIrp;
    if ( (unsigned __int64)v65 % (unsigned int)v8[91] )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x128085u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741811, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1212550;
      goto LABEL_186;
    }
    if ( *(_DWORD *)&MasterIrp->Type != 32 )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x12808Bu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741811, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1212556;
      goto LABEL_186;
    }
    if ( (unsigned __int64)v65 + *(_QWORD *)&MasterIrp->Flags < *(_QWORD *)&MasterIrp->Flags )
    {
      v10 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x128097u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741811, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v10;
      }
      v11 = 1212568;
      goto LABEL_186;
    }
    if ( v65 )
    {
      if ( *(_QWORD *)(v6 + 528) )
      {
        v10 = -1073700189;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A3, 0x1280B6u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073700189, v2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v10;
        }
        v11 = 1212599;
        goto LABEL_186;
      }
      if ( *(_DWORD *)(v6 + 256) != 128 )
      {
        v10 = -1073700189;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A3, 0x1280C0u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073700189, v2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v10;
        }
        v11 = 1212609;
        goto LABEL_186;
      }
      if ( *(_DWORD *)(*(_QWORD *)(v6 + 184) + 8LL) < 0x10u )
      {
        v10 = -1073700189;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000A2A3, 0x1280CAu);
        }
        NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073700189, v2 != 0LL, 0);
        if ( !NtfsStatusDebugFlags )
        {
          return v10;
        }
        v11 = 1212619;
        goto LABEL_186;
      }
      v12 = v63;
      v13 = v6;
      v14 = Context;
      if ( !*(_QWORD *)(*(_QWORD *)(v6 + 288) + 16LL) )
      {
        LOBYTE(v16) = NtfsAcquirePagingShared((__int64)Context, v6, v63, 0LL);
        v85 = v16;
        if ( !(_BYTE)v16 || !*(_QWORD *)(*(_QWORD *)(v6 + 288) + 16LL) )
        {
LABEL_21:
          if ( !(_BYTE)v16 )
          {
            NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1212661LL);
          }
          v17 = *(unsigned __int16 *)(v6 + 460);
          if ( (_BYTE)v17 )
          {
            v10 = -1073700189;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_59;
            }
            v42 = 1212672;
          }
          else if ( (v17 & 0x4000) != 0 )
          {
            v10 = -1073700189;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_59;
            }
            v42 = 1212678;
          }
          else if ( (v17 & 0x8000u) != 0LL )
          {
            v10 = -1073700189;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_59;
            }
            v42 = 1212684;
          }
          else
          {
            v18 = *(_DWORD *)(v6 + 512);
            if ( (v18 & 0x10000) != 0 )
            {
              v10 = -1073741202;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_59;
              }
              v42 = 1212694;
            }
            else if ( (v18 & 0x4000000) != 0 )
            {
              v10 = -1073741431;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_59;
              }
              v42 = 1212700;
            }
            else
            {
              if ( *(_QWORD *)(*(_QWORD *)(v6 + 288) + 16LL) )
              {
                if ( !*(_DWORD *)(v6 + 544) )
                {
                  v10 = NtfsCacheCoherencyFlush(
                          (__int64)Context,
                          v15,
                          v6,
                          *(_QWORD *)p_Flags,
                          (unsigned __int64)MasterIrp->AssociatedIrp.MasterIrp,
                          0,
                          *(_DWORD *)(v6 + 220) == 0);
                  if ( (v10 & 0x80000000) != 0 )
                  {
                    goto LABEL_59;
                  }
                }
              }
              if ( (*(_DWORD *)(v74 + 4) & 0x8000) != 0 )
              {
                v10 = -1073741528;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_59;
                }
                v42 = 1212738;
              }
              else
              {
                v19 = *(_DWORD *)(v6 + 512);
                if ( (v19 & 0x1000000) == 0 )
                {
                  v20 = v19 & 0x10000;
                  v17 = v20 != 0 ? 0xC000026E : 0;
                  v10 = v20 != 0 ? 0xC000026E : 0;
                  if ( NtfsStatusDebugFlags && v20 )
                  {
                    NtfsStatusTraceAndDebugInternal(0LL, v17, 0x128152u);
                  }
                  if ( (*(_DWORD *)(v6 + 512) & 0x40) != 0 )
                  {
                    v10 = -1073741533;
                    if ( NtfsStatusDebugFlags )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, 0xC0000123, 0x128156u);
                    }
                  }
                  if ( (v10 & 0x80000000) != 0 )
                  {
                    goto LABEL_59;
                  }
                  if ( (*(_DWORD *)(v6 + 200) & 0x20) == 0 )
                  {
                    NtfsAcquireResourceShared(v17, v6, 1u);
                    NtfsUpdateScbFromAttribute((__int64)Context, v6, 0LL);
                    if ( *(_WORD *)v6 == 1794 )
                    {
                      v43 = (_ERESOURCE *)(*(_QWORD *)(v6 + 104) + 64LL);
                    }
                    else
                    {
                      v43 = *(_ERESOURCE **)(v6 + 8);
                    }
                    ExReleaseResourceLite(v43);
                  }
                  v10 = FsRtlCheckOplock(
                          (POPLOCK)(v6 + 88),
                          v2,
                          Context,
                          (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
                          (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
                  if ( v10 )
                  {
                    v2 = 0LL;
                    Context = 0LL;
                    if ( NtfsStatusDebugFlags
                      && (((v10 - 294) & 0xFFFFFFFA) != 0 || v10 == 295)
                      && v10 < 0xFFFFFFED
                      && v10 != -1073741608
                      && v10 != -1073741802
                      && v10 != -1073741807
                      && v10 + 2147483643 > 1
                      && v10 != 259 )
                    {
                      NtfsStatusTraceAndDebugInternal(0LL, v10, 0x12817Bu);
                    }
                    goto LABEL_59;
                  }
                  if ( !*(_BYTE *)(v6 + 5) )
                  {
                    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 192) + 4LL) & 0x4000005) == 1
                      && *(_WORD *)v6 == 1797
                      && FsRtlOplockIsFastIoPossible((POPLOCK)(v6 + 88)) )
                    {
                      if ( *(_DWORD *)(v6 + 452)
                        || (v44 = *(_QWORD *)(v6 + 584)) != 0 && *(_BYTE *)(v44 + 16)
                        || (v45 = *(_QWORD *)(v6 + 192),
                            (*(_DWORD *)(v45 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v6 + 512) & 0x4000000) != 0)
                        || *(_QWORD *)(v6 + 528)
                        || *(_QWORD *)(v45 + 40) )
                      {
                        v46 = 2;
                      }
                      else
                      {
                        v46 = 1;
                      }
                    }
                    else
                    {
                      v46 = 0;
                    }
                    *(_BYTE *)(v6 + 5) = v46;
                  }
                  if ( *(_QWORD *)(v6 + 584) )
                  {
                    v47 = *(FILE_LOCK **)(v6 + 584);
                    ProcessId = IoGetRequestorProcess(v2);
                    if ( !FsRtlFastCheckLockForRead(
                            v47,
                            (PLARGE_INTEGER)&MasterIrp->Flags,
                            (PLARGE_INTEGER)&MasterIrp->AssociatedIrp,
                            0,
                            FileObject,
                            ProcessId) )
                    {
                      v10 = -1073741740;
                      if ( !NtfsStatusDebugFlags )
                      {
                        goto LABEL_59;
                      }
                      v41 = 1212819;
                      goto LABEL_66;
                    }
                  }
                  *(_QWORD *)v72 = *(_QWORD *)p_Flags / (unsigned __int64)(unsigned int)v8[89];
                  FsRtlAcquireHeaderMutex(v6 + 120, v6 + 160);
                  v21 = *(_QWORD *)(v6 + 40);
                  v22 = *(_QWORD *)(v6 + 32);
                  v23 = (__int64)v69;
                  v82 = v22 >> *((_BYTE *)v69 + 488);
                  if ( *(__int64 *)v72 <= v82 )
                  {
                    if ( *(__int64 *)v72 < 0 )
                    {
                      FsRtlReleaseHeaderMutex(v6 + 120, v6 + 160);
                      v10 = -1073741811;
                      if ( !NtfsStatusDebugFlags )
                      {
                        goto LABEL_59;
                      }
                      v41 = 1212867;
                      goto LABEL_66;
                    }
                    v24 = *(_QWORD *)p_Flags;
                    if ( *(_QWORD *)p_Flags < (unsigned __int64)v22 )
                    {
                      if ( v24 >= v21 )
                      {
                        FsRtlReleaseHeaderMutex(v6 + 120, v6 + 160);
                        v49 = (__int64)v69;
                        if ( NtfsQuerySupportedFeatures((__int64)v69, (__int64)Context, v50, 1) )
                        {
                          v51 = (_MDL *)MasterIrp->AssociatedIrp.MasterIrp;
                          v52 = v22 - *(_QWORD *)p_Flags;
                          if ( v52 <= (unsigned __int64)v51 )
                          {
                            MasterIrp->MdlAddress = (PMDL)v52;
                            v51 = (_MDL *)v52;
                          }
                          else
                          {
                            MasterIrp->MdlAddress = v51;
                          }
                          MasterIrp->MdlAddress = (PMDL)(-*(_DWORD *)(v49 + 364) & ((unsigned __int64)v51
                                                                                  + *(_DWORD *)(v49 + 364)
                                                                                  - 1));
                          *(_DWORD *)&MasterIrp->Type = 528;
                          *(_DWORD *)(&MasterIrp->Size + 1) = 1;
                          memset(&MasterIrp->Flags, 0, 0x200uLL);
                          *(_BYTE *)p_Flags = -1;
                          BYTE1(MasterIrp->Flags) = -1;
                          HIBYTE(MasterIrp->Flags) = 1;
                          *((_WORD *)&MasterIrp->Flags + 3) = -2047;
                          v2->IoStatus.Information = 528LL;
                          v10 = 0;
                          goto LABEL_59;
                        }
                        v10 = -1073700189;
                        if ( !NtfsStatusDebugFlags )
                        {
LABEL_59:
                          v27 = Entry;
                          goto LABEL_60;
                        }
                        v41 = 1212897;
                      }
                      else
                      {
                        p_AssociatedIrp = &MasterIrp->AssociatedIrp;
                        if ( (_IRP *)((char *)MasterIrp->AssociatedIrp.MasterIrp + v24) >= (_IRP *)v21 )
                        {
                          v53 = v21 - v24;
                          p_AssociatedIrp->MasterIrp = (_IRP *)v53;
                          v79 = -*(_DWORD *)(v23 + 364) & (v53 + *(_DWORD *)(v23 + 364) - 1);
                          p_AssociatedIrp->MasterIrp = (_IRP *)v79;
                          v70 = 1;
                          v76 = 1;
                        }
                        FsRtlReleaseHeaderMutex(v6 + 120, v6 + 160);
                        if ( (*(_DWORD *)(v6 + 200) & 8) == 0 && (*(_DWORD *)(v6 + 512) & 0x4000) == 0 )
                        {
                          NtfsPreloadAllocationInternal((__int64)Context, v6, 0, *(LONGLONG *)v72, v82, 0LL);
                          v26 = (_IRP *)ExAllocateFromLookasideListEx(&NtfsFileOffloadLookasideList);
                          v27 = v26;
                          Entry = v26;
                          if ( !v26 )
                          {
                            LOBYTE(v17) = NtfsStatusDebugFlags;
                            v10 = -1073741670;
                            if ( NtfsStatusDebugFlags )
                            {
                              NtfsStatusTraceAndDebugInternal(0LL, 0xC000009A, 0x128245u);
                            }
LABEL_60:
                            v39 = v68;
LABEL_61:
                            v40 = 1;
LABEL_171:
                            if ( v40 )
                            {
                              if ( v85 )
                              {
                                NtfsReleasePagingResourcePriv(v17, v6);
                              }
                              if ( v27 )
                              {
                                ExFreeToLookasideListEx(&NtfsFileOffloadLookasideList, v27);
                              }
                              if ( v39 )
                              {
                                ExFreeToLookasideListEx(&NtfsOffloadIoContextLookasideList, v39);
                              }
                            }
                            if ( v2 )
                            {
                              if ( v40 )
                              {
                                v66 = 0LL;
                                if ( (v10 & 0x80000000) == 0 )
                                {
                                  v66 = 528LL;
                                }
                                v2->IoStatus.Information = v66;
                              }
                              else
                              {
                                v2 = 0LL;
                                v10 = 259;
                              }
                            }
                            if ( NtfsStatusDebugFlags
                              && v10
                              && v10 != 294
                              && v10 - 298 > 1
                              && v10 < 0xFFFFFFED
                              && v10 != -1073741608
                              && v10 != -1073741802
                              && v10 != -1073741807
                              && v10 + 2147483643 > 1
                              && v10 != 259 )
                            {
                              NtfsStatusTraceAndDebugInternal((__int64)Context, v10, 0x128398u);
                            }
                            NtfsExtendedCompleteRequestInternal(
                              (__int64)Context,
                              (__int64)v2,
                              v10,
                              v2 != 0LL,
                              (v10 & 0x80000000) == 0);
                            if ( !NtfsStatusDebugFlags
                              || !v10
                              || v10 == 294
                              || v10 - 298 <= 1
                              || v10 >= 0xFFFFFFED
                              || v10 == -1073741608
                              || v10 == -1073741802
                              || v10 == -1073741807
                              || v10 + 2147483643 <= 1
                              || v10 == 259 )
                            {
                              return v10;
                            }
                            v11 = 1213338;
                            goto LABEL_186;
                          }
                          memset(v26, 0, 0x1000uLL);
                          *(_DWORD *)&v27->Type = 28;
                          *(_DWORD *)(&v27->Size + 1) = -2147483645;
                          HIDWORD(v27->MdlAddress) = 32;
                          v27->Flags = 16;
                          LODWORD(v27->ThreadListEntry.Flink) = *(_DWORD *)(&MasterIrp->Size + 1);
                          HIDWORD(v27->ThreadListEntry.Flink) = MasterIrp->MdlAddress;
                          v28 = &v27->Flags + 1;
                          *v28 = 48;
                          v29 = 0;
                          v75 = 0;
                          v30 = *(_QWORD *)v72;
                          for ( i = *(_QWORD *)v72; ; i = v30 )
                          {
                            v31 = NtfsLookupNtfsMcbEntryWithSyncFlag(
                                    v6 + 400,
                                    v30,
                                    (LONGLONG *)v77,
                                    (LONGLONG *)v73,
                                    0LL,
                                    0LL,
                                    0LL,
                                    0LL);
                            v32 = v31;
                            if ( !v31 && !v29 )
                            {
                              v10 = -1073741566;
                              if ( !NtfsStatusDebugFlags )
                              {
                                goto LABEL_59;
                              }
                              v41 = 1213073;
                              goto LABEL_66;
                            }
                            if ( v31 )
                            {
                              if ( *(_QWORD *)v77 == -1LL )
                              {
                                v10 = -1073741566;
                                if ( !NtfsStatusDebugFlags )
                                {
                                  goto LABEL_59;
                                }
                                v41 = 1213083;
                                goto LABEL_66;
                              }
                              v33 = (__int64)v69;
                              v34 = Entry;
                              v35 = 16LL * v29;
                              *(PVOID *)((char *)&Entry->IoStatus.Pointer + v35) = (PVOID)(*(_QWORD *)v77 << *((_BYTE *)v69 + 488));
                              *(ULONG_PTR *)((char *)&Entry->IoStatus.Information + v35) = *(_QWORD *)v73 << *(_BYTE *)(v33 + 488);
                              Information = (*(_QWORD *)v73 << *(_BYTE *)(v33 + 488)) + v71;
                              v71 = Information;
                              v80 = Information;
                              if ( !v29 )
                              {
                                v54 = *(_QWORD *)p_Flags % (unsigned __int64)*(unsigned int *)(v33 + 356);
                                if ( v54 )
                                {
                                  Entry->IoStatus.Pointer = (char *)Entry->IoStatus.Pointer + v54;
                                  Entry->IoStatus.Information -= *(_QWORD *)p_Flags
                                                               % (unsigned __int64)*(unsigned int *)(v33 + 356);
                                  Information = Entry->IoStatus.Information;
                                  v71 = Information;
                                  v80 = Information;
                                }
                                else
                                {
                                  Information = v71;
                                }
                              }
                              v37 = &MasterIrp->AssociatedIrp;
                              v38 = MasterIrp->AssociatedIrp.MasterIrp;
                              if ( Information >= (unsigned __int64)v38 )
                              {
                                *(ULONG_PTR *)((char *)&Entry->IoStatus.Information + v35) += (ULONG_PTR)v38
                                                                                            - Information;
                                v71 = (ULONG_PTR)v37->MasterIrp;
                                v80 = v71;
                              }
                              v75 = ++v29;
                            }
                            else
                            {
                              v33 = (__int64)v69;
                              v34 = Entry;
                              v37 = &MasterIrp->AssociatedIrp;
                            }
                            if ( v29 >= 253 || !v32 && v29 > 0 || (_IRP *)v71 >= v37->MasterIrp )
                            {
                              break;
                            }
                            v30 = *(_QWORD *)v73 + *(_QWORD *)v72;
                            *(_QWORD *)v72 = v30;
                          }
                          v55 = 16 * v29;
                          v34->AssociatedIrp.IrpCount = v55;
                          if ( !v86 )
                          {
                            v27 = Entry;
                            v10 = NtfsCreateOffloadIoContext((__int64)v2, v78, v74, (__int64)Entry, &v85, &v68);
                            v39 = v68;
                            if ( (v10 & 0x80000000) != 0 )
                            {
                              goto LABEL_61;
                            }
                            *((_DWORD *)v68 + 12) = v70;
                            *((_QWORD *)v39 + 7) = v79;
                            v2->Tail.Overlay.CurrentStackLocation->Control |= 1u;
                            v40 = 0;
                            v61 = NtfsDeviceIoControlAsync3(
                                    (__int64)Context,
                                    *((_DEVICE_OBJECT **)v69 + 28),
                                    (__int64)v69,
                                    v60,
                                    (IO_COMPLETION_ROUTINE *)NtfsAsyncOffloadReadCompletionRoutine,
                                    v39,
                                    Entry,
                                    Entry->AssociatedIrp.IrpCount + 48,
                                    0x218u,
                                    3,
                                    0LL,
                                    0LL);
                            v10 = v61;
                            if ( v61 < 0 )
                            {
                              *((_DWORD *)v39 + 2) = v61;
                              NtfsAsyncOffloadReadCompletionRoutine(0LL, 0LL, (__int64)v39);
                            }
                            goto LABEL_171;
                          }
                          v10 = NtfsDeviceIoControl2(
                                  (__int64)Context,
                                  *(_DEVICE_OBJECT **)(v33 + 224),
                                  v33,
                                  0x2D9404u,
                                  v34,
                                  v55 + 48,
                                  0x218u,
                                  3);
                          if ( (v10 & 0x80000000) != 0 )
                          {
                            if ( v10 == -1073741637 || v10 == -1073740701 )
                            {
                              NtfsClearSupportedFeatures((__int64)v69);
                            }
                            else
                            {
                              NtfsSetSupportedFeatures((__int64)v69);
                            }
                          }
                          else
                          {
                            MdlAddress = Entry->MdlAddress;
                            MasterIrp->MdlAddress = MdlAddress;
                            v57 = v70;
                            if ( (v70 & 1) != 0 && (unsigned __int64)MdlAddress < v79 )
                            {
                              v57 = v70 & 0xFFFFFFFE;
                              v76 = v70 & 0xFFFFFFFE;
                            }
                            *(_DWORD *)&MasterIrp->Type = 528;
                            *(_DWORD *)(&MasterIrp->Size + 1) = v57;
                            v58 = 4LL;
                            do
                            {
                              *(_OWORD *)p_Flags = *(_OWORD *)v28;
                              *((_OWORD *)p_Flags + 1) = *((_OWORD *)v28 + 1);
                              *((_OWORD *)p_Flags + 2) = *((_OWORD *)v28 + 2);
                              *((_OWORD *)p_Flags + 3) = *((_OWORD *)v28 + 3);
                              *((_OWORD *)p_Flags + 4) = *((_OWORD *)v28 + 4);
                              *((_OWORD *)p_Flags + 5) = *((_OWORD *)v28 + 5);
                              *((_OWORD *)p_Flags + 6) = *((_OWORD *)v28 + 6);
                              p_Flags += 32;
                              *((_OWORD *)p_Flags - 1) = *((_OWORD *)v28 + 7);
                              v28 += 32;
                              --v58;
                            }
                            while ( v58 );
                            NtfsUpdateFileTimestampsForAccess(FileObject, (__int64)v78, v74);
                          }
                          if ( NtfsStatusDebugFlags
                            && v10 != 294
                            && v10
                            && v10 - 298 > 1
                            && v10 < 0xFFFFFFED
                            && v10 != -1073741608
                            && v10 != -1073741802
                            && v10 != -1073741807
                            && v10 + 2147483643 > 1
                            && v10 != 259 )
                          {
                            v41 = 1213217;
                            goto LABEL_66;
                          }
                          goto LABEL_59;
                        }
                        v10 = -1073700189;
                        if ( !NtfsStatusDebugFlags )
                        {
                          goto LABEL_59;
                        }
                        v41 = 1212974;
                      }
LABEL_66:
                      NtfsStatusTraceAndDebugInternal(0LL, v10, v41);
                      goto LABEL_59;
                    }
                  }
                  FsRtlReleaseHeaderMutex(v6 + 120, v6 + 160);
                  v10 = -1073741807;
                  goto LABEL_59;
                }
                v10 = -1073741816;
                if ( !NtfsStatusDebugFlags )
                {
                  goto LABEL_59;
                }
                v42 = 1212744;
              }
            }
          }
          NtfsStatusTraceAndDebugInternal(0LL, v10, v42);
          goto LABEL_59;
        }
        NtfsReleasePagingResourcePriv(v16, v6);
        v12 = v86;
        v13 = v6;
        v14 = Context;
      }
      v85 = NtfsAcquirePagingResourceExclusive((__int64)v14, v13, v12);
      LOBYTE(v16) = v85;
      goto LABEL_21;
    }
    memset(v2->AssociatedIrp.MasterIrp, 0, 0x210uLL);
    *(_DWORD *)&MasterIrp->Type = 528;
    *(_BYTE *)p_Flags = -1;
    BYTE1(MasterIrp->Flags) = -1;
    HIBYTE(MasterIrp->Flags) = 1;
    *((_WORD *)&MasterIrp->Flags + 3) = -2047;
    v2->IoStatus.Information = 528LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, 0, v2 != 0LL, 1);
    return 0LL;
  }
  else
  {
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC00000BB, 0x128037u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)v2, -1073741637, v2 != 0LL, 0);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(0LL, 0xC00000BB, 0x128038u);
    }
    return 3221225659LL;
  }
}
