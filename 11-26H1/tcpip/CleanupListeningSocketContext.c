/*
 * XREFs of CleanupListeningSocketContext @ 0x1401BF3D0
 * Callers:
 *     <none>
 * Callees:
 *     FseFreePreAllocatedSocketOpContext @ 0x1401BF90C (FseFreePreAllocatedSocketOpContext.c)
 */

void __fastcall CleanupListeningSocketContext(__int64 a1)
{
  __int64 i; // rbx

  for ( i = 0LL; i != 2; ++i )
    FseFreePreAllocatedSocketOpContext(*(PVOID *)(a1 + 8 * i + 72));
  ExFreePoolWithTag((PVOID)(a1 - 8), 0x63537346u);
}
