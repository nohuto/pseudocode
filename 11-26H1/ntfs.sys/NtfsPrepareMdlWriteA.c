/*
 * XREFs of NtfsPrepareMdlWriteA
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     memset
 *     NtfsCheckCompressAndAcquirePagingResource
 *     NtfsCleanupIrpContext
 *     NtfsFastIoCheckIfPossibleInternal
 *     NtfsGetIoAtEof
 *     NtfsGetPurgeKernelEAState
 *     NtfsGetScbFileSizes
 *     NtfsGetTopLevelContextEx
 *     NtfsInitializeIrpContextInternal
 *     NtfsReleasePagingResourcePriv
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsUpdateFileTimestampsForModification
 */

char __fastcall NtfsPrepareMdlWriteA(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *a5,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r12
  char v9; // r15
  ULONG_PTR TopLevelContext; // rax
  LARGE_INTEGER *FsContext; // rsi
  LARGE_INTEGER v13; // rax
  LARGE_INTEGER v14; // rcx
  __int64 v15; // rax
  LONGLONG v16; // rdi
  LARGE_INTEGER v17; // rax
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 QuadPart; // rcx
  __int64 v21; // rdx
  int v22; // eax
  char i; // r15
  LARGE_INTEGER v24; // rdx
  signed __int64 v25; // r9
  ULONG v26; // edx
  signed __int64 v27; // r10
  signed __int64 v28; // r11
  __int64 v29; // rdx
  ULONG LowPart; // r10d
  signed __int64 v31; // r9
  signed __int64 v32; // r8
  signed __int64 v33; // r10
  bool v34; // [rsp+30h] [rbp-308h] BYREF
  char v35; // [rsp+31h] [rbp-307h]
  BOOLEAN v36; // [rsp+33h] [rbp-305h]
  LARGE_INTEGER FileOffseta; // [rsp+38h] [rbp-300h] BYREF
  GUID *v38; // [rsp+40h] [rbp-2F8h] BYREF
  PIO_STATUS_BLOCK v39; // [rsp+48h] [rbp-2F0h]
  ULONG v40; // [rsp+50h] [rbp-2E8h]
  ULONG v41; // [rsp+58h] [rbp-2E0h]
  PLARGE_INTEGER v42; // [rsp+60h] [rbp-2D8h]
  __int64 v43; // [rsp+68h] [rbp-2D0h]
  PMDL *MdlChain; // [rsp+70h] [rbp-2C8h]
  LONGLONG v45; // [rsp+78h] [rbp-2C0h]
  PVOID FsContext2; // [rsp+80h] [rbp-2B8h]
  LARGE_INTEGER *v47; // [rsp+88h] [rbp-2B0h]
  PVOID v48; // [rsp+90h] [rbp-2A8h]
  PFILE_OBJECT v49; // [rsp+98h] [rbp-2A0h]
  PIO_STATUS_BLOCK v50; // [rsp+A0h] [rbp-298h]
  __int64 v51; // [rsp+A8h] [rbp-290h] BYREF
  __int64 v52; // [rsp+B8h] [rbp-280h]
  _BYTE v53[560]; // [rsp+C0h] [rbp-278h] BYREF

  v40 = a4;
  v6 = Length;
  v42 = FileOffset;
  v39 = IoStatus;
  v49 = FileObject;
  v41 = Length;
  MdlChain = a5;
  v50 = IoStatus;
  v9 = 0;
  v34 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx(&v34);
  if ( TopLevelContext && (!v34 || (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) == 0) )
  {
    return 0;
  }
  FsContext = (LARGE_INTEGER *)FileObject->FsContext;
  v47 = FsContext;
  FsContext2 = FileObject->FsContext2;
  v48 = FsContext2;
  if ( !TopLevelContext || !v34 || (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) == 0 )
  {
    if ( !CcCanIWrite(FileObject, v6, 1u, 0) )
    {
      return v9;
    }
    if ( !CcCopyWriteWontFlush(FileObject, FileOffset, v6) )
    {
      return v9;
    }
    if ( !FsContext[2].QuadPart )
    {
      return v9;
    }
    v13 = FsContext[66];
    if ( v13.QuadPart )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(v13.QuadPart + 64) + 4LL) & 1) != 0 )
      {
        return v9;
      }
    }
    if ( (FsContext[25].LowPart & 0x10) != 0 )
    {
      v14 = FsContext[23];
      v15 = *(_QWORD *)(v14.QuadPart + 328);
      if ( (!v15 || !*(_QWORD *)(v15 + 24)) && (*(_DWORD *)(v14.QuadPart + 4) & 0x20020100) == 0x20000000 )
      {
        return v9;
      }
    }
    if ( FileObject->SectionObjectPointer != (PSECTION_OBJECT_POINTERS)(FsContext[36].QuadPart + 16) )
    {
      return v9;
    }
    v16 = 0LL;
    v45 = 0LL;
    v52 = 0LL;
    v34 = 0;
    v39->Status = 0;
    if ( !(_DWORD)v6 )
    {
      return v9;
    }
    memset(v53, 0, 0x228uLL);
    v38 = (GUID *)v53;
    KeEnterCriticalRegion();
    memset(v53, 0, 0x228uLL);
    NtfsInitializeIrpContextInternal(0LL, 1, 1, &v38);
    NtfsSetIrpContextVcb((__int64)v38, *(_QWORD *)(FsContext[23].QuadPart + 96));
    v17 = *FileOffset;
    v18 = FileOffset->QuadPart + v6;
    v43 = v18;
    FileOffseta = v17;
    v36 = NtfsCheckCompressAndAcquirePagingResource(v19, (__int64)FsContext, 1u);
    if ( (FsContext[25].LowPart & 0x10) != 0 )
    {
      QuadPart = FsContext[23].QuadPart;
      v21 = *(_QWORD *)(QuadPart + 328);
      if ( !v21 || !*(_QWORD *)(v21 + 24) )
      {
        v22 = *(_DWORD *)(QuadPart + 4);
        if ( (v22 & 0x20100) == 0
          && ((v22 & 0x20000000) != 0 || (v22 & 0x10000000) == 0 && NtfsGetPurgeKernelEAState(QuadPart)) )
        {
          goto LABEL_50;
        }
      }
    }
    if ( v42->QuadPart < 0 || v18 > FsContext[5].QuadPart )
    {
      goto LABEL_33;
    }
    for ( i = 0; ; i = 1 )
    {
      NtfsGetScbFileSizes((__int64)FsContext, &v51, i);
      if ( v42->QuadPart >= 0 && v18 <= v52 )
      {
        break;
      }
      if ( i )
      {
        NtfsGetIoAtEof((__int64)v38, (__int64)FsContext, v42->QuadPart, v6, 1, &v34);
        if ( v34 )
        {
          if ( v42->QuadPart < 0 )
          {
            FileOffseta = FsContext[4];
          }
          v18 = FileOffseta.QuadPart + v6;
          v43 = FileOffseta.QuadPart + v6;
          v16 = FsContext[4].QuadPart;
          v45 = v16;
          if ( FileOffseta.QuadPart + v6 > v16 )
          {
            if ( v18 > FsContext[3].QuadPart )
            {
              v18 = 0x7FFFFFFFFFFFFFFFLL;
            }
            v43 = v18;
          }
        }
        break;
      }
LABEL_33:
      FsRtlAcquireHeaderMutex((__int64)&FsContext[15], (__int64)&FsContext[20]);
    }
    if ( i )
    {
      FsRtlReleaseHeaderMutex((__int64)&FsContext[15], (__int64)&FsContext[20]);
    }
    if ( !FileObject->PrivateCacheMap
      || !BYTE5(FsContext->QuadPart)
      || v18 > FsContext[3].QuadPart
      || FileOffseta.QuadPart > FsContext[5].QuadPart )
    {
LABEL_50:
      v9 = 0;
      if ( v34 )
      {
        FsRtlAcquireHeaderMutex((__int64)&FsContext[15], (__int64)&FsContext[20]);
        if ( (FsContext[25].LowPart & 0x20000) == 0 || FsContext[4].QuadPart >= v16 )
        {
          goto LABEL_95;
        }
        v24 = FsContext[58];
        if ( v16 < v24.QuadPart )
        {
          v24.QuadPart = v16;
        }
        if ( v24.QuadPart <= FsContext[5].QuadPart )
        {
          goto LABEL_95;
        }
        if ( (FsContext[25].LowPart & 0x20000) != 0 )
        {
          v25 = FsContext[58].QuadPart;
          if ( v25 < v24.QuadPart )
          {
LABEL_93:
            FsContext[58] = v24;
            goto LABEL_94;
          }
          if ( FsContext[5].QuadPart > v24.QuadPart )
          {
            if ( *(_QWORD *)(FsContext[36].QuadPart + 16) && v24.QuadPart != 0x7FFFFFFFFFFFFFFFLL )
            {
              v33 = (v24.QuadPart + 4095) & 0xFFFFFFFFFFFFF000uLL;
              if ( v33 < v25 )
              {
                FsContext[58].QuadPart = v33;
              }
              goto LABEL_94;
            }
            goto LABEL_93;
          }
        }
LABEL_94:
        FsContext[5] = v24;
LABEL_95:
        FsContext[4].QuadPart = v16;
        goto LABEL_96;
      }
LABEL_97:
      if ( v36 )
      {
        NtfsReleasePagingResourcePriv(QuadPart, (__int64)FsContext);
      }
      NtfsCleanupIrpContext((__int64)v38, 0);
      KeLeaveCriticalRegion();
      return v9;
    }
    IoSetTopLevelIrp((PIRP)4);
    if ( BYTE5(FsContext->QuadPart) == 2
      && !NtfsFastIoCheckIfPossibleInternal((__int64)v38, FileObject, &FileOffseta, v6, v40, 0) )
    {
      IoSetTopLevelIrp(0LL);
      goto LABEL_50;
    }
    CcPrepareMdlWrite(FileObject, &FileOffseta, v6, MdlChain, v39);
    v9 = 1;
    v35 = 1;
    IoSetTopLevelIrp(0LL);
    NtfsUpdateFileTimestampsForModification((__int64)FileObject, FsContext[23].QuadPart, (__int64)FsContext2);
    v39->Information = (unsigned int)v6;
    if ( !v34 )
    {
      goto LABEL_97;
    }
    FsRtlAcquireHeaderMutex((__int64)&FsContext[15], (__int64)&FsContext[20]);
    FileObject->Flags |= 0x2000u;
    if ( (FsContext[25].LowPart & 0x20000) != 0 && v18 <= FsContext[5].QuadPart )
    {
LABEL_72:
      if ( v18 <= FsContext[4].QuadPart )
      {
LABEL_87:
        *((LARGE_INTEGER *)FileObject->SectionObjectPointer->SharedCacheMap + 1) = FsContext[4];
LABEL_96:
        FsRtlReleaseHeaderMutex((__int64)&FsContext[15], (__int64)&FsContext[20]);
        goto LABEL_97;
      }
      if ( (FsContext[25].LowPart & 0x20000) == 0 )
      {
        goto LABEL_86;
      }
      v29 = FsContext[58].QuadPart;
      if ( v18 < v29 )
      {
        v29 = v18;
      }
      if ( v29 <= FsContext[5].QuadPart )
      {
LABEL_86:
        FsContext[4].QuadPart = v18;
        goto LABEL_87;
      }
      LowPart = FsContext[25].LowPart;
      if ( (LowPart & 0x20000) != 0 )
      {
        v31 = FsContext[58].QuadPart;
        if ( v31 < v29 )
        {
LABEL_84:
          FsContext[58].QuadPart = v29;
          goto LABEL_85;
        }
        if ( FsContext[5].QuadPart > v29 )
        {
          if ( *(_QWORD *)(FsContext[36].QuadPart + 16) && v29 != 0x7FFFFFFFFFFFFFFFLL )
          {
            v32 = (v29 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v32 < v31 )
            {
              FsContext[58].QuadPart = v32;
            }
            goto LABEL_85;
          }
          goto LABEL_84;
        }
      }
LABEL_85:
      FsContext[5].QuadPart = v29;
      goto LABEL_86;
    }
    v26 = FsContext[25].LowPart;
    if ( (v26 & 0x20000) != 0 )
    {
      v27 = FsContext[58].QuadPart;
      if ( v27 < v18 )
      {
LABEL_70:
        FsContext[58].QuadPart = v18;
        goto LABEL_71;
      }
      if ( FsContext[5].QuadPart > v18 )
      {
        if ( *(_QWORD *)(FsContext[36].QuadPart + 16) )
        {
          if ( v18 == 0x7FFFFFFFFFFFFFFFLL )
          {
            FsContext[58].QuadPart = 0x7FFFFFFFFFFFFFFFLL;
          }
          else
          {
            v28 = (v18 + 4095) & 0xFFFFFFFFFFFFF000uLL;
            if ( v28 < v27 )
            {
              FsContext[58].QuadPart = v28;
            }
          }
          goto LABEL_71;
        }
        goto LABEL_70;
      }
    }
LABEL_71:
    FsContext[5].QuadPart = v18;
    goto LABEL_72;
  }
  CcPrepareMdlWrite(FileObject, FileOffset, v6, MdlChain, IoStatus);
  v9 = 1;
  v35 = 1;
  return v9;
}
