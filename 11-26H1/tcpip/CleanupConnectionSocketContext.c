/*
 * XREFs of CleanupConnectionSocketContext @ 0x1401BF360
 * Callers:
 *     CreatePartition @ 0x1401BF0DC (CreatePartition.c)
 * Callees:
 *     FseDereference @ 0x1401BCC08 (FseDereference.c)
 */

void __fastcall CleanupConnectionSocketContext(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rcx

  LOBYTE(a3) = 1;
  LOBYTE(a2) = 1;
  ExDeleteTimer(*(_QWORD *)(a1 + 200), a2, a3, 0LL);
  v4 = *(_QWORD *)(a1 + 160) + 88LL;
  *(_QWORD *)(a1 + 160) = 0LL;
  FseDereference(v4);
  ExFreePoolWithTag((PVOID)(a1 - 8), 0x63537346u);
}
