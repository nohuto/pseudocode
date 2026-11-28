/*
 * XREFs of NtfsMdlReadA @ 0x1401A25C0
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x140006FE0 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsInitializeIrpContextInternal @ 0x140018490 (NtfsInitializeIrpContextInternal.c)
 *     NtfsFastIoCheckIfPossibleInternal @ 0x14001DAB0 (NtfsFastIoCheckIfPossibleInternal.c)
 *     NtfsGetIoAtEof @ 0x14001FB00 (NtfsGetIoAtEof.c)
 *     NtfsGetTopLevelContextEx @ 0x140024AF0 (NtfsGetTopLevelContextEx.c)
 *     __security_check_cookie @ 0x14005A1B0 (__security_check_cookie.c)
 *     memset @ 0x14005A640 (memset.c)
 *     NtfsAcquirePagingShared @ 0x140127304 (NtfsAcquirePagingShared.c)
 *     NtfsUpdateFileTimestampsForAccess @ 0x1401A2B28 (NtfsUpdateFileTimestampsForAccess.c)
 */

char __fastcall NtfsMdlReadA(
        PFILE_OBJECT FileObject,
        PLARGE_INTEGER FileOffset,
        ULONG Length,
        ULONG a4,
        PMDL *a5,
        PIO_STATUS_BLOCK IoStatus)
{
  __int64 v6; // r12
  char v9; // di
  char v10; // r13
  ULONG_PTR TopLevelContext; // rax
  LONGLONG v12; // rbx
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // r14
  __int64 v16; // rax
  char v17; // r8
  _DWORD *v18; // rax
  int i; // ecx
  LONGLONG v20; // rdx
  _FILE_OBJECT *v21; // r13
  char v22; // al
  LONGLONG v23; // rax
  bool v24; // cc
  LARGE_INTEGER *v25; // rbx
  _WORD *v26; // rbx
  signed __int32 v28[8]; // [rsp+0h] [rbp-308h] BYREF
  bool v29; // [rsp+30h] [rbp-2D8h] BYREF
  char v30; // [rsp+31h] [rbp-2D7h]
  _WORD *v31; // [rsp+38h] [rbp-2D0h]
  LONGLONG v32; // [rsp+40h] [rbp-2C8h]
  PLARGE_INTEGER FileOffseta; // [rsp+48h] [rbp-2C0h]
  ULONG v34; // [rsp+50h] [rbp-2B8h]
  _BYTE *v35; // [rsp+58h] [rbp-2B0h] BYREF
  PFILE_OBJECT FileObjecta; // [rsp+60h] [rbp-2A8h]
  PMDL *MdlChain; // [rsp+68h] [rbp-2A0h]
  __int64 v38; // [rsp+70h] [rbp-298h]
  _WORD *v39; // [rsp+78h] [rbp-290h]
  _BYTE v40[560]; // [rsp+90h] [rbp-278h] BYREF

  v34 = a4;
  v6 = Length;
  FileOffseta = FileOffset;
  FileObjecta = FileObject;
  MdlChain = a5;
  v9 = 1;
  v10 = 0;
  v29 = 0;
  TopLevelContext = NtfsGetTopLevelContextEx(&v29);
  if ( !TopLevelContext || v29 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) != 0 )
  {
    if ( !(_DWORD)v6 )
    {
      IoStatus->Status = 0;
      IoStatus->Information = 0LL;
      return v9;
    }
    if ( TopLevelContext && v29 && (*(_DWORD *)(*(_QWORD *)(TopLevelContext + 32) + 12LL) & 0x4000000) != 0 )
    {
      CcMdlRead(FileObject, FileOffset, v6, a5, IoStatus);
      v30 = 1;
      return v9;
    }
    v29 = 0;
    memset(v40, 0, 0x228uLL);
    v35 = v40;
    v12 = FileOffset->QuadPart + v6;
    v31 = (_WORD *)*((_QWORD *)FileObject + 3);
    v13 = (__int64)v31;
    v39 = v31;
    v38 = *((_QWORD *)FileObject + 4);
    KeEnterCriticalRegion();
    memset(v40, 0, 0x228uLL);
    NtfsInitializeIrpContextInternal(0LL, 1, 1, (__int64 *)&v35);
    v14 = *(_QWORD *)(*(_QWORD *)(v13 + 184) + 96LL);
    v15 = (__int64)v35;
    *((_QWORD *)v35 + 13) = v14;
    if ( v14 && (*(_DWORD *)(v14 + 24) & 0x20000) != 0 )
      *(_QWORD *)(v15 + 16) |= 0x100000uLL;
    else
      *(_QWORD *)(v15 + 16) &= ~0x100000uLL;
    FsRtlIncrementCcFastMdlReadWait();
    if ( !*(_QWORD *)(v13 + 16) )
    {
      v9 = 0;
LABEL_29:
      NtfsCleanupIrpContext(v15, 0);
      KeLeaveCriticalRegion();
      return v9;
    }
    NtfsAcquirePagingShared(v15, v13, 1u, 0LL);
    v16 = *(_QWORD *)(v13 + 528);
    if ( v16 && (*(_DWORD *)(*(_QWORD *)(v16 + 64) + 4LL) & 1) != 0
      || *((_QWORD *)FileObjecta + 5) != *(_QWORD *)(v13 + 288) + 16LL )
    {
      goto LABEL_40;
    }
    if ( v12 <= *(_QWORD *)(v13 + 40) )
      goto LABEL_12;
    while ( 1 )
    {
      FsRtlAcquireHeaderMutex(v13 + 120, v13 + 160);
      v10 = 1;
LABEL_12:
      v17 = v10;
      if ( v10 )
      {
        v20 = *(_QWORD *)(v13 + 40);
      }
      else
      {
        v18 = (_DWORD *)(v13 + 160);
        for ( i = *(_DWORD *)(v13 + 160); ; i = 1 )
        {
          LODWORD(v32) = i;
          if ( (i & 1) != 0 )
          {
            FsRtlAcquireHeaderMutex(v13 + 120, v18);
            v17 = 1;
            v18 = (_DWORD *)(v13 + 160);
            i = v32;
          }
          v20 = *(_QWORD *)(v13 + 40);
          v32 = v20;
          if ( v17 )
            break;
          _InterlockedOr(v28, 0);
          if ( i == *v18 )
            goto LABEL_18;
          v18 = (_DWORD *)(v13 + 160);
        }
        FsRtlReleaseHeaderMutex(v13 + 120, v18);
        v20 = v32;
      }
LABEL_18:
      if ( v12 <= v20 )
        break;
      if ( v10 )
      {
        NtfsGetIoAtEof(v15, v13, FileOffseta->QuadPart, v6, 1, &v29);
        break;
      }
    }
    if ( v10 )
      FsRtlReleaseHeaderMutex(v13 + 120, v13 + 160);
    v21 = FileObjecta;
    if ( !*((_QWORD *)FileObjecta + 6)
      || (v22 = *(_BYTE *)(v13 + 5)) == 0
      || v22 == 2 && !NtfsFastIoCheckIfPossibleInternal(v15, FileObjecta, FileOffseta, v6, v34, 1) )
    {
LABEL_40:
      v9 = 0;
LABEL_41:
      v26 = (_WORD *)v13;
      goto LABEL_26;
    }
    v23 = *(_QWORD *)(v13 + 32);
    v24 = v12 <= v23;
    v25 = FileOffseta;
    if ( !v24 )
    {
      if ( FileOffseta->QuadPart >= v23 )
      {
        IoStatus->Status = -1073741807;
        IoStatus->Information = 0LL;
        goto LABEL_41;
      }
      LODWORD(v6) = *(_DWORD *)(v13 + 32) - FileOffseta->LowPart;
    }
    IoSetTopLevelIrp((PIRP)4);
    IoStatus->Status = 0;
    v30 = 0;
    CcMdlRead(v21, v25, v6, MdlChain, IoStatus);
    v30 = 1;
    NtfsUpdateFileTimestampsForAccess(v21, *(_QWORD *)(v13 + 184), v38);
    v26 = v31;
    IoSetTopLevelIrp(0LL);
LABEL_26:
    if ( *v26 != 1794 )
      v13 = *(_QWORD *)(v13 + 184);
    ExReleaseResourceLite(*(PERESOURCE *)(v13 + 112));
    goto LABEL_29;
  }
  return 0;
}
