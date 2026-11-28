/*
 * XREFs of NtfsPurgeKernelEaWhenUsnIsDisabled @ 0x140182410
 * Callers:
 *     NtfsPostUsnChangeWithOverrideOption @ 0x140181C50 (NtfsPostUsnChangeWithOverrideOption.c)
 *     TxfWriteUsnRecordsAtCommitHelper @ 0x1401C0068 (TxfWriteUsnRecordsAtCommitHelper.c)
 * Callees:
 *     NtfsCheckpointCurrentTransaction @ 0x14016A0D0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsPurgeKernelEA @ 0x1401828BC (NtfsPurgeKernelEA.c)
 */

void __fastcall NtfsPurgeKernelEaWhenUsnIsDisabled(__int64 a1, __int64 a2, int a3)
{
  char v3; // bl
  char v6; // di
  int v7; // eax
  __int64 v8; // rcx
  struct _ERESOURCE *v9; // rcx

  v3 = a3;
  v6 = 0;
  if ( (*(_BYTE *)(a1 + 32) || (*(_DWORD *)(*(_QWORD *)(a1 + 208) + 196LL) & 0x100) == 0)
    && (a3 & 0x100007) != 0
    && (a3 & 0x200) == 0 )
  {
    v7 = *(_DWORD *)(a2 + 4);
    if ( (v7 & 0x20000000) != 0 || (v7 & 0x10000000) == 0 )
    {
      v8 = *(_WORD *)a2 == 1794 ? a2 : *(_QWORD *)(a2 + 184);
      ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v8 + 104) + 64LL), 1u);
      v6 = 1;
      if ( (unsigned __int8)NtfsPurgeKernelEA(a1, a2) )
      {
        if ( *(_BYTE *)(a1 + 32) != 6 && (v3 & 3) != 0 )
          NtfsCheckpointCurrentTransaction(a1);
      }
    }
  }
  if ( v6 )
  {
    if ( *(_WORD *)a2 == 1794 )
      v9 = (struct _ERESOURCE *)(*(_QWORD *)(a2 + 104) + 64LL);
    else
      v9 = *(struct _ERESOURCE **)(a2 + 8);
    ExReleaseResourceLite(v9);
  }
}
