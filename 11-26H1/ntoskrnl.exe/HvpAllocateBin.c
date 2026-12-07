/*
 * XREFs of HvpAllocateBin
 * Callers:
 *     HvpAddBin
 *     HvpAddDummyBinToHive
 *     HvpMapHiveImage
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HvpAllocateNonPagedBin
 */

__int64 __fastcall HvpAllocateBin(__int64 a1, __int64 a2, int a3, unsigned int a4, __int64 *a5)
{
  __int64 v5; // rcx
  __int64 v6; // rax

  if ( (*(_DWORD *)(a1 + 160) & 0x2000000) != 0 )
  {
    return HvpAllocateNonPagedBin(a1, a2, a5);
  }
  v5 = (unsigned int)a2;
  LOBYTE(a2) = a3 == 0;
  v6 = guard_dispatch_icall_no_overrides(v5, a2, a4);
  if ( !v6 )
  {
    return 3221225626LL;
  }
  *a5 = v6;
  return 0LL;
}
