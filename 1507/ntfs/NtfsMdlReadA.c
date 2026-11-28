/*
 * XREFs of NtfsMdlReadA @ 0x1C009ED00
 * Callers:
 *     <none>
 * Callees:
 *     NtfsGetIoAtEof @ 0x1C00038CC (NtfsGetIoAtEof.c)
 *     NtfsGetTopLevelContextEx @ 0x1C00047E0 (NtfsGetTopLevelContextEx.c)
 *     NtfsAcquirePagingResourceShared @ 0x1C0004830 (NtfsAcquirePagingResourceShared.c)
 *     NtfsSetIrpContextVcb @ 0x1C000485C (NtfsSetIrpContextVcb.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x1C000DB00 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsInitializeIrpContext @ 0x1C000E260 (NtfsInitializeIrpContext.c)
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     __security_check_cookie @ 0x1C0025BE0 (__security_check_cookie.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 */

char __fastcall NtfsMdlReadA(
        __int64 *FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *a5,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r15
  char v9; // di
  ULONG_PTR TopLevelContext; // rax
  LONGLONG v11; // rbx
  __int64 v12; // rsi
  __int64 v13; // rcx
  __int64 v14; // rax
  char v15; // al
  LONGLONG v16; // rax
  bool v18; // [rsp+31h] [rbp-247h] BYREF
  char v19[6]; // [rsp+32h] [rbp-246h] BYREF
  char *v20; // [rsp+38h] [rbp-240h] BYREF
  ULONG v21; // [rsp+40h] [rbp-238h]
  __int64 v22; // [rsp+48h] [rbp-230h]
  PMDL *MdlChain; // [rsp+50h] [rbp-228h]
  char v24; // [rsp+60h] [rbp-218h] BYREF

  v21 = a4;
  v6 = Length;
  MdlChain = a5;
  v9 = 1;
  TopLevelContext = NtfsGetTopLevelContextEx(&v18);
  if ( !TopLevelContext || v18 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
  {
    if ( !(_DWORD)v6 )
    {
      IoStatus->Status = 0;
      IoStatus->Information = 0LL;
      return v9;
    }
    if ( TopLevelContext && v18 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 8LL) & 0x4000000) != 0 )
    {
      CcMdlRead((PFILE_OBJECT)FileObject, FileOffset, v6, a5, IoStatus);
      return v9;
    }
    v19[0] = 0;
    v20 = &v24;
    v11 = FileOffset->QuadPart + v6;
    v22 = FileObject[3];
    v12 = v22;
    KeEnterCriticalRegion();
    NtfsInitializeIrpContext(0LL, 1, 1, (void **)&v20);
    NtfsSetIrpContextVcb((__int64)v20, *(_QWORD *)(*(_QWORD *)(v12 + 168) + 88LL));
    FsRtlIncrementCcFastMdlReadWait();
    if ( !*(_QWORD *)(v12 + 16) )
    {
      v9 = 0;
LABEL_17:
      NtfsCleanupIrpContext((__int64)v20, 0LL);
      KeLeaveCriticalRegion();
      return v9;
    }
    NtfsAcquirePagingResourceShared(v13, v12, 1u);
    v14 = *(_QWORD *)(v12 + 512);
    if ( v14 && (*(_DWORD *)(*(_QWORD *)(v14 + 64) + 4LL) & 1) != 0 || FileObject[5] != *(_QWORD *)(v12 + 272) + 16LL )
      goto LABEL_19;
    FsRtlAcquireHeaderMutex(v12 + 104);
    _InterlockedAdd((volatile signed __int32 *)(v12 + 144), 1u);
    if ( v11 > *(_QWORD *)(v12 + 40) )
      NtfsGetIoAtEof((__int64)v20, v12, FileOffset->QuadPart, v6, 1, v19);
    _InterlockedAdd((volatile signed __int32 *)(v12 + 144), 1u);
    FsRtlReleaseHeaderMutex(v12 + 104);
    if ( FileObject[6]
      && (v15 = *(_BYTE *)(v12 + 5)) != 0
      && (v15 != 2 || NtfsFastIoCheckIfPossibleInternal((int)v20, (_FILE_OBJECT *)FileObject, FileOffset, v6, v21, 1)) )
    {
      v16 = *(_QWORD *)(v12 + 32);
      if ( v11 > v16 )
      {
        if ( FileOffset->QuadPart >= v16 )
        {
          if ( (_BYTE)NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(0LL, -1073741807, 3867664);
          IoStatus->Status = -1073741807;
          IoStatus->Information = 0LL;
          v9 = 1;
          goto LABEL_14;
        }
        LODWORD(v6) = v16 - FileOffset->LowPart;
      }
      IoSetTopLevelIrp((PIRP)4);
      IoStatus->Status = 0;
      CcMdlRead((PFILE_OBJECT)FileObject, FileOffset, v6, MdlChain, IoStatus);
      *((_DWORD *)FileObject + 20) |= 0x80000u;
      IoSetTopLevelIrp(0LL);
    }
    else
    {
LABEL_19:
      v9 = 0;
    }
LABEL_14:
    if ( *(_WORD *)v12 != 1794 )
      v12 = *(_QWORD *)(v12 + 168);
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 104));
    goto LABEL_17;
  }
  return 0;
}
