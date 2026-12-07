/*
 * XREFs of NtfsOplockPrePostIrp
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext
 *     NtfsReleaseFcbEx
 *     NtfsReleaseVcb
 */

void __fastcall NtfsOplockPrePostIrp(_QWORD *a1, PIRP a2)
{
  __int64 v2; // rbx
  _IO_STACK_LOCATION *CurrentStackLocation; // rcx
  void *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  PIRP TopLevelIrp; // rax
  bool v10; // zf
  _IRP *MasterIrp; // rcx
  __int64 v12; // rdx

  v2 = a1[26];
  a1[14] = a2;
  CurrentStackLocation = a2->Tail.Overlay.CurrentStackLocation;
  *(_DWORD *)(*(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8) + 16LL) = *(_DWORD *)(v2 + 40);
  *(_DWORD *)(*(_QWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 8) + 20LL) = *(_DWORD *)(v2 + 44);
  *(_DWORD *)(CurrentStackLocation->Parameters.WMI.ProviderId + 16) = *(_DWORD *)(v2 + 48);
  v5 = *(void **)(v2 + 24);
  if ( v5 && *(void **)(v2 + 8) != v5 )
  {
    ExFreePoolWithTag(v5, 0);
    *(_QWORD *)(v2 + 24) = 0LL;
  }
  v6 = *(_QWORD *)(v2 + 120);
  if ( v6 )
  {
    FsRtlAcquireHeaderMutex(*(_QWORD *)(v6 + 24) + 120LL, *(_QWORD *)(v6 + 24) + 160LL);
    --*(_DWORD *)(*(_QWORD *)(v2 + 120) + 176LL);
    FsRtlReleaseHeaderMutex(
      *(_QWORD *)(*(_QWORD *)(v2 + 120) + 24LL) + 120LL,
      *(_QWORD *)(*(_QWORD *)(v2 + 120) + 24LL) + 160LL);
    *(_QWORD *)(v2 + 120) = 0LL;
  }
  if ( (*(_DWORD *)(v2 + 156) & 0x400) != 0 )
  {
    v7 = *(_QWORD *)(v2 + 128);
    if ( !v7 || (v8 = *(_QWORD *)(v7 + 184), v8 == *(_QWORD *)(v2 + 96)) )
    {
      v12 = *(_QWORD *)(v2 + 96);
      if ( v12 )
      {
        NtfsReleaseFcbEx((__int64)a1, v12, 0);
        *(_QWORD *)(v2 + 96) = 0LL;
      }
    }
    else
    {
      NtfsReleaseFcbEx((__int64)a1, v8, 0);
    }
  }
  if ( (*(_DWORD *)(v2 + 156) & 0x800) != 0 )
  {
    NtfsReleaseVcb((__int64)a1, a1[13]);
    *(_DWORD *)(v2 + 156) &= ~0x800u;
  }
  if ( (!v2 || !*(_QWORD *)(v2 + 56)) && (*((_DWORD *)a1 + 3) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v10 = LOBYTE(TopLevelIrp->Size) == 0;
    TopLevelIrp->ThreadListEntry.Flink = 0LL;
    if ( v10 )
    {
      MasterIrp = TopLevelIrp->AssociatedIrp.MasterIrp;
      *(_DWORD *)(&TopLevelIrp->Size + 1) = 0;
      IoSetTopLevelIrp(MasterIrp);
    }
    *((_DWORD *)a1 + 3) &= ~0x100000u;
  }
  *((_DWORD *)a1 + 1) |= 0x400u;
  NtfsCleanupIrpContext((__int64)a1, 0);
  *(_OWORD *)(*(_QWORD *)(v2 + 32) + 88LL) = *(_OWORD *)v2;
}
