/*
 * XREFs of NtfsPrepareMdlWriteA @ 0x1400DD210
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsSetIrpContextVcb @ 0x140016250 (NtfsSetIrpContextVcb.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x14001DAB0 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x14001FB00 (NtfsGetIoAtEof.c)
 *     NtfsCheckCompressAndAcquirePagingResource @ 0x14001FC20 (NtfsCheckCompressAndAcquirePagingResource.c)
 *     NtfsGetTopLevelContextEx @ 0x140024AF0 (NtfsGetTopLevelContextEx.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsGetScbFileSizes @ 0x14015AE14 (NtfsGetScbFileSizes.c)
 *     NtfsUpdateFileTimestampsForModification @ 0x14015B680 (NtfsUpdateFileTimestampsForModification.c)
 *     NtfsGetPurgeKernelEAState @ 0x140218320 (NtfsGetPurgeKernelEAState.c)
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
  char v9; // r15
  ULONG_PTR TopLevelContext; // rax
  __int64 v12; // rsi
  __int64 v13; // rax
  __int64 v14; // rcx
  __int64 v15; // rax
  LONGLONG v16; // rdi
  LARGE_INTEGER v17; // rax
  __int64 v18; // rbx
  __int64 v19; // r8
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  __int64 v23; // rcx
  __int64 v24; // rdx
  int v25; // eax
  char i; // r15
  LONGLONG v27; // rdx
  signed __int64 v28; // r9
  int v29; // edx
  signed __int64 v30; // r10
  signed __int64 v31; // r11
  __int64 v32; // rdx
  int v33; // r10d
  signed __int64 v34; // r9
  signed __int64 v35; // r8
  signed __int64 v36; // r10
  bool v37; // [rsp+30h] [rbp-308h] BYREF
  char v38; // [rsp+31h] [rbp-307h]
  char v39; // [rsp+33h] [rbp-305h]
  LARGE_INTEGER FileOffseta; // [rsp+38h] [rbp-300h] BYREF
  _BYTE *v41; // [rsp+40h] [rbp-2F8h] BYREF
  PIO_STATUS_BLOCK v42; // [rsp+48h] [rbp-2F0h]
  ULONG v43; // [rsp+50h] [rbp-2E8h]
  ULONG v44; // [rsp+58h] [rbp-2E0h]
  PLARGE_INTEGER v45; // [rsp+60h] [rbp-2D8h]
  __int64 v46; // [rsp+68h] [rbp-2D0h]
  PMDL *MdlChain; // [rsp+70h] [rbp-2C8h]
  LONGLONG v48; // [rsp+78h] [rbp-2C0h]
  __int64 v49; // [rsp+80h] [rbp-2B8h]
  __int64 v50; // [rsp+88h] [rbp-2B0h]
  __int64 v51; // [rsp+90h] [rbp-2A8h]
  _QWORD *v52; // [rsp+98h] [rbp-2A0h]
  PIO_STATUS_BLOCK v53; // [rsp+A0h] [rbp-298h]
  char v54[16]; // [rsp+A8h] [rbp-290h] BYREF
  __int64 v55; // [rsp+B8h] [rbp-280h]
  _BYTE v56[560]; // [rsp+C0h] [rbp-278h] BYREF

  v43 = a4;
  v6 = Length;
  v45 = FileOffset;
  v42 = IoStatus;
  v52 = FileObject;
  v44 = Length;
  MdlChain = a5;
  v53 = IoStatus;
  v9 = 0;
  v37 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx(&v37);
  if ( TopLevelContext && (!v37 || (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) == 0) )
    return 0;
  v12 = FileObject[3];
  v50 = v12;
  v49 = FileObject[4];
  v51 = v49;
  if ( !TopLevelContext || !v37 || (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) == 0 )
  {
    if ( !CcCanIWrite((PFILE_OBJECT)FileObject, v6, 1u, 0) )
      return v9;
    if ( !CcCopyWriteWontFlush((PFILE_OBJECT)FileObject, FileOffset, v6) )
      return v9;
    if ( !*(_QWORD *)(v12 + 16) )
      return v9;
    v13 = *(_QWORD *)(v12 + 528);
    if ( v13 )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v13 + 64) + 4LL) & 1) != 0 )
        return v9;
    }
    if ( (*(_DWORD *)(v12 + 200) & 0x10) != 0 )
    {
      v14 = *(_QWORD *)(v12 + 184);
      v15 = *(_QWORD *)(v14 + 328);
      if ( (!v15 || !*(_QWORD *)(v15 + 24)) && (*(_DWORD *)(v14 + 4) & 0x20020100) == 0x20000000 )
        return v9;
    }
    if ( FileObject[5] != *(_QWORD *)(v12 + 288) + 16LL )
      return v9;
    v16 = 0LL;
    v48 = 0LL;
    v55 = 0LL;
    v37 = 0;
    v42->Status = 0;
    if ( !(_DWORD)v6 )
      return v9;
    memset(v56, 0, 0x228uLL);
    v41 = v56;
    KeEnterCriticalRegion();
    memset(v56, 0, 0x228uLL);
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v41);
    NtfsSetIrpContextVcb((__int64)v41, *(_QWORD *)(*(_QWORD *)(v12 + 184) + 96LL));
    v17 = *FileOffset;
    v18 = FileOffset->QuadPart + v6;
    v46 = v18;
    FileOffseta = v17;
    LOBYTE(v19) = 1;
    v39 = NtfsCheckCompressAndAcquirePagingResource(v20, v12, v19);
    if ( (*(_DWORD *)(v12 + 200) & 0x10) != 0 )
    {
      v23 = *(_QWORD *)(v12 + 184);
      v24 = *(_QWORD *)(v23 + 328);
      if ( !v24 || !*(_QWORD *)(v24 + 24) )
      {
        v25 = *(_DWORD *)(v23 + 4);
        if ( (v25 & 0x20100) == 0
          && ((v25 & 0x20000000) != 0 || (v25 & 0x10000000) == 0 && (unsigned __int8)NtfsGetPurgeKernelEAState(v23)) )
        {
          goto LABEL_50;
        }
      }
    }
    if ( v45->QuadPart < 0 || v18 > *(_QWORD *)(v12 + 40) )
      goto LABEL_33;
    for ( i = 0; ; i = 1 )
    {
      LOBYTE(v21) = i;
      NtfsGetScbFileSizes(v12, v54, v21, v22);
      if ( v45->QuadPart >= 0 && v18 <= v55 )
        break;
      if ( i )
      {
        NtfsGetIoAtEof((__int64)v41, v12, v45->QuadPart, v6, 1, &v37);
        if ( v37 )
        {
          if ( v45->QuadPart < 0 )
            FileOffseta = *(LARGE_INTEGER *)(v12 + 32);
          v18 = FileOffseta.QuadPart + v6;
          v46 = FileOffseta.QuadPart + v6;
          v16 = *(_QWORD *)(v12 + 32);
          v48 = v16;
          if ( FileOffseta.QuadPart + v6 > v16 )
          {
            if ( v18 > *(_QWORD *)(v12 + 24) )
              v18 = 0x7FFFFFFFFFFFFFFFLL;
            v46 = v18;
          }
        }
        break;
      }
LABEL_33:
      FsRtlAcquireHeaderMutex(v12 + 120, v12 + 160);
    }
    if ( i )
      FsRtlReleaseHeaderMutex(v12 + 120, v12 + 160);
    if ( !FileObject[6]
      || !*(_BYTE *)(v12 + 5)
      || v18 > *(_QWORD *)(v12 + 24)
      || FileOffseta.QuadPart > *(_QWORD *)(v12 + 40) )
    {
LABEL_50:
      v9 = 0;
      if ( v37 )
      {
        FsRtlAcquireHeaderMutex(v12 + 120, v12 + 160);
        if ( (*(_DWORD *)(v12 + 200) & 0x20000) == 0 || *(_QWORD *)(v12 + 32) >= v16 )
          goto LABEL_95;
        v27 = *(_QWORD *)(v12 + 464);
        if ( v16 < v27 )
          v27 = v16;
        if ( v27 <= *(_QWORD *)(v12 + 40) )
          goto LABEL_95;
        if ( (*(_DWORD *)(v12 + 200) & 0x20000) != 0 )
        {
          v28 = *(_QWORD *)(v12 + 464);
          if ( v28 < v27 )
          {
LABEL_93:
            *(_QWORD *)(v12 + 464) = v27;
            goto LABEL_94;
          }
          if ( *(_QWORD *)(v12 + 40) > v27 )
          {
            if ( *(_QWORD *)(*(_QWORD *)(v12 + 288) + 16LL) && v27 != 0x7FFFFFFFFFFFFFFFLL )
            {
              v36 = (v27 + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v36 < v28 )
                *(_QWORD *)(v12 + 464) = v36;
              goto LABEL_94;
            }
            goto LABEL_93;
          }
        }
LABEL_94:
        *(_QWORD *)(v12 + 40) = v27;
LABEL_95:
        *(_QWORD *)(v12 + 32) = v16;
        goto LABEL_96;
      }
LABEL_97:
      if ( v39 )
        NtfsReleasePagingResourcePriv(v23, v12);
      NtfsCleanupIrpContext((__int64)v41, 0);
      KeLeaveCriticalRegion();
      return v9;
    }
    IoSetTopLevelIrp((PIRP)4);
    if ( *(_BYTE *)(v12 + 5) == 2
      && !NtfsFastIoCheckIfPossibleInternal((int)v41, (_FILE_OBJECT *)FileObject, &FileOffseta, v6, v43, 0) )
    {
      IoSetTopLevelIrp(0LL);
      goto LABEL_50;
    }
    CcPrepareMdlWrite((PFILE_OBJECT)FileObject, &FileOffseta, v6, MdlChain, v42);
    v9 = 1;
    v38 = 1;
    IoSetTopLevelIrp(0LL);
    NtfsUpdateFileTimestampsForModification(FileObject, *(_QWORD *)(v12 + 184), v49);
    v42->Information = (unsigned int)v6;
    if ( !v37 )
      goto LABEL_97;
    FsRtlAcquireHeaderMutex(v12 + 120, v12 + 160);
    *((_DWORD *)FileObject + 20) |= 0x2000u;
    if ( (*(_DWORD *)(v12 + 200) & 0x20000) != 0 && v18 <= *(_QWORD *)(v12 + 40) )
    {
LABEL_72:
      if ( v18 <= *(_QWORD *)(v12 + 32) )
      {
LABEL_87:
        *(_QWORD *)(*(_QWORD *)(FileObject[5] + 8LL) + 8LL) = *(_QWORD *)(v12 + 32);
LABEL_96:
        FsRtlReleaseHeaderMutex(v12 + 120, v12 + 160);
        goto LABEL_97;
      }
      if ( (*(_DWORD *)(v12 + 200) & 0x20000) == 0 )
        goto LABEL_86;
      v32 = *(_QWORD *)(v12 + 464);
      if ( v18 < v32 )
        v32 = v18;
      if ( v32 <= *(_QWORD *)(v12 + 40) )
      {
LABEL_86:
        *(_QWORD *)(v12 + 32) = v18;
        goto LABEL_87;
      }
      v33 = *(_DWORD *)(v12 + 200);
      if ( (v33 & 0x20000) != 0 )
      {
        v34 = *(_QWORD *)(v12 + 464);
        if ( v34 < v32 )
        {
LABEL_84:
          *(_QWORD *)(v12 + 464) = v32;
          goto LABEL_85;
        }
        if ( *(_QWORD *)(v12 + 40) > v32 )
        {
          if ( *(_QWORD *)(*(_QWORD *)(v12 + 288) + 16LL) && v32 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v35 = (v32 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v35 < v34 )
              *(_QWORD *)(v12 + 464) = v35;
            goto LABEL_85;
          }
          goto LABEL_84;
        }
      }
LABEL_85:
      *(_QWORD *)(v12 + 40) = v32;
      goto LABEL_86;
    }
    v29 = *(_DWORD *)(v12 + 200);
    if ( (v29 & 0x20000) != 0 )
    {
      v30 = *(_QWORD *)(v12 + 464);
      if ( v30 < v18 )
      {
LABEL_70:
        *(_QWORD *)(v12 + 464) = v18;
        goto LABEL_71;
      }
      if ( *(_QWORD *)(v12 + 40) > v18 )
      {
        if ( *(_QWORD *)(*(_QWORD *)(v12 + 288) + 16LL) )
        {
          if ( v18 == 0x7FFFFFFFFFFFFFFFLL )
          {
            *(_QWORD *)(v12 + 464) = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v31 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v31 < v30 )
              *(_QWORD *)(v12 + 464) = v31;
          }
          goto LABEL_71;
        }
        goto LABEL_70;
      }
    }
LABEL_71:
    *(_QWORD *)(v12 + 40) = v18;
    goto LABEL_72;
  }
  CcPrepareMdlWrite((PFILE_OBJECT)FileObject, FileOffset, v6, MdlChain, IoStatus);
  v9 = 1;
  v38 = 1;
  return v9;
}
