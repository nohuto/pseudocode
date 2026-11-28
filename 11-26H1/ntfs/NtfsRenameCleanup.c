/*
 * XREFs of NtfsRenameCleanup @ 0x14018507C
 * Callers:
 *     NtfsRenameOplockPrePostIrp @ 0x1400D32C0 (NtfsRenameOplockPrePostIrp.c)
 *     NtfsRenameToPrivateDir @ 0x140183C9C (NtfsRenameToPrivateDir.c)
 *     NtfsSetLinkInfo @ 0x1401ADD90 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x1401FB090 (NtfsSetRenameInfo.c)
 * Callees:
 *     NtfsReleasePagingResourcePriv @ 0x14000B0E0 (NtfsReleasePagingResourcePriv.c)
 *     NtfsReleaseFcbEx @ 0x14000D580 (NtfsReleaseFcbEx.c)
 */

void __fastcall NtfsRenameCleanup(__int64 a1)
{
  __int64 v1; // rbx
  char v3; // al
  __int64 v4; // rsi
  void *v5; // rcx

  v1 = *(_QWORD *)a1;
  if ( *(_QWORD *)a1 )
  {
    v3 = *(_BYTE *)(a1 + 40);
    v4 = *(_QWORD *)(v1 + 104);
    if ( (v3 & 4) != 0 )
    {
      NtfsReleaseFcbEx(*(_QWORD *)a1, *(_QWORD *)(*(_QWORD *)(v4 + 152) + 184LL), 0);
      *(_BYTE *)(a1 + 40) &= ~4u;
      v3 = *(_BYTE *)(a1 + 40);
    }
    if ( (v3 & 1) != 0 )
    {
      NtfsReleaseFcbEx(v1, *(_QWORD *)(*(_QWORD *)(v4 + 160) + 184LL), 0);
      *(_BYTE *)(a1 + 40) &= ~1u;
    }
    if ( *(_BYTE *)(a1 + 46) )
    {
      NtfsReleaseFcbEx(v1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a1 + 8) + 320LL) + 80LL) + 184LL), 0);
      *(_BYTE *)(a1 + 46) = 0;
    }
    if ( (*(_BYTE *)(a1 + 40) & 0x10) != 0 )
    {
      ExAcquirePushLockSharedEx(v4 + 656, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(a1 + 16) + 28LL));
      ExReleasePushLockEx(v4 + 656, 0LL);
      *(_BYTE *)(a1 + 40) &= ~0x10u;
    }
    if ( (*(_BYTE *)(a1 + 42) & 0x40) != 0 )
    {
      ExReleaseResourceLite((PERESOURCE)(v4 + 10688));
      *(_BYTE *)(a1 + 42) &= ~0x40u;
    }
    if ( (*(_BYTE *)(a1 + 40) & 2) != 0 )
    {
      NtfsReleasePagingResourcePriv(a1, *(_QWORD *)(*(_QWORD *)(a1 + 24) + 184LL));
      *(_BYTE *)(a1 + 40) &= ~2u;
    }
    v5 = *(void **)(a1 + 32);
    if ( v5 )
    {
      CcUnpinData(v5);
      *(_QWORD *)(a1 + 32) = 0LL;
    }
  }
}
