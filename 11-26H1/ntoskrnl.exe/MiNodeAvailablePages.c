/*
 * XREFs of MiNodeAvailablePages
 * Callers:
 *     MiAddPhysicalMemoryChunks
 *     MiLogSlabEntryAllocateFailure
 * Callees:
 *     MiNodeFreeZeroPages
 */

__int64 __fastcall MiNodeAvailablePages(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 i; // bl
  __int64 j; // rax
  __int64 v5; // rcx

  v1 = 0LL;
  for ( i = 0; i < (unsigned __int8)byte_140E2DAD8; ++i )
  {
    v1 += MiNodeFreeZeroPages(a1, i, 0x80000);
    for ( j = 0LL; j != 8; ++j )
    {
      v5 = 88 * j;
      v1 += *(_QWORD *)(704LL * i + v5 + a1 + 4176);
    }
  }
  return v1;
}
