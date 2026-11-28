/*
 * XREFs of NtfsCommonLockControl @ 0x1C018EB00
 * Callers:
 *     NtfsFspDispatch @ 0x1C0003E20 (NtfsFspDispatch.c)
 *     NtfsFsdLockControl @ 0x1C0039400 (NtfsFsdLockControl.c)
 * Callees:
 *     NtfsAcquireSharedFcb @ 0x1C0006AD0 (NtfsAcquireSharedFcb.c)
 *     NtfsExtendedCompleteRequestInternal @ 0x1C000EA60 (NtfsExtendedCompleteRequestInternal.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     NtfsAcquireExclusiveFcb @ 0x1C000F930 (NtfsAcquireExclusiveFcb.c)
 *     NtfsDecodeFileObject @ 0x1C00150E4 (NtfsDecodeFileObject.c)
 *     NtfsStatusTraceAndDebugInternal @ 0x1C0026380 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsCreateFileLock @ 0x1C0102D64 (NtfsCreateFileLock.c)
 */

__int64 __fastcall NtfsCommonLockControl(PVOID Context, _IRP *Irp)
{
  char v4; // r12
  __int64 v5; // r15
  void *v6; // rsi
  char v7; // r13
  int v8; // r8d
  __int64 v10; // rbx
  int v11; // eax
  unsigned __int32 v12; // esi
  __int64 v13; // rsi
  __int64 v14; // rax
  __int64 v15; // rcx
  char v16; // [rsp+40h] [rbp-58h]
  unsigned __int32 v17; // [rsp+44h] [rbp-54h]
  NTSTATUS v18; // [rsp+44h] [rbp-54h]
  PVOID Object; // [rsp+48h] [rbp-50h]
  __int64 v20; // [rsp+58h] [rbp-40h] BYREF
  __int64 v21; // [rsp+A8h] [rbp+10h] BYREF
  __int64 v22; // [rsp+B0h] [rbp+18h] BYREF
  __int64 v23; // [rsp+B8h] [rbp+20h] BYREF

  v16 = 0;
  v4 = 0;
  v5 = *((_QWORD *)Irp + 23);
  v6 = *(void **)(v5 + 48);
  Object = v6;
  v7 = 2;
  if ( (unsigned int)NtfsDecodeFileObject(
                       (int)Context,
                       (__int64)v6,
                       (__int64)&v20,
                       &v21,
                       (__int64)&v22,
                       (__int64)&v23,
                       1) != 2 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1377086);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1377087;
LABEL_6:
    NtfsStatusTraceAndDebugInternal(0LL, -1073741811, v8);
    return 3221225485LL;
  }
  if ( v23 && (*(_DWORD *)(v23 + 4) & 0x2000) != 0 )
  {
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, -1073741811, 1377098);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, 1u, 0);
    if ( !(_BYTE)NtfsStatusDebugFlags )
      return 3221225485LL;
    v8 = 1377099;
    goto LABEL_6;
  }
  v10 = v22;
  v11 = *(_DWORD *)(v22 + 496);
  if ( (v11 & 0x10000) != 0 )
  {
    v17 = -1073741202;
LABEL_18:
    if ( (_BYTE)NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal((__int64)Context, v17, 1377104);
    NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v17, 1u, 0);
    return v17;
  }
  if ( (v11 & 0x1000000) != 0 )
  {
    v17 = -1073741816;
    goto LABEL_18;
  }
  ObfReferenceObject(v6);
  if ( *(_QWORD *)(v10 + 544) )
  {
    NtfsAcquireSharedFcb((__int64)Context, v21, v10, 0);
    v16 = 1;
  }
  else
  {
    NtfsAcquireExclusiveFcb((__int64)Context, v21, v10, 0);
  }
  v12 = 0;
  v18 = 0;
  if ( *(_BYTE *)(v5 + 1) == 1 )
  {
    if ( *(_QWORD *)(v5 + 24) >= *(_QWORD *)(v10 + 24) )
      goto LABEL_29;
    goto LABEL_28;
  }
  if ( (unsigned __int8)FsRtlAreThereWaitingFileLocks(*(_QWORD *)(v10 + 544)) )
  {
LABEL_28:
    v12 = FsRtlCheckOplock(
            (POPLOCK)(v10 + 88),
            Irp,
            Context,
            NtfsOplockComplete,
            (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    v18 = v12;
  }
LABEL_29:
  if ( !v12 )
  {
    if ( !*(_QWORD *)(v10 + 544) )
      NtfsCreateFileLock(v10, 1);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 544) + 88LL));
    if ( v16 )
    {
      NtfsReleaseFcb((__int64)Context, v21);
      v16 = 0;
    }
    v18 = FsRtlProcessFileLock(*(PFILE_LOCK *)(v10 + 544), Irp, 0LL);
    v13 = v22;
    if ( (*(_DWORD *)(*(_QWORD *)(v22 + 176) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v22 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v22 + 88)) )
    {
      if ( !*(_DWORD *)(v13 + 436) )
      {
        v14 = *(_QWORD *)(v10 + 544);
        if ( !v14 || !*(_BYTE *)(v14 + 16) )
        {
          v15 = *(_QWORD *)(v13 + 176);
          if ( (*(_DWORD *)(v15 + 4) & 0x2000000) == 0
            && (*(_DWORD *)(v10 + 496) & 0x4000000) == 0
            && !*(_QWORD *)(v13 + 512)
            && !*(_QWORD *)(v15 + 40) )
          {
            v7 = 1;
          }
        }
      }
    }
    else
    {
      v7 = 0;
    }
    *(_BYTE *)(v13 + 5) = v7;
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 0, 0, 1);
    v4 = 1;
    v12 = v18;
  }
  if ( v4 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v10 + 544) + 88LL));
    v12 = v18;
  }
  if ( v16 )
    NtfsReleaseFcb((__int64)Context, v21);
  ObfDereferenceObject(Object);
  return v12;
}
