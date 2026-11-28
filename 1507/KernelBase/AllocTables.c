/*
 * XREFs of AllocTables @ 0x18000CA04
 * Callers:
 *     NlsProcessInitialize @ 0x18000CE88 (NlsProcessInitialize.c)
 * Callees:
 *     memset_0 @ 0x1800791A8 (memset_0.c)
 */

__int64 AllocTables()
{
  memset_0(&TblPtrs, 0, 0xD8uLL);
  P = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
  if ( P )
  {
    qword_1801B8410 = RtlAllocateHeap(NtCurrentPeb()->ProcessHeap, 8u, 0x400uLL);
    if ( qword_1801B8410 )
      return 0LL;
    if ( P )
      RtlFreeHeap(NtCurrentPeb()->ProcessHeap, 0, P);
  }
  return 14LL;
}
