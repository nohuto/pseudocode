/*
 * XREFs of MmKasanCommitRegion
 * Callers:
 *     KasanTrackAddressNoInline
 * Callees:
 *     MiMakeZeroedPageTablesEx
 */

__int64 __fastcall MmKasanCommitRegion(unsigned __int64 a1, unsigned __int64 a2, int a3)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  int v5; // r8d

  v3 = ((a1 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v4 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v5 = 4656;
  if ( KeGetCurrentIrql() != 2 )
  {
    v5 = 560;
  }
  return (unsigned int)MiMakeZeroedPageTablesEx(v3, v4, v5, 19, a3) == 0 ? 0xC000009A : 0;
}
