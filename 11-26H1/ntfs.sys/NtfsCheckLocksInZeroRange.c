/*
 * XREFs of NtfsCheckLocksInZeroRange
 * Callers:
 *     NtfsZeroRangeInStream
 * Callees:
 *     NtfsRaiseStatusInternal
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCheckLocksInZeroRange(
        PVOID Context,
        PIRP Irp,
        __int64 a3,
        _FILE_OBJECT *a4,
        LARGE_INTEGER *a5,
        ULONG a6)
{
  NTSTATUS v10; // eax
  unsigned int v11; // ebx
  __int64 v13; // rax
  __int64 v14; // rcx
  char v15; // al
  _IO_STACK_LOCATION *v16; // rdx

  v10 = FsRtlCheckOplock((POPLOCK)(a3 + 88), Irp, Context, NtfsOplockComplete, NtfsPrePostIrp);
  v11 = v10;
  if ( !v10 || v10 == STATUS_OPLOCK_BREAK_IN_PROGRESS )
  {
    if ( !*(_BYTE *)(a3 + 5) )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(a3 + 192) + 4LL) & 0x4000005) == 1
        && *(_WORD *)a3 == 1797
        && FsRtlOplockIsFastIoPossible((POPLOCK)(a3 + 88)) )
      {
        if ( *(_DWORD *)(a3 + 452)
          || (v13 = *(_QWORD *)(a3 + 584)) != 0 && *(_BYTE *)(v13 + 16)
          || (v14 = *(_QWORD *)(a3 + 192), (*(_DWORD *)(v14 + 4) & 0x2000000) != 0)
          || (*(_DWORD *)(a3 + 512) & 0x4000000) != 0
          || *(_QWORD *)(a3 + 528)
          || *(_QWORD *)(v14 + 40) )
        {
          v15 = 2;
        }
        else
        {
          v15 = 1;
        }
      }
      else
      {
        v15 = 0;
      }
      *(_BYTE *)(a3 + 5) = v15;
    }
    if ( *(_QWORD *)(a3 + 584) )
    {
      --Irp->CurrentLocation;
      v16 = --Irp->Tail.Overlay.CurrentStackLocation;
      *(_DWORD *)&v16->MajorFunction = 4;
      v16->Parameters.Read.Length = a6;
      v16->Parameters.Create.Options = 0;
      v16->Parameters.Read.ByteOffset = *a5;
      v16->DeviceObject = *(PDEVICE_OBJECT *)(*(_QWORD *)(*(_QWORD *)(a3 + 192) + 248LL) + 8LL);
      v16->FileObject = a4;
      if ( !FsRtlCheckLockForWriteAccess(*(PFILE_LOCK *)(a3 + 584), Irp) )
      {
        v11 = -1073741740;
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(0LL, 0xC0000054, 0x372DDu);
        }
      }
      ++Irp->CurrentLocation;
      ++Irp->Tail.Overlay.CurrentStackLocation;
      if ( v11 )
      {
        if ( NtfsStatusDebugFlags
          && (((v11 - 294) & 0xFFFFFFFA) != 0 || v11 == 295)
          && v11 < 0xFFFFFFED
          && v11 != -1073741608
          && v11 != -1073741802
          && v11 != -1073741807
          && v11 + 2147483643 > 1
          && v11 != 259 )
        {
          NtfsStatusTraceAndDebugInternal((__int64)Context, v11, 0x372F9u);
        }
        NtfsRaiseStatusInternal((__int64)Context, v11, 0, *(_QWORD *)(a3 + 184), 226041LL);
      }
    }
  }
  return v11;
}
