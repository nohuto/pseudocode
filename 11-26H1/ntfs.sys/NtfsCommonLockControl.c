/*
 * XREFs of NtfsCommonLockControl
 * Callers:
 *     NtfsFsdLockControl
 *     NtfsFspDispatch
 * Callees:
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireSharedFcb
 *     NtfsCreateFileLock
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCommonLockControl(PVOID Context, PIRP Irp)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r13
  _QWORD *p_Type; // rdx
  __int64 v6; // rdi
  __int64 v7; // rcx
  int v8; // edx
  char v9; // r12
  int v10; // eax
  int v11; // eax
  unsigned __int32 v12; // ebx
  unsigned __int32 v13; // eax
  char v14; // r13
  __int64 v15; // rax
  __int64 v16; // rdx
  unsigned int v18; // r8d
  char v19; // [rsp+30h] [rbp-58h]
  char v20; // [rsp+31h] [rbp-57h]
  __int64 v21; // [rsp+A0h] [rbp+18h]
  _QWORD *Object; // [rsp+A8h] [rbp+20h]

  v19 = 0;
  v20 = 0;
  CurrentStackLocation = Irp->Tail.Overlay.CurrentStackLocation;
  p_Type = &CurrentStackLocation->FileObject->Type;
  Object = p_Type;
  v6 = p_Type[3];
  if ( v6 )
  {
    v7 = p_Type[4];
    v21 = *(_QWORD *)(v6 + 184);
    v8 = *(_DWORD *)(*(_QWORD *)(v6 + 192) + 4LL);
    if ( (v8 & 1) != 0 )
    {
      v9 = 2;
    }
    else if ( !v7 || *(_BYTE *)(v7 + 88) != 4 || (v9 = 2, (v8 & 2) == 0) )
    {
      NtfsRaiseStatusInternal((__int64)Context, -1073741202, 0, 0, 0LL);
    }
    if ( !v7 )
    {
      goto LABEL_74;
    }
    v10 = *(unsigned __int8 *)(v7 + 88);
    p_Type = Object;
  }
  else
  {
    v7 = 0LL;
    v21 = 0LL;
    v10 = 1;
    v9 = 2;
  }
  if ( v10 == 2 )
  {
    if ( v7 && (*(_DWORD *)(v7 + 4) & 0x2000) != 0 )
    {
      v12 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x1503A2u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
      if ( NtfsStatusDebugFlags )
      {
        v18 = 1377187;
LABEL_68:
        NtfsStatusTraceAndDebugInternal(0LL, 0xC000000D, v18);
        return v12;
      }
      return v12;
    }
    v11 = *(_DWORD *)(v6 + 512);
    if ( (v11 & 0x10000) != 0 )
    {
      v12 = -1073741202;
    }
    else
    {
      v12 = (v11 & 0x1000000) != 0 ? 0xC0000008 : 0;
    }
    if ( (v12 & 0x80000000) != 0 )
    {
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal((__int64)Context, v12, 0x1503A8u);
      }
      NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, v12, Irp != 0LL, (v12 & 0x80000000) == 0);
      return v12;
    }
    ObfReferenceObject(p_Type);
    if ( *(_QWORD *)(v6 + 584) )
    {
      NtfsAcquireSharedFcb((GUID *)Context, v21, v6, 0);
      v19 = 1;
    }
    else
    {
      NtfsAcquireExclusiveFcb((__int64)Context, v21, v6, 0);
    }
    v12 = 0;
    if ( CurrentStackLocation->MinorFunction == 1 )
    {
      if ( CurrentStackLocation->Parameters.Read.ByteOffset.QuadPart >= *(_QWORD *)(v6 + 24) )
      {
        goto LABEL_27;
      }
    }
    else if ( !FsRtlAreThereWaitingFileLocks(*(PFILE_LOCK *)(v6 + 584)) )
    {
      goto LABEL_27;
    }
    v13 = FsRtlCheckOplock(
            (POPLOCK)(v6 + 88),
            Irp,
            Context,
            (POPLOCK_WAIT_COMPLETE_ROUTINE)NtfsOplockComplete,
            (POPLOCK_FS_PREPOST_IRP)NtfsPrePostIrp);
    v12 = v13;
    if ( NtfsStatusDebugFlags )
    {
      if ( !v13 )
      {
        goto LABEL_28;
      }
      if ( v13 != 294
        && v13 - 298 > 1
        && v13 < 0xFFFFFFED
        && v13 != -1073741608
        && v13 != -1073741802
        && v13 != -1073741807
        && v13 + 2147483643 > 1
        && v13 != 259 )
      {
        NtfsStatusTraceAndDebugInternal(0LL, v13, 0x1503E8u);
      }
    }
LABEL_27:
    if ( v12 )
    {
      v14 = v19;
LABEL_57:
      if ( v20 )
      {
        _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 584) + 88LL));
      }
      if ( v14 )
      {
        NtfsReleaseFcbEx((__int64)Context, v21, 0);
      }
      ObfDereferenceObject(Object);
      return v12;
    }
LABEL_28:
    if ( !*(_QWORD *)(v6 + 584) )
    {
      NtfsCreateFileLock(v6, 1);
    }
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(v6 + 584) + 88LL));
    v20 = 1;
    v14 = v19;
    if ( v19 )
    {
      NtfsReleaseFcbEx((__int64)Context, v21, 0);
      v14 = 0;
    }
    v12 = FsRtlProcessFileLock(*(PFILE_LOCK *)(v6 + 584), Irp, 0LL);
    if ( NtfsStatusDebugFlags
      && v12
      && v12 != 294
      && v12 - 298 > 1
      && v12 < 0xFFFFFFED
      && v12 != -1073741608
      && v12 != -1073741802
      && v12 != -1073741807
      && v12 + 2147483643 > 1
      && v12 != 259 )
    {
      NtfsStatusTraceAndDebugInternal(0LL, v12, 0x150410u);
    }
    if ( (*(_DWORD *)(*(_QWORD *)(v6 + 192) + 4LL) & 0x4000005) == 1
      && *(_WORD *)v6 == 1797
      && FsRtlOplockIsFastIoPossible((POPLOCK)(v6 + 88)) )
    {
      if ( !*(_DWORD *)(v6 + 452) )
      {
        v15 = *(_QWORD *)(v6 + 584);
        if ( !v15 || !*(_BYTE *)(v15 + 16) )
        {
          v16 = *(_QWORD *)(v6 + 192);
          if ( (*(_DWORD *)(v16 + 4) & 0x2000000) == 0
            && (*(_DWORD *)(v6 + 512) & 0x4000000) == 0
            && !*(_QWORD *)(v6 + 528)
            && !*(_QWORD *)(v16 + 40) )
          {
            v9 = 1;
          }
        }
      }
    }
    else
    {
      v9 = 0;
    }
    *(_BYTE *)(v6 + 5) = v9;
    NtfsExtendedCompleteRequestInternal((__int64)Context, 0LL, 0, 0, 1);
    goto LABEL_57;
  }
LABEL_74:
  v12 = -1073741811;
  if ( NtfsStatusDebugFlags )
  {
    NtfsStatusTraceAndDebugInternal((__int64)Context, 0xC000000D, 0x150396u);
  }
  NtfsExtendedCompleteRequestInternal((__int64)Context, (__int64)Irp, -1073741811, Irp != 0LL, 0);
  if ( NtfsStatusDebugFlags )
  {
    v18 = 1377175;
    goto LABEL_68;
  }
  return v12;
}
