/*
 * XREFs of NtfsOffloadWrite
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memset
 *     NtfsAcquirePagingResourceExclusive
 *     NtfsAcquirePagingShared
 *     NtfsAcquireResourceShared
 *     NtfsAsyncOffloadWriteCompletionRoutine
 *     NtfsCacheCoherencyFlush
 *     NtfsClearSupportedFeatures
 *     NtfsCreateOffloadIoContext
 *     NtfsDecodeFileObject
 *     NtfsDeviceIoControl2
 *     NtfsDeviceIoControlAsync3
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsGetIoAtEof
 *     NtfsLookupNtfsMcbEntryWithSyncFlag
 *     NtfsOffloadUpdateScb
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsPreloadAllocationInternal
 *     NtfsPrepareForCriticalIo
 *     NtfsPrePostIrp
 *     NtfsPurgeFileRecordCache
 *     NtfsQuerySupportedFeatures
 *     NtfsRaiseStatusInternal
 *     NtfsReleasePagingResourcePriv
 *     NtfsSetSupportedFeatures
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForModification
 *     NtfsUpdateScbFromAttribute
 *     NtfsUpdateScbFromFileObject
 *     RtlLongLongAdd
 */

__int64 __fastcall NtfsOffloadWrite(__int64 a1, PIRP a2)
{
  PIRP v2; // rsi
  char *v3; // rdi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbx
  int v5; // r14d
  __int64 v6; // r13
  __int64 v7; // r8
  unsigned int v8; // r14d
  unsigned int v9; // r8d
  unsigned int v11; // ebx
  unsigned int v12; // r8d
  int v13; // ecx
  __int64 v14; // r15
  __int64 v15; // r12
  LARGE_INTEGER *MasterIrp; // rbx
  unsigned __int64 v17; // rcx
  PLARGE_INTEGER v18; // r14
  unsigned __int64 QuadPart; // r9
  __int64 v20; // r11
  __int64 v21; // rdx
  __int64 v22; // rcx
  BOOLEAN v23; // r8
  BOOLEAN v24; // bl
  __int64 v25; // rcx
  PFILE_OBJECT v26; // r9
  BOOLEAN v27; // al
  unsigned __int64 v28; // rcx
  unsigned int v29; // r8d
  int v30; // eax
  int v31; // eax
  unsigned int v32; // r8d
  __int64 v33; // r12
  _ERESOURCE *v34; // rcx
  __int64 v35; // rax
  __int64 v36; // rdx
  char v37; // al
  FILE_LOCK *v38; // rbx
  PEPROCESS ProcessId; // rax
  unsigned __int64 v40; // r8
  unsigned __int64 v41; // rcx
  LONGLONG v42; // r9
  char v43; // al
  PLARGE_INTEGER v44; // r14
  char *v45; // rax
  char *v46; // rbx
  __int64 v47; // rdx
  LONGLONG *v48; // rcx
  _OWORD *v49; // rax
  _OWORD *v50; // rcx
  int v51; // ebx
  char v52; // al
  _IRP *v53; // r10
  __int64 v54; // r8
  unsigned __int64 v55; // r11
  unsigned __int64 v56; // rdx
  PLARGE_INTEGER v57; // rcx
  int v58; // ebx
  LARGE_INTEGER v59; // r14
  _FILE_OBJECT *v60; // r13
  void *v61; // r12
  _DWORD *v62; // r14
  __int64 v63; // r9
  int v64; // eax
  unsigned int i; // eax
  __int64 v66; // rdx
  _QWORD *v67; // rcx
  __int64 v68; // rax
  char *Entry; // [rsp+68h] [rbp-D0h]
  char v70; // [rsp+70h] [rbp-C8h]
  char v71[7]; // [rsp+71h] [rbp-C7h] BYREF
  PLARGE_INTEGER Length; // [rsp+78h] [rbp-C0h]
  PFILE_OBJECT FileObject; // [rsp+80h] [rbp-B8h]
  unsigned __int64 v74; // [rsp+88h] [rbp-B0h]
  PLARGE_INTEGER StartingByte; // [rsp+90h] [rbp-A8h]
  int v76[2]; // [rsp+98h] [rbp-A0h] BYREF
  __int64 v77; // [rsp+A0h] [rbp-98h] BYREF
  __int64 v78; // [rsp+A8h] [rbp-90h] BYREF
  PVOID v79; // [rsp+B0h] [rbp-88h] BYREF
  int v80; // [rsp+B8h] [rbp-80h]
  int v81[2]; // [rsp+C0h] [rbp-78h] BYREF
  _QWORD *v82; // [rsp+C8h] [rbp-70h] BYREF
  unsigned __int64 v83; // [rsp+D0h] [rbp-68h]
  LONGLONG *v84; // [rsp+D8h] [rbp-60h]
  __int64 v85; // [rsp+E0h] [rbp-58h]
  __int64 v86; // [rsp+E8h] [rbp-50h]
  unsigned __int64 v87[9]; // [rsp+F0h] [rbp-48h] BYREF
  char v88; // [rsp+150h] [rbp+18h] BYREF
  __int64 v89; // [rsp+158h] [rbp+20h] BYREF

  v2 = a2;
  v3 = (char *)a1;
  v89 = 0LL;
  v82 = 0LL;
  v78 = 0LL;
  v77 = 0LL;
  *(_QWORD *)v81 = 0LL;
  *(_QWORD *)v76 = 0LL;
  v88 = 0;
  v70 = 1;
  Entry = 0LL;
  v74 = 0LL;
  v79 = 0LL;
  v71[0] = 0;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  a2->IoStatus.Information = 0LL;
  FileObject = CurrentStackLocation->FileObject;
  v5 = NtfsDecodeFileObject(a1, (__int64)FileObject, &v89, &v82, &v78, &v77, 0);
  v6 = v89;
  if ( !NtfsQuerySupportedFeatures(v89, (__int64)v3, v7, 1) )
  {
    v8 = -1073741637;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC00000BB, 0x128488u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, -1073741637, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1213577;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, v8, v9);
    return v8;
  }
  v85 = 2LL;
  if ( v5 != 2 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000000D, 0x128492u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1213587;
LABEL_19:
    NtfsStatusTraceAndDebugInternal(0LL, v11, v12);
    return v11;
  }
  v13 = *(_DWORD *)(v6 + 4);
  if ( (v13 & 0xA000021) != 1 )
  {
    if ( (v13 & 0x20) != 0 )
    {
      v11 = -1073741431;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC0000189, 0x1284A3u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, -1073741431, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v11;
      }
      v12 = 1213604;
      goto LABEL_19;
    }
    if ( (v13 & 0x8000001) != 1 )
    {
      v11 = -1073741202;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000026E, 0x1284AFu);
      }
      NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, -1073741202, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v11;
      }
      v12 = 1213616;
      goto LABEL_19;
    }
    if ( (v13 & 0x2000000) != 0 )
    {
      v11 = -1073741662;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC00000A2, 0x1284B9u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, -1073741662, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v11;
      }
      v12 = 1213626;
      goto LABEL_19;
    }
  }
  v14 = v78;
  if ( (*(_DWORD *)(v78 + 512) & 0x1000000) != 0 )
  {
    v8 = -1073741816;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC0000008, 0x1284C5u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, -1073741816, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v8;
    }
    v9 = 1213638;
    goto LABEL_6;
  }
  LOBYTE(v89) = v3[12] & 1;
  v15 = v77;
  if ( v77 && (*(_DWORD *)(v77 + 4) & 0x2000) != 0 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000000D, 0x1284D3u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1213652;
    goto LABEL_19;
  }
  if ( CurrentStackLocation->Parameters.Create.Options < 0x220 )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC0000023, 0x1284DFu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, -1073741789, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1213664;
    goto LABEL_19;
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 0x10 )
  {
    v11 = -1073741789;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC0000023, 0x1284E5u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, -1073741789, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1213670;
    goto LABEL_19;
  }
  MasterIrp = (LARGE_INTEGER *)v2->AssociatedIrp.MasterIrp;
  v84 = (LONGLONG *)MasterIrp;
  v17 = *(unsigned int *)(v6 + 364);
  v18 = MasterIrp + 1;
  StartingByte = MasterIrp + 1;
  QuadPart = MasterIrp[1].QuadPart;
  if ( QuadPart % v17 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000000D, 0x1284F6u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1213687;
    goto LABEL_19;
  }
  Length = MasterIrp + 2;
  if ( MasterIrp[2].QuadPart % v17 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000000D, 0x1284FCu);
    }
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1213693;
    goto LABEL_19;
  }
  if ( MasterIrp[3].QuadPart % v17 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000000D, 0x128502u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1213699;
    goto LABEL_19;
  }
  if ( MasterIrp->LowPart != 544 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000000D, 0x128508u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1213705;
    goto LABEL_19;
  }
  if ( (int)RtlLongLongAdd(QuadPart, MasterIrp[2].QuadPart, v87) < 0 )
  {
    v11 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000000D, 0x128514u);
    }
    NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, -1073741811, v2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v11;
    }
    v12 = 1213717;
    goto LABEL_19;
  }
  if ( v20 )
  {
    if ( *(_QWORD *)(v14 + 528) )
    {
      v11 = -1073700188;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)v3, 0xC000A2A4, 0x12852Du);
      }
      NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, -1073700188, v2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v11;
      }
      v12 = 1213742;
      goto LABEL_19;
    }
    if ( v15 )
    {
      *((_DWORD *)v3 + 68) = *(_DWORD *)(v15 + 100);
    }
    v21 = v14;
    v22 = (__int64)v3;
    if ( FileObject->SectionObjectPointer->DataSectionObject )
    {
      v23 = v89;
    }
    else
    {
      v24 = v89;
      LOBYTE(v25) = NtfsAcquirePagingShared((__int64)v3, v14, v89, 0LL);
      v88 = v25;
      v26 = FileObject;
      if ( !FileObject->SectionObjectPointer->DataSectionObject )
      {
        goto LABEL_93;
      }
      if ( (_BYTE)v25 )
      {
        NtfsReleasePagingResourcePriv(v25, v14);
        v88 = 0;
      }
      v23 = v24;
      v21 = v14;
      v22 = (__int64)v3;
    }
    v27 = NtfsAcquirePagingResourceExclusive(v22, v21, v23);
    v26 = FileObject;
    v88 = v27;
    LOBYTE(v25) = v27;
LABEL_93:
    if ( !(_BYTE)v25 )
    {
      NtfsRaiseStatusInternal((__int64)v3, -1073741608, 0, 0, 1213790LL);
    }
    v28 = *(unsigned __int16 *)(v14 + 460);
    if ( (_BYTE)v28 )
    {
      v11 = -1073700188;
      if ( NtfsStatusDebugFlags )
      {
        v29 = 1213801;
LABEL_98:
        NtfsStatusTraceAndDebugInternal(0LL, v11, v29);
        goto LABEL_247;
      }
      goto LABEL_247;
    }
    if ( (v28 & 0x4000) != 0 )
    {
      v11 = -1073700188;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_247;
      }
      v29 = 1213807;
      goto LABEL_98;
    }
    if ( (v28 & 0x8000u) != 0LL )
    {
      v11 = -1073700188;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_247;
      }
      v29 = 1213813;
      goto LABEL_98;
    }
    v30 = *(_DWORD *)(v14 + 512);
    if ( (v30 & 0x10000) != 0 )
    {
      v11 = -1073741202;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_247;
      }
      v29 = 1213823;
      goto LABEL_98;
    }
    if ( (v30 & 0x4000000) != 0 )
    {
      v11 = -1073741431;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_247;
      }
      v29 = 1213829;
      goto LABEL_98;
    }
    if ( v26->SectionObjectPointer->DataSectionObject )
    {
      if ( *(_DWORD *)(v14 + 216) )
      {
        v11 = -1073740747;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_247;
        }
        v29 = 1213853;
        goto LABEL_98;
      }
      v11 = NtfsCacheCoherencyFlush(
              (__int64)v3,
              0LL,
              v14,
              v18->QuadPart,
              Length->QuadPart,
              1,
              *(_DWORD *)(v14 + 220) == 0);
      if ( (v11 & 0x80000000) != 0 )
      {
        goto LABEL_247;
      }
      if ( FileObject->PrivateCacheMap )
      {
        CcUninitializeCacheMap(FileObject, 0LL, 0LL);
      }
    }
    if ( v15 && (*(_DWORD *)(v15 + 4) & 0x8000) != 0 )
    {
      v11 = -1073741528;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_247;
      }
      v29 = 1213899;
      goto LABEL_98;
    }
    v31 = *(_DWORD *)(v14 + 512);
    if ( (v31 & 0x40) != 0 )
    {
      v11 = -1073741533;
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_247;
      }
      v29 = 1213909;
      goto LABEL_98;
    }
    if ( (v31 & 0x10000) != 0 )
    {
      v11 = -1073741202;
    }
    else
    {
      v11 = (v31 & 0x1000000) != 0 ? 0xC0000008 : 0;
      v18 = StartingByte;
    }
    if ( (v11 & 0x80000000) == 0 )
    {
      v28 = *(unsigned int *)(v6 + 356);
      v33 = v18->QuadPart / v28;
      if ( v33 < 0 )
      {
        v11 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_247;
        }
        v29 = 1213932;
        goto LABEL_98;
      }
      v28 = v18->QuadPart + Length->QuadPart;
      if ( v28 > *(_QWORD *)(v6 + 7776) )
      {
        v11 = -1073741811;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_247;
        }
        v29 = 1213942;
        goto LABEL_98;
      }
      if ( *(_DWORD *)(v14 + 256) == 160 )
      {
        v11 = -1073700188;
        if ( !NtfsStatusDebugFlags )
        {
          goto LABEL_247;
        }
        v29 = 1213949;
        goto LABEL_98;
      }
      if ( (*(_DWORD *)(v14 + 200) & 0x20) == 0 )
      {
        NtfsAcquireResourceShared(v28, v14, 1u);
        NtfsUpdateScbFromAttribute((__int64)v3, v14, 0LL);
        if ( *(_WORD *)v14 == 1794 )
        {
          v34 = (_ERESOURCE *)(*(_QWORD *)(v14 + 104) + 64LL);
        }
        else
        {
          v34 = *(_ERESOURCE **)(v14 + 8);
        }
        ExReleaseResourceLite(v34);
      }
      v11 = FsRtlCheckOplock((POPLOCK)(v14 + 88), v2, v3, NtfsOplockComplete, (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
      if ( !v11 )
      {
        if ( !*(_BYTE *)(v14 + 5) )
        {
          if ( (*(_DWORD *)(*(_QWORD *)(v14 + 192) + 4LL) & 0x4000005) == 1
            && *(_WORD *)v14 == 1797
            && FsRtlOplockIsFastIoPossible((POPLOCK)(v14 + 88)) )
          {
            if ( *(_DWORD *)(v14 + 452)
              || (v35 = *(_QWORD *)(v14 + 584)) != 0 && *(_BYTE *)(v35 + 16)
              || (v36 = *(_QWORD *)(v14 + 192),
                  (*(_DWORD *)(v36 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v14 + 512) & 0x4000000) != 0)
              || *(_QWORD *)(v14 + 528)
              || *(_QWORD *)(v36 + 40) )
            {
              v37 = 2;
            }
            else
            {
              v37 = 1;
            }
          }
          else
          {
            v37 = 0;
          }
          *(_BYTE *)(v14 + 5) = v37;
        }
        if ( *(_QWORD *)(v14 + 584) )
        {
          v38 = *(FILE_LOCK **)(v14 + 584);
          ProcessId = IoGetRequestorProcess(v2);
          if ( !FsRtlFastCheckLockForWrite(v38, StartingByte, Length, 0, FileObject, ProcessId) )
          {
            v11 = -1073741740;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_247;
            }
            v29 = 1214015;
            goto LABEL_98;
          }
        }
        NtfsPurgeFileRecordCache((__int64)v3);
        if ( (*(_DWORD *)(v14 + 200) & 8) != 0 )
        {
          v11 = -1073700188;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_247;
          }
          v29 = 1214031;
          goto LABEL_98;
        }
        FsRtlAcquireHeaderMutex(v14 + 120, v14 + 160);
        v40 = StartingByte->QuadPart;
        if ( StartingByte->QuadPart >= *(_QWORD *)(v14 + 32) )
        {
          FsRtlReleaseHeaderMutex(v14 + 120, v14 + 160);
          v11 = -1073741807;
          goto LABEL_247;
        }
        v41 = *(_QWORD *)(v14 + 40);
        if ( v40 > v41 )
        {
          FsRtlReleaseHeaderMutex(v14 + 120, v14 + 160);
          v11 = -1073740750;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_247;
          }
          v29 = 1214072;
          goto LABEL_98;
        }
        v42 = Length->QuadPart;
        if ( v40 + Length->QuadPart > v41 )
        {
          v43 = v89;
          if ( !(_BYTE)v89 )
          {
            v43 = 1;
          }
          LOBYTE(v89) = v43;
          NtfsGetIoAtEof((__int64)v3, v14, v40, v42, v43, v71);
        }
        FsRtlReleaseHeaderMutex(v14 + 120, v14 + 160);
        NtfsPreloadAllocationInternal((__int64)v3, v14, 0, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0LL);
        v44 = StartingByte;
        v11 = NtfsPrepareForCriticalIo((__int64)v3, v2, v14, StartingByte->QuadPart, Length->QuadPart, 2);
        if ( (v11 & 0x80000000) != 0 )
        {
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_247;
          }
          if ( v11 >= 0xFFFFFFED )
          {
            goto LABEL_247;
          }
          if ( v11 == -1073741802 )
          {
            goto LABEL_247;
          }
          if ( v11 == -1073741807 )
          {
            goto LABEL_247;
          }
          v28 = 1LL;
          if ( v11 + 2147483643 <= 1 || v11 == -1073741608 )
          {
            goto LABEL_247;
          }
          v29 = 1214142;
          goto LABEL_98;
        }
        v45 = (char *)ExAllocateFromLookasideListEx(&NtfsFileOffloadLookasideList);
        v46 = v45;
        Entry = v45;
        if ( !v45 )
        {
          LOBYTE(v28) = NtfsStatusDebugFlags;
          v11 = -1073741670;
          if ( !NtfsStatusDebugFlags )
          {
            goto LABEL_247;
          }
          v29 = 1214155;
          goto LABEL_98;
        }
        memset(v45, 0, 0x1000uLL);
        *(_DWORD *)v46 = 28;
        v47 = 4LL;
        *((_DWORD *)v46 + 1) = 4;
        *((_DWORD *)v46 + 3) = 32;
        *((_DWORD *)v46 + 4) = 528;
        v48 = v84;
        *((_QWORD *)v46 + 5) = v84[3];
        v49 = v46 + 48;
        v50 = v48 + 4;
        do
        {
          *v49 = *v50;
          v49[1] = v50[1];
          v49[2] = v50[2];
          v49[3] = v50[3];
          v49[4] = v50[4];
          v49[5] = v50[5];
          v49[6] = v50[6];
          v49 += 8;
          *(v49 - 1) = v50[7];
          v50 += 8;
          --v47;
        }
        while ( v47 );
        *((_DWORD *)v46 + 5) = 560;
        v51 = 0;
        v80 = 0;
        v86 = v33;
        NtfsPostUsnChangeWithOverrideOption((__int64)v3, v14, 1, 0, v44->QuadPart, Length->QuadPart, 0LL);
        while ( 1 )
        {
          v52 = NtfsLookupNtfsMcbEntryWithSyncFlag(v14 + 400, v33, (LONGLONG *)v81, (LONGLONG *)v76, 0LL, 0LL, 0LL, 0LL);
          if ( !v52 && !v51 )
          {
            v11 = -1073741566;
            if ( !NtfsStatusDebugFlags )
            {
              goto LABEL_247;
            }
            v29 = 1214246;
            goto LABEL_98;
          }
          if ( v52 )
          {
            if ( *(_QWORD *)v81 == -1LL )
            {
              v11 = -1073741566;
              if ( !NtfsStatusDebugFlags )
              {
                goto LABEL_247;
              }
              v29 = 1214260;
              goto LABEL_98;
            }
            v53 = (_IRP *)Entry;
            v54 = 16LL * v51;
            *(_QWORD *)&Entry[v54 + 560] = *(_QWORD *)v81 << *(_BYTE *)(v6 + 488);
            *(_QWORD *)&Entry[v54 + 568] = *(_QWORD *)v76 << *(_BYTE *)(v6 + 488);
            v55 = (*(_QWORD *)v76 << *(_BYTE *)(v6 + 488)) + v74;
            v74 = v55;
            v83 = v55;
            if ( !v51 )
            {
              v56 = v44->QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
              if ( v56 )
              {
                *((_QWORD *)Entry + 70) += v56;
                *((_QWORD *)Entry + 71) -= v44->QuadPart % (unsigned __int64)*(unsigned int *)(v6 + 356);
                v55 = *((_QWORD *)Entry + 71);
                v74 = v55;
                v83 = v55;
              }
            }
            v57 = Length;
            if ( v55 >= Length->QuadPart )
            {
              *(_QWORD *)&Entry[v54 + 568] += Length->QuadPart - v55;
              v74 = v57->QuadPart;
              v83 = v74;
            }
            v80 = ++v51;
          }
          else
          {
            v53 = (_IRP *)Entry;
            v57 = Length;
          }
          if ( v51 >= 221 || !v52 && v51 || v74 >= v57->QuadPart )
          {
            break;
          }
          v33 += *(_QWORD *)v76;
          v86 = v33;
        }
        v58 = 16 * v51;
        v53->AssociatedIrp.IrpCount = v58;
        if ( !(_BYTE)v89 )
        {
          v11 = NtfsCreateOffloadIoContext((__int64)v2, v82, v77, (__int64)v53, &v88, &v79);
          if ( (v11 & 0x80000000) != 0 )
          {
            goto LABEL_247;
          }
          NtfsPrePostIrp((__int64)v3, v2);
          v70 = 0;
          v61 = Entry;
          v62 = v79;
          v64 = NtfsDeviceIoControlAsync3(
                  (__int64)v3,
                  *(_DEVICE_OBJECT **)(v6 + 224),
                  v6,
                  v63,
                  (IO_COMPLETION_ROUTINE *)NtfsAsyncOffloadWriteCompletionRoutine,
                  v79,
                  (_IRP *)Entry,
                  *((_DWORD *)Entry + 6) + 560,
                  0x10u,
                  3,
                  0LL,
                  0LL);
          v11 = v64;
          if ( v64 < 0 )
          {
            v62[2] = v64;
            NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v62);
          }
          goto LABEL_248;
        }
        v11 = NtfsDeviceIoControl2((__int64)v3, *(_DEVICE_OBJECT **)(v6 + 224), v6, 0x2D9404u, v53, v58 + 560, 0x10u, 3);
        if ( (v11 & 0x80000000) != 0 )
        {
          if ( v11 == -1073741637 || v11 == -1073740701 )
          {
            NtfsClearSupportedFeatures(v6);
          }
          else
          {
            NtfsSetSupportedFeatures(v6);
          }
        }
        else
        {
          v59.QuadPart = *((_QWORD *)Entry + 1) + v44->QuadPart;
          v60 = FileObject;
          NtfsUpdateFileTimestampsForModification((__int64)FileObject, (__int64)v82, v77);
          if ( v71[0] )
          {
            NtfsUpdateScbFromFileObject((__int64)v60, v14, 0);
            NtfsOffloadUpdateScb(v3, v14, v60, v59);
          }
          *StartingByte = *(LARGE_INTEGER *)(Entry + 8);
          v28 = (unsigned __int64)v84;
          *v84 = 16LL;
        }
        if ( NtfsStatusDebugFlags )
        {
          if ( v11 != 294 )
          {
            if ( v11 )
            {
              v28 = 1LL;
              if ( v11 - 298 > 1
                && v11 < 0xFFFFFFED
                && v11 != -1073741608
                && v11 != -1073741802
                && v11 != -1073741807
                && v11 + 2147483643 > 1
                && v11 != 259 )
              {
                v29 = 1214413;
                goto LABEL_98;
              }
            }
          }
        }
LABEL_247:
        v61 = Entry;
LABEL_248:
        if ( v70 )
        {
          if ( v88 )
          {
            if ( v3 && *((_DWORD *)v3 + 7) )
            {
              for ( i = 0; i < 2; ++i )
              {
                v66 = *(_QWORD *)&v3[8 * i + 48];
                if ( !v66 || v66 == *(_QWORD *)(v14 + 184) )
                {
                  *(_QWORD *)&v3[8 * i + 48] = *(_QWORD *)(v14 + 184);
                  break;
                }
              }
            }
            else
            {
              NtfsReleasePagingResourcePriv(v28, *(_QWORD *)(v14 + 184));
              if ( v3 )
              {
                v67 = v3 + 48;
                do
                {
                  if ( *v67 == *(_QWORD *)(v14 + 184) )
                  {
                    *v67 = 0LL;
                  }
                  ++v67;
                  --v85;
                }
                while ( v85 );
              }
            }
          }
          if ( v61 )
          {
            ExFreeToLookasideListEx(&NtfsFileOffloadLookasideList, v61);
          }
          if ( v79 )
          {
            ExFreeToLookasideListEx(&NtfsOffloadIoContextLookasideList, v79);
          }
        }
        if ( v2 )
        {
          if ( v70 )
          {
            v68 = 0LL;
            if ( (v11 & 0x80000000) == 0 )
            {
              v68 = 16LL;
            }
            v2->IoStatus.Information = v68;
          }
          else
          {
            v2 = 0LL;
            v11 = 259;
          }
        }
        if ( NtfsStatusDebugFlags
          && v11 != 294
          && v11
          && v11 - 298 > 1
          && v11 < 0xFFFFFFED
          && v11 != -1073741608
          && v11 != -1073741802
          && v11 != -1073741807
          && v11 + 2147483643 > 1
          && v11 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)v3, v11, 0x128843u);
        }
        NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, v11, v2 != 0LL, (v11 & 0x80000000) == 0);
        if ( !NtfsStatusDebugFlags
          || v11 == 294
          || !v11
          || v11 - 298 <= 1
          || v11 >= 0xFFFFFFED
          || v11 == -1073741608
          || v11 == -1073741802
          || v11 == -1073741807
          || v11 + 2147483643 <= 1
          || v11 == 259 )
        {
          return v11;
        }
        v12 = 1214533;
        goto LABEL_19;
      }
      v2 = 0LL;
      v3 = 0LL;
      if ( !NtfsStatusDebugFlags || ((v11 - 294) & 0xFFFFFFFA) == 0 && v11 != 295 )
      {
        goto LABEL_247;
      }
      if ( v11 >= 0xFFFFFFED )
      {
        goto LABEL_247;
      }
      switch ( v11 )
      {
        case 0xC00000D8:
          goto LABEL_247;
        case 0xC0000016:
          goto LABEL_247;
        case 0xC0000011:
          goto LABEL_247;
      }
      v28 = 1LL;
      if ( v11 + 2147483643 <= 1 || v11 == 259 )
      {
        goto LABEL_247;
      }
      v32 = 1213986;
    }
    else
    {
      if ( !NtfsStatusDebugFlags )
      {
        goto LABEL_247;
      }
      v32 = 1213915;
    }
    NtfsStatusTraceAndDebugInternal(0LL, v11, v32);
    goto LABEL_247;
  }
  MasterIrp->QuadPart = 16LL;
  v18->QuadPart = 0LL;
  v2->IoStatus.Information = 16LL;
  NtfsExtendedCompleteRequestInternal((__int64)v3, (__int64)v2, 0, v2 != 0LL, 1);
  return 0LL;
}
