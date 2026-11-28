/*
 * XREFs of NtfsOplockPrePostIrp @ 0x1C0171360
 * Callers:
 *     <none>
 * Callees:
 *     NtfsCleanupIrpContext @ 0x1C000ECC0 (NtfsCleanupIrpContext.c)
 *     NtfsReleaseFcb @ 0x1C000F4D0 (NtfsReleaseFcb.c)
 *     memmove @ 0x1C0025F40 (memmove.c)
 */

void __fastcall NtfsOplockPrePostIrp(_DWORD *Context, _QWORD *Irp)
{
  __int64 v3; // rbx
  __int64 v4; // rsi
  const void *v5; // rdx
  void *v6; // rcx
  void *v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rdx
  __int64 v11; // rdx
  PIRP TopLevelIrp; // rax

  Context[1] &= ~0x20000000u;
  v3 = *((_QWORD *)Context + 21);
  *((_QWORD *)Context + 9) = Irp;
  v4 = Irp[23];
  v5 = *(const void **)(v3 + 40);
  v6 = *(void **)(v3 + 8);
  if ( v5 != v6 && v5 )
  {
    memmove(v6, v5, *(unsigned __int16 *)(v3 + 34));
    ExFreePoolWithTag(*(PVOID *)(v3 + 40), 0);
    *(_QWORD *)(v3 + 40) = 0LL;
  }
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 16LL) = *(_DWORD *)(v3 + 56);
  *(_DWORD *)(*(_QWORD *)(*(_QWORD *)(v4 + 8) + 8LL) + 20LL) = *(_DWORD *)(v3 + 60);
  *(_DWORD *)(*(_QWORD *)(v4 + 8) + 16LL) = *(_DWORD *)(v3 + 64);
  v7 = *(void **)(v3 + 24);
  if ( v7 && *(void **)(v3 + 8) != v7 )
  {
    ExFreePoolWithTag(v7, 0);
    *(_QWORD *)(v3 + 24) = 0LL;
  }
  v8 = *(_QWORD *)(v3 + 136);
  if ( v8 )
  {
    FsRtlAcquireHeaderMutex(*(_QWORD *)(v8 + 24) + 104LL);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v3 + 136) + 24LL) + 144LL));
    --*(_DWORD *)(*(_QWORD *)(v3 + 136) + 192LL);
    _InterlockedIncrement((volatile signed __int32 *)(*(_QWORD *)(*(_QWORD *)(v3 + 136) + 24LL) + 144LL));
    FsRtlReleaseHeaderMutex(*(_QWORD *)(*(_QWORD *)(v3 + 136) + 24LL) + 104LL);
    *(_QWORD *)(v3 + 136) = 0LL;
  }
  if ( (*(_DWORD *)(v3 + 160) & 0x400) != 0 )
  {
    v9 = *(_QWORD *)(v3 + 144);
    if ( !v9 || (v10 = *(_QWORD *)(v9 + 168), v10 == *(_QWORD *)(v3 + 112)) )
    {
      v11 = *(_QWORD *)(v3 + 112);
      if ( v11 )
      {
        NtfsReleaseFcb((__int64)Context, v11);
        *(_QWORD *)(v3 + 112) = 0LL;
      }
    }
    else
    {
      NtfsReleaseFcb((__int64)Context, v10);
    }
  }
  if ( (*(_DWORD *)(v3 + 160) & 0x800) != 0 )
    ExReleaseResourceLite((PERESOURCE)(*((_QWORD *)Context + 8) + 2176LL));
  if ( !*(_QWORD *)(v3 + 72) && (Context[2] & 0x100000) != 0 )
  {
    TopLevelIrp = IoGetTopLevelIrp();
    *((_QWORD *)TopLevelIrp + 4) = 0LL;
    if ( !*((_BYTE *)TopLevelIrp + 3) )
    {
      *((_DWORD *)TopLevelIrp + 1) = 0;
      IoSetTopLevelIrp(*((PIRP *)TopLevelIrp + 3));
    }
    Context[2] &= ~0x100000u;
  }
  Context[1] |= 0x400u;
  NtfsCleanupIrpContext((__int64)Context, 0LL);
  *(_OWORD *)(*(_QWORD *)(v3 + 48) + 88LL) = *(_OWORD *)v3;
}
