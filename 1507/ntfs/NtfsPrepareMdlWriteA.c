/*
 * XREFs of NtfsPrepareMdlWriteA @ 0x1C0102750
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C00038CC (NtfsGetIoAtEof.c)
 *     NtfsGetTopLevelContextEx @ 0x1C00047E0 (NtfsGetTopLevelContextEx.c)
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000DB00 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x1C0039064 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C009CA78 (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsPrepareMdlWriteA(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *a5,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r12
  char v9; // r14
  ULONG_PTR TopLevelContext; // rax
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  LONGLONG QuadPart; // rax
  __int64 v17; // rbx
  __int64 v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // rdx
  int v21; // eax
  __int64 *v22; // r14
  __int64 v23; // rcx
  char v24; // [rsp+30h] [rbp-288h]
  char v25; // [rsp+31h] [rbp-287h] BYREF
  bool v26; // [rsp+32h] [rbp-286h] BYREF
  char v27; // [rsp+33h] [rbp-285h]
  char *v28; // [rsp+38h] [rbp-280h] BYREF
  LARGE_INTEGER FileOffseta; // [rsp+40h] [rbp-278h] BYREF
  ULONG v30; // [rsp+48h] [rbp-270h]
  __int64 v31; // [rsp+50h] [rbp-268h]
  PLARGE_INTEGER v32; // [rsp+58h] [rbp-260h]
  ULONG v33; // [rsp+60h] [rbp-258h]
  PMDL *MdlChain; // [rsp+68h] [rbp-250h]
  _QWORD *v35; // [rsp+70h] [rbp-248h]
  PIO_STATUS_BLOCK v36; // [rsp+78h] [rbp-240h]
  __int64 v37; // [rsp+80h] [rbp-238h]
  char v38; // [rsp+A0h] [rbp-218h] BYREF

  v30 = a4;
  v6 = Length;
  v32 = FileOffset;
  v35 = FileObject;
  v33 = Length;
  MdlChain = a5;
  v36 = IoStatus;
  v9 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx(&v26);
  if ( TopLevelContext && (!v26 || (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) == 0) )
    return 0;
  v12 = FileObject[3];
  v37 = v12;
  if ( TopLevelContext && v26 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
  {
    CcPrepareMdlWrite((PFILE_OBJECT)FileObject, FileOffset, v6, MdlChain, IoStatus);
    return 1;
  }
  if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v6, 1u, 0) )
    return 0;
  if ( (FileObject[10] & 0x10) != 0 )
    return 0;
  if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, v6) )
    return 0;
  if ( !*(_QWORD *)(v12 + 16) )
    return 0;
  v13 = *(_QWORD *)(v12 + 512);
  if ( v13 )
  {
    if ( (*(_DWORD *)(*(_QWORD *)(v13 + 64) + 4LL) & 1) != 0 )
      return 0;
  }
  if ( (*(_DWORD *)(v12 + 184) & 0x10) != 0 )
  {
    v14 = *(_QWORD *)(v12 + 168);
    v15 = *(_QWORD *)(v14 + 296);
    if ( (!v15 || !*(_QWORD *)(v15 + 24)) && (*(_DWORD *)(v14 + 4) & 0x20020100) == 0x20000000 )
      return 0;
  }
  if ( FileObject[5] != *(_QWORD *)(v12 + 272) + 16LL )
    return 0;
  v25 = 0;
  IoStatus->Status = 0;
  if ( (_DWORD)v6 )
  {
    v28 = &v38;
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v28);
    NtfsSetIrpContextVcb((__int64)v28, *(_QWORD *)(*(_QWORD *)(v12 + 168) + 88LL));
    QuadPart = FileOffset->QuadPart;
    v17 = FileOffset->QuadPart + v6;
    v31 = v17;
    FileOffseta.QuadPart = QuadPart;
    v27 = NtfsCheckCompressAndAcquirePagingResource(v18, v12, 1u);
    if ( (*(_DWORD *)(v12 + 184) & 0x10) != 0 )
    {
      v19 = *(_QWORD *)(v12 + 168);
      v20 = *(_QWORD *)(v19 + 296);
      if ( !v20 || !*(_QWORD *)(v20 + 24) )
      {
        v21 = *(_DWORD *)(v19 + 4);
        if ( (v21 & 0x20100) == 0
          && ((v21 & 0x20000000) != 0 || (v21 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(v19)) )
        {
          goto LABEL_50;
        }
      }
    }
    FsRtlAcquireHeaderMutex(v12 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
    v22 = (__int64 *)v32;
    if ( v32->QuadPart < 0 || v17 > *(_QWORD *)(v12 + 40) )
    {
      NtfsGetIoAtEof((__int64)v28, v12, v32->QuadPart, v6, 1, &v25);
      if ( v25 )
      {
        if ( *v22 < 0 )
          FileOffseta = *(LARGE_INTEGER *)(v12 + 32);
        v17 = FileOffseta.QuadPart + v6;
        v31 = FileOffseta.QuadPart + v6;
        v32 = *(PLARGE_INTEGER *)(v12 + 32);
        if ( FileOffseta.QuadPart + v6 > (__int64)v32 )
        {
          if ( v17 > *(_QWORD *)(v12 + 24) )
            v17 = 0x7FFFFFFFFFFFFFFFLL;
          v31 = v17;
        }
      }
    }
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
    FsRtlReleaseHeaderMutex(v12 + 104);
    if ( FileObject[6]
      && (LOBYTE(v19) = *(_BYTE *)(v12 + 5), (_BYTE)v19)
      && v17 <= *(_QWORD *)(v12 + 24)
      && FileOffseta.QuadPart <= *(_QWORD *)(v12 + 40)
      && ((_BYTE)v19 != 2
       || NtfsFastIoCheckIfPossibleInternal((int)v28, (_FILE_OBJECT *)FileObject, &FileOffseta, v6, v30, 0)) )
    {
      IoSetTopLevelIrp((PIRP)4);
      CcPrepareMdlWrite((PFILE_OBJECT)FileObject, &FileOffseta, v6, MdlChain, IoStatus);
      v9 = 1;
      v24 = 1;
      IoSetTopLevelIrp(0LL);
      *((_DWORD *)FileObject + 20) |= 0x1000u;
      IoStatus->Information = (unsigned int)v6;
      if ( v25 )
      {
        FsRtlAcquireHeaderMutex(v12 + 104);
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
        *((_DWORD *)FileObject + 20) |= 0x2000u;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 3868067);
        *(_QWORD *)(v12 + 40) = v17;
        if ( v17 > *(_QWORD *)(v12 + 32) )
          *(_QWORD *)(v12 + 32) = v17;
        *(_QWORD *)(*(_QWORD *)(FileObject[5] + 8LL) + 8LL) = *(_QWORD *)(v12 + 32);
        v23 = v12 + 104;
        goto LABEL_52;
      }
    }
    else
    {
LABEL_50:
      v9 = 0;
      v24 = 0;
      if ( v25 )
      {
        FsRtlAcquireHeaderMutex(v12 + 104);
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
        *(_QWORD *)(v12 + 32) = v32;
        v23 = v12 + 104;
LABEL_52:
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
        FsRtlReleaseHeaderMutex(v23);
        v9 = v24;
      }
    }
    if ( v27 )
      NtfsReleasePagingResourcePriv(v19, v12);
    NtfsCleanupIrpContext((__int64)v28, 0LL);
    KeLeaveCriticalRegion();
  }
  return v9;
}
