/*
 * XREFs of CleanupListeningSocketContext
 * Callers:
 *     <none>
 * Callees:
 *     FseFreePreAllocatedSocketOpContext
 */

void __fastcall CleanupListeningSocketContext(__int64 a1)
{
  __int64 i; // rbx

  for ( i = 0LL; i != 2; ++i )
  {
    FseFreePreAllocatedSocketOpContext(*(PVOID *)(a1 + 8 * i + 72));
  }
  ExFreePoolWithTag((PVOID)(a1 - 8), 'cSsF');
}
