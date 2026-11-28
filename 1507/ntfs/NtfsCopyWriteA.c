/*
 * XREFs of NtfsCopyWriteA @ 0x1C0099EE0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C00038CC (NtfsGetIoAtEof.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000DB00 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsReleasePagingResourcePriv @ 0x1C00145B8 (NtfsReleasePagingResourcePriv.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1C00145D4 (NtfsAcquirePagingResourceExclusive.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsGetPurgeKernelEAState @ 0x1C009CA78 (NtfsGetPurgeKernelEAState.c)
 */

char __fastcall NtfsCopyWriteA(
        _QWORD *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        BOOLEAN a4,
        ULONG a5,
        __int64 a6,
        __int64 a7)
{
  __int64 v8; // r15
  __int64 v12; // rdi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // rdx
  char *v17; // rcx
  LONGLONG QuadPart; // rax
  __int64 v19; // rbx
  __int64 v20; // rcx
  BOOLEAN v21; // al
  __int64 v22; // rcx
  BOOLEAN v23; // si
  __int64 v24; // rcx
  __int64 v25; // rcx
  __int64 v26; // rax
  int v27; // eax
  LARGE_INTEGER v28; // rax
  char v29; // cl
  __int64 v30; // rcx
  BOOLEAN v31; // [rsp+30h] [rbp-278h]
  _BYTE v33[6]; // [rsp+32h] [rbp-276h] BYREF
  char *v34; // [rsp+38h] [rbp-270h] BYREF
  LARGE_INTEGER v35; // [rsp+40h] [rbp-268h] BYREF
  PLARGE_INTEGER v36; // [rsp+48h] [rbp-260h]
  ULONG v37; // [rsp+50h] [rbp-258h]
  __int64 v38; // [rsp+58h] [rbp-250h]
  __int64 v39; // [rsp+60h] [rbp-248h]
  _QWORD *v40; // [rsp+68h] [rbp-240h]
  __int64 v41; // [rsp+78h] [rbp-230h]
  char v42; // [rsp+90h] [rbp-218h] BYREF

  v8 = Length;
  v36 = FileOffset;
  v40 = FileObject;
  v37 = Length;
  v39 = a6;
  v33[0] = 0;
  if ( IoGetTopLevelIrp() )
    return 0;
  v12 = FileObject[3];
  v41 = v12;
  if ( (FileObject[10] & 0x10) != 0 )
    return 0;
  if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v8, a4, 0) )
    return 0;
  if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, v8) )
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
  *(_DWORD *)a7 = 0;
  *(_QWORD *)(a7 + 8) = v8;
  if ( !(_DWORD)v8 )
    return 1;
  v34 = &v42;
  KeEnterCriticalRegion();
  NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v34);
  v16 = *(_QWORD *)(*(_QWORD *)(v12 + 168) + 88LL);
  v17 = v34;
  *((_QWORD *)v34 + 8) = v16;
  if ( v16 && (*(_DWORD *)(v16 + 24) & 0x20000) != 0 )
    *((_DWORD *)v17 + 3) |= 0x100000u;
  else
    *((_DWORD *)v34 + 3) &= ~0x100000u;
  QuadPart = FileOffset->QuadPart;
  v19 = FileOffset->QuadPart + v8;
  v38 = v19;
  v35.QuadPart = QuadPart;
  v20 = 0LL;
  if ( *(_BYTE *)(v12 + 444) )
  {
    if ( *(_WORD *)v12 == 1794 )
    {
      v20 = v12;
    }
    else if ( *(_QWORD *)(v12 + 16) )
    {
      v20 = *(_QWORD *)(v12 + 168);
    }
    v21 = ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v20 + 104), a4);
    goto LABEL_32;
  }
  if ( *(_WORD *)v12 == 1794 )
  {
    v20 = v12;
  }
  else if ( *(_QWORD *)(v12 + 16) )
  {
    v20 = *(_QWORD *)(v12 + 168);
  }
  v23 = ExAcquireResourceSharedLite(*(PERESOURCE *)(v20 + 104), a4);
  if ( v23 && *(_BYTE *)(v12 + 444) )
  {
    NtfsReleasePagingResourcePriv(v22, v12);
    v21 = NtfsAcquirePagingResourceExclusive(v24, v12, a4);
LABEL_32:
    v23 = v21;
  }
  if ( v23 )
  {
    if ( (*(_DWORD *)(v12 + 184) & 0x10) != 0 )
    {
      v25 = *(_QWORD *)(v12 + 168);
      v26 = *(_QWORD *)(v25 + 296);
      if ( !v26 || !*(_QWORD *)(v26 + 24) )
      {
        v27 = *(_DWORD *)(v25 + 4);
        if ( (v27 & 0x20100) == 0
          && ((v27 & 0x20000000) != 0 || (v27 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState()) )
        {
          goto LABEL_64;
        }
      }
    }
    FsRtlAcquireHeaderMutex(v12 + 104);
    _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
    if ( v36->QuadPart < 0 || v19 > *(_QWORD *)(v12 + 40) )
    {
      NtfsGetIoAtEof((__int64)v34, v12, v36->QuadPart, v8, 1, v33);
      if ( v33[0] )
      {
        if ( v36->QuadPart >= 0 )
        {
          v28 = v35;
        }
        else
        {
          v28 = *(LARGE_INTEGER *)(v12 + 32);
          v35 = v28;
        }
        v19 = v8 + v28.QuadPart;
        v38 = v8 + v28.QuadPart;
        v36 = *(PLARGE_INTEGER *)(v12 + 32);
        if ( v8 + v28.QuadPart > (__int64)v36 && ((*(_DWORD *)(v12 + 184) & 8) != 0 || v19 > *(_QWORD *)(v12 + 24)) )
        {
          v19 = 0x7FFFFFFFFFFFFFFFLL;
          v38 = 0x7FFFFFFFFFFFFFFFLL;
        }
      }
    }
    if ( (_InterlockedIncrement((volatile signed __int32 *)(v12 + 144)),
          FsRtlReleaseHeaderMutex(v12 + 104),
          FileObject[6])
      && (v29 = *(_BYTE *)(v12 + 5)) != 0
      && v19 <= *(_QWORD *)(v12 + 24)
      && v35.QuadPart <= *(_QWORD *)(v12 + 40)
      && (v29 != 2 || NtfsFastIoCheckIfPossibleInternal((int)v34, (_FILE_OBJECT *)FileObject, &v35, v8, a5, 0))
      && (IoSetTopLevelIrp((PIRP)4),
          v23 = CcCopyWriteEx(FileObject, &v35, (unsigned int)v8, a4, v39, 0LL),
          v31 = v23,
          IoSetTopLevelIrp(0LL),
          v23) )
    {
      *((_DWORD *)FileObject + 20) |= 0x1000u;
      FileObject[13] = v35.QuadPart + (unsigned int)v8;
      if ( v33[0] )
      {
        FsRtlAcquireHeaderMutex(v12 + 104);
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
        *((_DWORD *)FileObject + 20) |= 0x2000u;
        if ( v19 > *(_QWORD *)(v12 + 32) )
          *(_QWORD *)(v12 + 32) = v19;
        if ( (_BYTE)NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(0LL, -4, 3867378);
        *(_QWORD *)(v12 + 40) = v19;
        *(_QWORD *)(*(_QWORD *)(FileObject[5] + 8LL) + 8LL) = *(_QWORD *)(v12 + 32);
        v30 = v12 + 104;
        goto LABEL_66;
      }
    }
    else
    {
LABEL_64:
      v23 = 0;
      v31 = 0;
      if ( v33[0] )
      {
        FsRtlAcquireHeaderMutex(v12 + 104);
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
        *(_QWORD *)(v12 + 32) = v36;
        v30 = v12 + 104;
LABEL_66:
        _InterlockedIncrement((volatile signed __int32 *)(v12 + 144));
        FsRtlReleaseHeaderMutex(v30);
        v23 = v31;
      }
    }
    if ( *(_WORD *)v12 != 1794 )
      v12 = *(_QWORD *)(v12 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 104));
  }
  NtfsCleanupIrpContext((__int64)v34, 0LL);
  KeLeaveCriticalRegion();
  return v23;
}
