/*
 * XREFs of NtfsOffloadWrite @ 0x1C017ECCC
 * Callers:
 *     NtfsUserFsRequest @ 0x1C00BDBF0 (NtfsUserFsRequest.c)
 * Callees:
 *     RtlLongLongAdd @ 0x1C0001658 (RtlLongLongAdd.c)
 *     ExAllocateFromNPagedLookasideList @ 0x1C0003890 (ExAllocateFromNPagedLookasideList.c)
 *     NtfsGetIoAtEof @ 0x1C00038CC (NtfsGetIoAtEof.c)
 *     NtfsAcquireResourceShared @ 0x1C0003DEC (NtfsAcquireResourceShared.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0004830 (NtfsAcquirePagingResourceShared.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0004B80 (ExFreeToNPagedLookasideList.c)
 *     NtfsLookupNtfsMcbEntryWithSyncFlag @ 0x1C00065B0 (NtfsLookupNtfsMcbEntryWithSyncFlag.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsUpdateScbFromFileObject @ 0x1C000FB80 (NtfsUpdateScbFromFileObject.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     NtfsPurgeFileRecordCache @ 0x1C001508C (NtfsPurgeFileRecordCache.c)
 *     NtfsRaiseStatusInternal @ 0x1C001B020 (NtfsRaiseStatusInternal.c)
 *     NtfsQuerySupportedFeatures @ 0x1C00204BC (NtfsQuerySupportedFeatures.c)
 *     NtfsCacheCoherencyFlush @ 0x1C002059C (NtfsCacheCoherencyFlush.c)
 *     NtfsClearSupportedFeatures @ 0x1C0025654 (NtfsClearSupportedFeatures.c)
 *     memset @ 0x1C0026280 (memset.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAsyncOffloadWriteCompletionRoutine @ 0x1C0037E80 (NtfsAsyncOffloadWriteCompletionRoutine.c)
 *     NtfsSetSupportedFeatures @ 0x1C0038400 (NtfsSetSupportedFeatures.c)
 *     NtfsPrePostIrp @ 0x1C004A8A0 (NtfsPrePostIrp.c)
 *     NtfsPreloadAllocation @ 0x1C00BCE5C (NtfsPreloadAllocation.c)
 *     NtfsDeviceIoControlAsync3 @ 0x1C00DA6D4 (NtfsDeviceIoControlAsync3.c)
 *     NtfsUpdateScbFromAttribute @ 0x1C00E0D60 (NtfsUpdateScbFromAttribute.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1C00E6A88 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPrepareForCriticalIo @ 0x1C01293C0 (NtfsPrepareForCriticalIo.c)
 *     NtfsDeviceIoControl2 @ 0x1C012DD9C (NtfsDeviceIoControl2.c)
 *     NtfsOffloadUpdateScb @ 0x1C017EB20 (NtfsOffloadUpdateScb.c)
 */

__int64 __fastcall NtfsOffloadWrite(__int64 a1, _IRP *a2, __int64 a3)
{
  __int64 v4; // r14
  __int64 v5; // r13
  _FILE_OBJECT *v6; // rdi
  __int64 v7; // rbx
  __int64 v8; // rdi
  int v9; // ebx
  unsigned __int32 v10; // ebx
  int v11; // r8d
  int v13; // ecx
  BOOLEAN v14; // r15
  LARGE_INTEGER *v15; // r12
  unsigned __int64 v16; // rcx
  LARGE_INTEGER v17; // rbx
  __int64 v18; // rcx
  PFILE_OBJECT v19; // r13
  BOOLEAN v20; // r8
  BOOLEAN v21; // al
  unsigned __int64 v22; // rcx
  int v23; // r8d
  int v24; // eax
  NTSTATUS v25; // ebx
  int v26; // r8d
  LARGE_INTEGER *v27; // rsi
  int v28; // eax
  NTSTATUS v29; // ebx
  LONGLONG QuadPart; // r8
  int v31; // r9d
  struct _ERESOURCE *v32; // rcx
  int v33; // r8d
  __int64 v34; // rax
  __int64 v35; // rdx
  char v36; // al
  PEPROCESS ProcessId; // rax
  __int64 *v38; // r14
  __int64 *v39; // r15
  __int64 v40; // rdi
  unsigned __int64 v41; // r8
  unsigned __int64 v42; // rcx
  char v43; // cl
  struct _ERESOURCE *v44; // rax
  struct _ERESOURCE *v45; // rbx
  int v46; // r8d
  __int64 v47; // rdx
  OWNER_ENTRY *p_OwnerEntry; // rax
  LARGE_INTEGER *v49; // rcx
  int v50; // edi
  __int64 v51; // r15
  __int64 v52; // rsi
  unsigned __int64 OwnerThread; // r14
  char v54; // al
  unsigned __int64 v55; // rdx
  char v56; // r9
  int v57; // r8d
  __int64 v58; // r8
  LARGE_INTEGER *v59; // rcx
  LARGE_INTEGER v60; // rax
  int v61; // eax
  LARGE_INTEGER v62; // rdi
  _FILE_OBJECT *v63; // r13
  PERESOURCE *v64; // rsi
  unsigned __int64 CurrentThread; // rdx
  __int64 v66; // rcx
  __int64 v67; // rdx
  int v68; // eax
  __int64 i; // rdx
  __int64 v70; // r8
  __int64 j; // rcx
  __int64 v72; // rax
  LARGE_INTEGER *PostIrpRoutine; // [rsp+20h] [rbp-E8h]
  NTSTATUS v74; // [rsp+50h] [rbp-B8h]
  BOOLEAN v75; // [rsp+54h] [rbp-B4h]
  char v76; // [rsp+55h] [rbp-B3h]
  __int64 v77; // [rsp+58h] [rbp-B0h]
  PERESOURCE *v78; // [rsp+60h] [rbp-A8h]
  struct _ERESOURCE *Entry; // [rsp+68h] [rbp-A0h]
  int v80[2]; // [rsp+80h] [rbp-88h] BYREF
  int v81; // [rsp+88h] [rbp-80h]
  __int64 v82; // [rsp+90h] [rbp-78h]
  int v83[2]; // [rsp+98h] [rbp-70h] BYREF
  PFILE_OBJECT FileObject; // [rsp+A0h] [rbp-68h]
  __int64 v85; // [rsp+A8h] [rbp-60h]
  __int64 v86; // [rsp+B0h] [rbp-58h]
  __int64 v87; // [rsp+B8h] [rbp-50h]
  int v88[2]; // [rsp+C0h] [rbp-48h]
  __int64 v89[8]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE *Context; // [rsp+110h] [rbp+8h]
  PIRP Irp; // [rsp+118h] [rbp+10h]
  char v92; // [rsp+120h] [rbp+18h]
  char v93; // [rsp+128h] [rbp+20h] BYREF

  Irp = a2;
  Context = (_BYTE *)a1;
  v4 = 0LL;
  v82 = 0LL;
  v85 = 0LL;
  v76 = 1;
  Entry = 0LL;
  v78 = 0LL;
  v93 = 0;
  v5 = *((_QWORD *)a2 + 23);
  *((_QWORD *)a2 + 7) = 0LL;
  v6 = *(_FILE_OBJECT **)(v5 + 48);
  FileObject = v6;
  v7 = *((_QWORD *)v6 + 3);
  v77 = v7;
  if ( v7 )
  {
    v4 = *(_QWORD *)(v7 + 176);
    v82 = v4;
    v8 = *((_QWORD *)v6 + 4);
    v86 = v8;
    v85 = *(_QWORD *)(v7 + 168);
    if ( v8 )
      v9 = *(unsigned __int8 *)(v8 + 88);
    else
      v9 = 5;
  }
  else
  {
    v8 = 0LL;
    v86 = 0LL;
    v9 = 1;
  }
  if ( !NtfsQuerySupportedFeatures(v4, a1, a3, 1) )
  {
    v10 = -1073741637;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741637, 1220059);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741637, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220060;
LABEL_11:
    NtfsStatusTraceAndDebugInternal(0LL, v10, v11);
    return v10;
  }
  if ( v9 != 2 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1220069);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220070;
    goto LABEL_11;
  }
  v13 = *(_DWORD *)(v4 + 4);
  if ( (v13 & 0xA000021) != 1 )
  {
    if ( (v13 & 0x20) != 0 )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741431, 1220086);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741431, 1u, 0);
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 1220087);
      return 3221225865LL;
    }
    if ( (v13 & 0x8000001) != 1 )
    {
      v10 = -1073741202;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741202, 1220098);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741202, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 1220099;
      goto LABEL_11;
    }
    if ( (v13 & 0x2000000) != 0 )
    {
      v10 = -1073741662;
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741662, 1220108);
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741662, 1u, 0);
      if ( !(_BYTE)NtfsStatusDebugFlags )
        return v10;
      v11 = 1220109;
      goto LABEL_11;
    }
  }
  if ( (*(_DWORD *)(v77 + 496) & 0x1000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741816, 1220120);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741816, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741816, 1220121);
    return 3221225480LL;
  }
  v14 = Context[8] & 1;
  v92 = v14;
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x2000) != 0 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1220134);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220135;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v5 + 16) < 0x220u )
  {
    v10 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741789, 1220146);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220147;
    goto LABEL_11;
  }
  if ( *(_DWORD *)(v5 + 8) < 0x10u )
  {
    v10 = -1073741789;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741789, 1220152);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741789, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220153;
    goto LABEL_11;
  }
  v15 = (LARGE_INTEGER *)*((_QWORD *)Irp + 3);
  v16 = *(unsigned int *)(v4 + 348);
  if ( v15[1].QuadPart % v16 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1220169);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220170;
    goto LABEL_11;
  }
  v17 = v15[2];
  if ( v17.QuadPart % v16 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1220175);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220176;
    goto LABEL_11;
  }
  if ( v15[3].QuadPart % v16 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1220181);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220182;
    goto LABEL_11;
  }
  if ( v15->LowPart != 544 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1220187);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220188;
    goto LABEL_11;
  }
  if ( (int)RtlLongLongAdd(v15[1].QuadPart, v15[2].QuadPart, v89) < 0 )
  {
    v10 = -1073741811;
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1220199);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return v10;
    v11 = 1220200;
    goto LABEL_11;
  }
  if ( !v17.QuadPart )
  {
    v15->QuadPart = 16LL;
    v15[1].QuadPart = 0LL;
    *((_QWORD *)a2 + 7) = 16LL;
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, 0, 1u, 1);
    return 0LL;
  }
  if ( *(_QWORD *)(v77 + 512) )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073700188, 1220224);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073700188, 1u, 0);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073700188, 1220225);
    return 3221267108LL;
  }
  if ( v8 )
  {
    v18 = *(unsigned int *)(v8 + 100);
    *((_DWORD *)Context + 58) = v18;
  }
  v19 = FileObject;
  v20 = v14;
  if ( **((_QWORD **)FileObject + 5) )
    goto LABEL_97;
  v21 = NtfsAcquirePagingResourceShared(v18, v77, v14);
  v75 = v21;
  v18 = *((_QWORD *)FileObject + 5);
  if ( *(_QWORD *)v18 )
  {
    if ( v21 )
      NtfsReleasePagingResourcePriv(v18, v77);
    v20 = v14;
LABEL_97:
    v75 = NtfsAcquirePagingResourceExclusive(v18, v77, v20);
  }
  if ( !v75 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741608, 1220273);
    NtfsRaiseStatusInternal((__int64)Context, -1073741608, 0, 0, 1220273LL);
  }
  v22 = *(unsigned __int16 *)(v77 + 444);
  if ( (_BYTE)v22 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_106:
      v74 = -1073700188;
      goto LABEL_252;
    }
    v23 = 1220284;
LABEL_105:
    NtfsStatusTraceAndDebugInternal(0LL, -1073700188, v23);
    goto LABEL_106;
  }
  if ( (v22 & 0x4000) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_106;
    v23 = 1220290;
    goto LABEL_105;
  }
  if ( (v22 & 0x8000u) != 0LL )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_106;
    v23 = 1220296;
    goto LABEL_105;
  }
  v24 = *(_DWORD *)(v77 + 496);
  if ( (v24 & 0x10000) != 0 )
  {
    v25 = -1073741202;
    if ( !(_BYTE)NtfsStatusDebugFlags )
    {
LABEL_118:
      v74 = v25;
      goto LABEL_252;
    }
    v26 = 1220306;
LABEL_117:
    NtfsStatusTraceAndDebugInternal(0LL, v25, v26);
    goto LABEL_118;
  }
  if ( (v24 & 0x4000000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741431, 1220312);
    v74 = -1073741431;
    goto LABEL_252;
  }
  if ( **((_QWORD **)FileObject + 5) )
  {
    if ( *(_DWORD *)(v77 + 200) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073740747, 1220336);
      v74 = -1073740747;
      goto LABEL_252;
    }
    v27 = v15 + 1;
    v74 = NtfsCacheCoherencyFlush(
            (__int64)Context,
            0x8000LL,
            v77,
            v15[1].QuadPart,
            v15[2].QuadPart,
            1,
            *(_DWORD *)(v77 + 204) == 0);
    if ( v74 < 0 )
      goto LABEL_252;
    if ( *((_QWORD *)FileObject + 6) )
      CcUninitializeCacheMap(FileObject, 0LL, 0LL);
  }
  else
  {
    v27 = v15 + 1;
  }
  if ( v8 && (*(_DWORD *)(v8 + 4) & 0x8000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741528, 1220382);
    v74 = -1073741528;
    goto LABEL_252;
  }
  v28 = *(_DWORD *)(v77 + 496);
  if ( (v28 & 0x40) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741533, 1220392);
    v74 = -1073741533;
    goto LABEL_252;
  }
  if ( (v28 & 0x10000) != 0 )
    v29 = -1073741202;
  else
    v29 = (v28 & 0x1000000) != 0 ? 0xC0000008 : 0;
  v74 = v29;
  if ( v29 < 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, v29, 1220398);
    goto LABEL_252;
  }
  QuadPart = v27->QuadPart;
  v22 = *(unsigned int *)(v4 + 340);
  *(_QWORD *)v88 = v27->QuadPart / v22;
  if ( *(__int64 *)v88 < 0 )
  {
    v25 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_118;
    v26 = 1220415;
    goto LABEL_117;
  }
  v22 = QuadPart + v15[2].QuadPart;
  if ( v22 > *(_QWORD *)(v4 + 7792) )
  {
    v25 = -1073741811;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_118;
    v26 = 1220425;
    goto LABEL_117;
  }
  if ( *(_DWORD *)(v77 + 240) == 160 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_106;
    v23 = 1220432;
    goto LABEL_105;
  }
  if ( (*(_DWORD *)(v77 + 184) & 0x20) == 0 )
  {
    NtfsAcquireResourceShared(v22, v77, 1u);
    NtfsUpdateScbFromAttribute((__int64)Context, v77, 0LL, v31);
    if ( *(_WORD *)v77 == 1794 )
      v32 = (struct _ERESOURCE *)(*(_QWORD *)(v77 + 96) + 64LL);
    else
      v32 = *(struct _ERESOURCE **)(v77 + 8);
    ExReleaseResourceLite(v32);
  }
  v74 = FsRtlCheckOplock((POPLOCK)(v77 + 88), Irp, Context, NtfsOplockComplete, (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
  if ( v74 )
  {
    Irp = 0LL;
    Context = 0LL;
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_252;
    v33 = 1220469;
    goto LABEL_164;
  }
  if ( !*(_BYTE *)(v77 + 5) )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v77 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v77 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v77 + 88)) )
    {
      if ( *(_DWORD *)(v77 + 436)
        || (v34 = *(_QWORD *)(v77 + 544)) != 0 && *(_BYTE *)(v34 + 16)
        || (v35 = *(_QWORD *)(v77 + 176),
            (*(_DWORD *)(v35 + 4) & 0x2000000) != 0 || (*(_DWORD *)(v77 + 496) & 0x4000000) != 0)
        || *(_QWORD *)(v77 + 512)
        || *(_QWORD *)(v35 + 40) )
      {
        v36 = 2;
      }
      else
      {
        v36 = 1;
      }
    }
    else
    {
      v36 = 0;
    }
    *(_BYTE *)(v77 + 5) = v36;
  }
  if ( *(_QWORD *)(v77 + 544) )
  {
    ProcessId = IoGetRequestorProcess(Irp);
    v38 = (__int64 *)&v15[2];
    v39 = (__int64 *)&v15[1];
    if ( !FsRtlFastCheckLockForWrite(*(PFILE_LOCK *)(v77 + 544), v15 + 1, v15 + 2, 0, v19, ProcessId) )
    {
      if ( (_BYTE)NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(0LL, -1073741740, 1220498);
      v74 = -1073741740;
      goto LABEL_252;
    }
  }
  else
  {
    v38 = (__int64 *)&v15[2];
    v39 = (__int64 *)&v15[1];
  }
  NtfsPurgeFileRecordCache((__int64)Context);
  if ( (*(_DWORD *)(v77 + 184) & 8) != 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_106;
    v23 = 1220514;
    goto LABEL_105;
  }
  v40 = v77 + 104;
  FsRtlAcquireHeaderMutex(v77 + 104);
  _InterlockedAdd((volatile signed __int32 *)(v77 + 144), 1u);
  v41 = *v39;
  if ( (unsigned __int64)*v39 >= *(_QWORD *)(v77 + 32) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v77 + 144), 1u);
    FsRtlReleaseHeaderMutex(v40);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073741807, 1220542);
    v74 = -1073741807;
    goto LABEL_252;
  }
  v42 = *(_QWORD *)(v77 + 40);
  if ( v41 > v42 )
  {
    _InterlockedAdd((volatile signed __int32 *)(v77 + 144), 1u);
    FsRtlReleaseHeaderMutex(v40);
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(0LL, -1073740750, 1220555);
    v74 = -1073740750;
    goto LABEL_252;
  }
  if ( *v38 + v41 > v42 )
  {
    v43 = v92;
    if ( !v92 )
      v43 = 1;
    v92 = v43;
    NtfsGetIoAtEof((__int64)Context, v77, v41, *v38, v43, &v93);
  }
  _InterlockedAdd((volatile signed __int32 *)(v77 + 144), 1u);
  FsRtlReleaseHeaderMutex(v40);
  NtfsPreloadAllocation((__int64)Context, v77, 0LL, 0x7FFFFFFFFFFFFFFFLL);
  v74 = NtfsPrepareForCriticalIo((__int64)Context, (__int64)Irp, v77, *v39, *v38, 2);
  if ( v74 < 0 )
  {
    if ( !(_BYTE)NtfsStatusDebugFlags )
      goto LABEL_252;
    v33 = 1220625;
LABEL_164:
    NtfsStatusTraceAndDebugInternal(0LL, v74, v33);
    goto LABEL_252;
  }
  v44 = (struct _ERESOURCE *)ExAllocateFromNPagedLookasideList(&NtfsFileOffloadLookasideList);
  v45 = v44;
  Entry = v44;
  if ( !v44 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v46 = 1220638;
      goto LABEL_207;
    }
    goto LABEL_208;
  }
  memset(v44, 0, 0x1000uLL);
  LODWORD(v45->SystemResourcesList.Flink) = 28;
  v47 = 4LL;
  HIDWORD(v45->SystemResourcesList.Flink) = 4;
  HIDWORD(v45->SystemResourcesList.Blink) = 32;
  LODWORD(v45->OwnerTable) = 528;
  LODWORD(v45->SharedWaiters) = 0;
  v45->ExclusiveWaiters = (PVOID)v15[3].QuadPart;
  p_OwnerEntry = &v45->OwnerEntry;
  v49 = v15 + 4;
  do
  {
    *p_OwnerEntry = *(OWNER_ENTRY *)&v49->LowPart;
    p_OwnerEntry[1] = *(OWNER_ENTRY *)&v49[2].LowPart;
    p_OwnerEntry[2] = *(OWNER_ENTRY *)&v49[4].LowPart;
    p_OwnerEntry[3] = *(OWNER_ENTRY *)&v49[6].LowPart;
    p_OwnerEntry[4] = *(OWNER_ENTRY *)&v49[8].LowPart;
    p_OwnerEntry[5] = *(OWNER_ENTRY *)&v49[10].LowPart;
    p_OwnerEntry[6] = *(OWNER_ENTRY *)&v49[12].LowPart;
    p_OwnerEntry += 8;
    p_OwnerEntry[-1] = *(OWNER_ENTRY *)&v49[14].LowPart;
    v49 += 16;
    --v47;
  }
  while ( v47 );
  HIDWORD(v45->OwnerTable) = 560;
  v50 = 0;
  v81 = 0;
  v51 = *(_QWORD *)v88;
  v87 = *(_QWORD *)v88;
  NtfsPostUsnChangeWithOverrideOption((__int64)Context, v77, 1, 0, v15[1].QuadPart, *v38, 0LL);
  v52 = v82;
  OwnerThread = 0LL;
  while ( 1 )
  {
    v54 = NtfsLookupNtfsMcbEntryWithSyncFlag(v77 + 384, v51, (LONGLONG *)v83, (LONGLONG *)v80, 0LL, 0LL, 0LL, 0LL);
    v56 = v54;
    if ( !v54 && !v50 )
    {
      if ( !(_BYTE)NtfsStatusDebugFlags )
      {
LABEL_217:
        v74 = -1073741566;
        goto LABEL_252;
      }
      v57 = 1220729;
LABEL_216:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741566, v57);
      goto LABEL_217;
    }
    if ( v54 )
    {
      if ( *(_QWORD *)v83 == -1LL )
      {
        if ( !(_BYTE)NtfsStatusDebugFlags )
          goto LABEL_217;
        v57 = 1220743;
        goto LABEL_216;
      }
      v58 = 2LL * v50;
      *((_QWORD *)&v45[5].ExclusiveWaiters + v58) = *(_QWORD *)v83 << *(_BYTE *)(v52 + 472);
      *(&v45[5].OwnerEntry.OwnerThread + v58) = *(_QWORD *)v80 << *(_BYTE *)(v52 + 472);
      OwnerThread += *(_QWORD *)v80 << *(_BYTE *)(v52 + 472);
      if ( !v50 )
      {
        v55 = v15[1].QuadPart % (unsigned __int64)*(unsigned int *)(v52 + 340);
        if ( v55 )
        {
          v45[5].ExclusiveWaiters = (char *)v45[5].ExclusiveWaiters + v55;
          v55 = v15[1].QuadPart % (unsigned __int64)*(unsigned int *)(v52 + 340);
          v45[5].OwnerEntry.OwnerThread -= v55;
          OwnerThread = v45[5].OwnerEntry.OwnerThread;
        }
      }
      v59 = v15 + 2;
      v60 = v15[2];
      if ( OwnerThread >= v60.QuadPart )
      {
        *(&v45[5].OwnerEntry.OwnerThread + 2 * v50) += v60.QuadPart - OwnerThread;
        OwnerThread = v59->QuadPart;
      }
      v81 = ++v50;
    }
    else
    {
      v59 = v15 + 2;
    }
    if ( v50 >= 221 || !v56 && v50 || OwnerThread >= v59->QuadPart )
      break;
    v51 += *(_QWORD *)v80;
    v87 = v51;
  }
  *(_DWORD *)&v45->ActiveCount = 16 * v50;
  if ( v92 )
  {
    LODWORD(PostIrpRoutine) = 16;
    v61 = NtfsDeviceIoControl2(*(_QWORD *)(v52 + 208), v55, v45, 16 * v50 + 560, PostIrpRoutine);
    v74 = v61;
    if ( v61 < 0 )
    {
      if ( v61 == -1073741637 || v61 == -1073740701 )
        NtfsClearSupportedFeatures(v52);
      else
        NtfsSetSupportedFeatures(v52);
    }
    else
    {
      v62.QuadPart = (LONGLONG)v45->SystemResourcesList.Blink + v15[1].QuadPart;
      if ( v93 )
      {
        v63 = FileObject;
        *((_DWORD *)FileObject + 20) |= 0x1000u;
        NtfsUpdateScbFromFileObject((__int64)v63, v77, 0);
        NtfsOffloadUpdateScb((__int64)Context, v77, v63, v62);
      }
      v15[1] = (LARGE_INTEGER)v45->SystemResourcesList.Blink;
      v15->LowPart = 16;
      v15->HighPart = 0;
    }
    if ( (_BYTE)NtfsStatusDebugFlags && v74 )
      NtfsStatusTraceAndDebugInternal(0LL, v74, 1220897);
    goto LABEL_252;
  }
  v64 = (PERESOURCE *)ExAllocateFromNPagedLookasideList(&NtfsOffloadIoContextLookasideList);
  v78 = v64;
  if ( !v64 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
    {
      v46 = 1220909;
LABEL_207:
      NtfsStatusTraceAndDebugInternal(0LL, -1073741670, v46);
    }
LABEL_208:
    v74 = -1073741670;
    goto LABEL_252;
  }
  NtfsPrePostIrp((__int64)Context, (__int64)Irp);
  v76 = 0;
  *v64 = (PERESOURCE)Irp;
  *((_DWORD *)v64 + 2) = 0;
  v64[2] = *(PERESOURCE *)(v85 + 104);
  CurrentThread = (unsigned __int64)KeGetCurrentThread();
  v64[3] = (PERESOURCE)CurrentThread;
  CurrentThread |= 3uLL;
  v64[3] = (PERESOURCE)CurrentThread;
  ExSetResourceOwnerPointerEx(v64[2], (PVOID)CurrentThread, 1u);
  v75 = 0;
  v64[4] = Entry;
  v66 = v82;
  v64[5] = (PERESOURCE)v82;
  v68 = NtfsDeviceIoControlAsync3(
          *(_QWORD *)(v66 + 208),
          v67,
          (__int64)NtfsAsyncOffloadWriteCompletionRoutine,
          (__int64)v64,
          (__int64)Entry,
          *(_DWORD *)&v45->ActiveCount + 560,
          16,
          3,
          0LL,
          0LL);
  v74 = v68;
  if ( v68 < 0 )
  {
    *((_DWORD *)v64 + 2) = v68;
    NtfsAsyncOffloadWriteCompletionRoutine(0LL, 0LL, (__int64)v64);
  }
LABEL_252:
  if ( v76 )
  {
    if ( v75 )
    {
      if ( Context && *((_DWORD *)Context + 5) )
      {
        for ( i = 0LL; (unsigned int)i < 2; i = (unsigned int)(i + 1) )
        {
          v70 = *(_QWORD *)&Context[8 * i + 40];
          if ( !v70 || v70 == *(_QWORD *)(v77 + 168) )
          {
            *(_QWORD *)&Context[8 * i + 40] = *(_QWORD *)(v77 + 168);
            break;
          }
        }
      }
      else
      {
        NtfsReleasePagingResourcePriv(v22, *(_QWORD *)(v77 + 168));
        if ( Context )
        {
          for ( j = 0LL; (unsigned int)j < 2; j = (unsigned int)(j + 1) )
          {
            if ( *(_QWORD *)&Context[8 * j + 40] == *(_QWORD *)(v77 + 168) )
              *(_QWORD *)&Context[8 * j + 40] = 0LL;
          }
        }
      }
    }
    if ( Entry )
      ExFreeToNPagedLookasideList(&NtfsFileOffloadLookasideList, Entry);
    if ( v78 )
      ExFreeToNPagedLookasideList(&NtfsOffloadIoContextLookasideList, v78);
  }
  if ( Irp )
  {
    if ( v76 )
    {
      v72 = 0LL;
      if ( v74 >= 0 )
        v72 = 16LL;
      *((_QWORD *)Irp + 7) = v72;
    }
    else
    {
      Irp = 0LL;
      v74 = 259;
    }
  }
  if ( (_BYTE)NtfsStatusDebugFlags && v74 )
    NtfsStatusTraceAndDebugInternal((__int64)Context, v74, 1221025);
  NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v74, Irp != 0LL, v74 >= 0);
  if ( (_BYTE)NtfsStatusDebugFlags && v74 )
    NtfsStatusTraceAndDebugInternal(0LL, v74, 1221027);
  return (unsigned int)v74;
}
