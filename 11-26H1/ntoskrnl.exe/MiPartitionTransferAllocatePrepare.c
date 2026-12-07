/*
 * XREFs of MiPartitionTransferAllocatePrepare
 * Callers:
 *     MiAllocatePartitionPhysicalPages
 * Callees:
 *     MiAcquireNonPagedResources
 *     MiInitializeDemandCoalesceContext
 */

__int64 __fastcall MiPartitionTransferAllocatePrepare(__int64 a1)
{
  int v1; // ebp
  __int64 v2; // rsi
  unsigned __int64 v3; // rbx
  unsigned int v6; // r12d
  __int64 v7; // r13
  unsigned __int64 v8; // rbx

  v1 = *(_DWORD *)(a1 + 28);
  v2 = 512LL;
  v3 = *(_QWORD *)(a1 + 16);
  if ( (v1 & 0x200) == 0 && (int)MiAcquireNonPagedResources(*(ULONG_PTR **)a1, v3, 0LL, 8LL) < 0 )
  {
    return 3221225626LL;
  }
  v6 = (unsigned __int16)KeNumberNodes;
  if ( (v1 & 1) == 0 )
  {
    v6 = 1;
  }
  v7 = qword_140E2DA50 + 4LL * *(_DWORD *)(a1 + 24) * (unsigned int)(unsigned __int16)KeNumberNodes;
  if ( v3 < 0x40000 )
  {
    if ( v3 < 0x200 )
    {
      v2 = 16LL;
      v8 = v3 >> 4;
      goto LABEL_12;
    }
    goto LABEL_10;
  }
  if ( (v1 & 0x180) == 0 )
  {
LABEL_10:
    v8 = v3 >> 9;
    goto LABEL_12;
  }
  v2 = 0x40000LL;
  v8 = v3 >> 18;
LABEL_12:
  if ( v8 <= 1 )
  {
    v8 = 1LL;
  }
  if ( (v1 & 0x10A2) != 0 || (v1 & 0x200) != 0 )
  {
    *(_DWORD *)(a1 + 80) = 1;
  }
  MiInitializeDemandCoalesceContext((char *)(a1 + 88), v2, v8, *(_DWORD *)(a1 + 80));
  *(_DWORD *)(a1 + 32) = (v1 & 4) != 0 ? 1081345 : 1048577;
  *(_QWORD *)(a1 + 48) = v7;
  *(_QWORD *)(a1 + 40) = 0LL;
  *(_QWORD *)(a1 + 56) = v7 + 4LL * v6;
  return 0LL;
}
