/*
 * XREFs of NtfsOplockPrePostIrp @ 0x14025EC80
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x140005300 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseVcb @ 0x14000CFB0 (NtfsReleaseVcb.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 */

void __fastcall NtfsOplockPrePostIrp(_QWORD *Context, _QWORD *Irp)
{
  __int64 v2; // rbx
  __int64 v4; // rcx
  void *v5; // rcx
  __int64 v6; // rcx
  __int64 v7; // rax
  __int64 v8; // rdx
  PIRP TopLevelIrp; // rax
  bool v10; // zf
  _IRP *v11; // rcx
  __int64 v12; // rdx

  v2 = Context[26];
  Context[14] = Irp;
  v4 = Irp[23];
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 16LL) = *(_DWORD *)(v2 + 40);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 20LL) = *(_DWORD *)(v2 + 44);
  *(_DWORD *)(*(_QWORD *)(v4 + 8) + 16LL) = *(_DWORD *)(v2 + 48);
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
        NtfsReleaseFcbEx((__int64)Context, v12, 0);
        *(_QWORD *)(v2 + 96) = 0LL;
      }
    }
    else
    {
      NtfsReleaseFcbEx((__int64)Context, v8, 0);
    }
  }
  if ( (*(_DWORD *)(v2 + 156) & 0x800) != 0 )
  {
    NtfsReleaseVcb((__int64)Context, Context[13]);
    *(_DWORD *)(v2 + 156) &= ~0x800u;
  }
  if ( (!v2 || !*(_QWORD *)(v2 + 56)) && (*((_DWORD *)Context + 3) & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    v10 = *((_BYTE *)TopLevelIrp + 2) == 0;
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( v10 )
    {
      v11 = (_IRP *)*((_QWORD *)TopLevelIrp + 3);
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(v11);
    }
    *((_DWORD *)Context + 3) &= ~0x100000u;
  }
  *((_DWORD *)Context + 1) |= 0x400u;
  NtfsCleanupIrpContext((__int64)Context, 0);
  *(_OWORD *)(*(_QWORD *)(v2 + 32) + 88LL) = *(_OWORD *)v2;
}
