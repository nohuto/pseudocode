/*
 * XREFs of NtfsIsVolumeDirty
 * Callers:
 *     NtfsUserFsRequest
 * Callees:
 *     memset
 *     NtfsAcquireSharedFcb
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsExtendedCompleteRequestInternal
 *     NtfsLookupInFileRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsIsVolumeDirty(__int64 a1, PIRP a2)
{
  _IO_STACK_LOCATION *CurrentStackLocation; // r14
  _IRP *MasterIrp; // rsi
  PFILE_OBJECT FileObject; // rax
  __int64 FsContext; // r15
  unsigned __int8 *FsContext2; // rax
  __int64 v9; // r14
  int v10; // eax
  __int64 v11; // r9
  __int64 v12; // rcx
  unsigned int v14; // esi
  unsigned int v15; // r8d
  PMDL MdlAddress; // rcx
  _QWORD v17[17]; // [rsp+50h] [rbp-88h] BYREF

  memset(v17, 0, 0x58uLL);
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  MasterIrp = a2->AssociatedIrp.MasterIrp;
  if ( !MasterIrp )
  {
    MdlAddress = a2->MdlAddress;
    if ( !MdlAddress )
    {
      v14 = -1073741592;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC00000E8, 0x1225E6u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741592, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v14;
      }
      v15 = 1189351;
      goto LABEL_28;
    }
    MasterIrp = (_IRP *)((MdlAddress->MdlFlags & 5) != 0
                       ? MdlAddress->MappedSystemVa
                       : MmMapLockedPagesSpecifyCache(MdlAddress, 0, MmCached, 0LL, 0, 0x40000010u));
    if ( !MasterIrp )
    {
      v14 = -1073741670;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1225E0u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741670, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v14;
      }
      v15 = 1189345;
      goto LABEL_28;
    }
  }
  if ( CurrentStackLocation->Parameters.Read.Length < 4 )
  {
    v14 = -1073741811;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x1225F1u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1189362;
    goto LABEL_28;
  }
  *(_DWORD *)&MasterIrp->Type = 0;
  FileObject = CurrentStackLocation->FileObject;
  FsContext = (__int64)FileObject->FsContext;
  if ( FsContext )
  {
    FsContext2 = (unsigned __int8 *)FileObject->FsContext2;
    v9 = *(_QWORD *)(FsContext + 192);
    if ( !FsContext2 )
    {
LABEL_33:
      v14 = -1073741811;
      if ( NtfsStatusDebugFlags )
      {
        NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x122600u);
      }
      NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741811, a2 != 0LL, 0);
      if ( !NtfsStatusDebugFlags )
      {
        return v14;
      }
      v15 = 1189377;
      goto LABEL_28;
    }
    v10 = FsContext2[88];
  }
  else
  {
    v9 = 0LL;
    v10 = 1;
  }
  if ( v10 != 4 )
  {
    goto LABEL_33;
  }
  NtfsAcquireSharedFcb((GUID *)a1, *(_QWORD *)(FsContext + 184), FsContext, 0);
  if ( (*(_DWORD *)(FsContext + 512) & 0x10000) != 0 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(FsContext + 184), 0);
    v14 = -1073741202;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000026E, 0x122611u);
    }
    NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, -1073741202, a2 != 0LL, 0);
    if ( !NtfsStatusDebugFlags )
    {
      return v14;
    }
    v15 = 1189394;
LABEL_28:
    NtfsStatusTraceAndDebugInternal(0LL, v14, v15);
    return v14;
  }
  ExAcquireResourceSharedLite((PERESOURCE)(v9 + 6800), 1u);
  if ( !NtfsLookupInFileRecord(
          a1,
          *(_QWORD *)(*(_QWORD *)(v9 + 192) + 184LL),
          (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 192) + 184LL) + 8LL),
          112LL,
          0LL,
          0LL,
          0,
          0LL,
          0,
          (__int64)v17) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(
      a1,
      2,
      0x1060012262ELL,
      v11,
      (_DWORD *)(*(_QWORD *)(*(_QWORD *)(v9 + 192) + 184LL) + 8LL),
      *(_QWORD *)(*(_QWORD *)(v9 + 192) + 184LL),
      0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, 0x1060012262ELL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000032, 0x12262Eu);
    }
    NtfsRaiseStatusInternal(
      a1,
      -1073741774,
      *(_QWORD *)(*(_QWORD *)(v9 + 192) + 184LL) + 8,
      *(_QWORD *)(*(_QWORD *)(v9 + 192) + 184LL),
      1189422LL);
  }
  v12 = v17[0] + *(unsigned __int16 *)(v17[0] + 20LL);
  if ( (*(_DWORD *)(v9 + 6908) & 7) != 0 )
  {
    *(_DWORD *)&MasterIrp->Type |= 1u;
  }
  if ( (*(_BYTE *)(v12 + 10) & 4) != 0 )
  {
    *(_DWORD *)&MasterIrp->Type |= 2u;
  }
  a2->IoStatus.Information = 4LL;
  ExReleaseResourceLite((PERESOURCE)(v9 + 6800));
  NtfsReleaseFcbEx(a1, *(_QWORD *)(FsContext + 184), 0);
  if ( v17[2] )
  {
    CcUnpinData((PVOID)v17[2]);
    v17[2] = 0LL;
  }
  if ( v17[5] )
  {
    CcUnpinData((PVOID)v17[5]);
    v17[5] = 0LL;
  }
  if ( v17[9] )
  {
    CcUnpinData((PVOID)v17[9]);
    v17[9] = 0LL;
  }
  NtfsExtendedCompleteRequestInternal(a1, (__int64)a2, 0, a2 != 0LL, 1);
  return 0LL;
}
