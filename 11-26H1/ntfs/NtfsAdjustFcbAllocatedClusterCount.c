/*
 * XREFs of NtfsAdjustFcbAllocatedClusterCount @ 0x140146A00
 * Callers:
 *     NtfsEncryptDecryptOnline @ 0x1400CD1E4 (NtfsEncryptDecryptOnline.c)
 *     NtfsAllocateClustersPriv @ 0x140143940 (NtfsAllocateClustersPriv.c)
 *     NtfsDeallocateClusters @ 0x14014A5B0 (NtfsDeallocateClusters.c)
 * Callees:
 *     NtfsAdjustStorageReserveClustersUsed @ 0x1401473F0 (NtfsAdjustStorageReserveClustersUsed.c)
 *     NtfsAddStructToRollbackList @ 0x14017E280 (NtfsAddStructToRollbackList.c)
 */

void __fastcall NtfsAdjustFcbAllocatedClusterCount(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rax
  int v7; // edx
  __int64 v8; // rsi
  __int64 v9; // rcx

  if ( *(_BYTE *)(a2 + 38) && a3 )
  {
    v6 = NtfsAddStructToRollbackList(a1, 1827LL, a2, 1LL);
    v7 = *(_DWORD *)(v6 + 4);
    if ( (v7 & 0x200) == 0 )
    {
      *(_BYTE *)(v6 + 93) = *(_BYTE *)(a2 + 38);
      *(_QWORD *)(v6 + 96) = *(_QWORD *)(a2 + 40);
      *(_DWORD *)(v6 + 4) = v7 | 0x200;
    }
    *(_DWORD *)(a1 + 8) |= 1u;
    v8 = *(_QWORD *)(a2 + 96);
    ExAcquireResourceExclusiveLite((PERESOURCE)(v8 + 10792), 1u);
    *(_QWORD *)(a2 + 40) += a3;
    NtfsAdjustStorageReserveClustersUsed(v9, v8, *(unsigned __int8 *)(a2 + 38), a3, 1);
    ExReleaseResourceLite((PERESOURCE)(v8 + 10792));
  }
}
