/*
 * XREFs of ?CommitSlot@?$CSectionBitmapAllocator@$0BLAAA@$0BLA@@NSInstrumentation@@AEAA_NI@Z
 * Callers:
 *     ?Allocate@?$CSectionBitmapAllocator@$0BLAAA@$0BLA@@NSInstrumentation@@QEAAPEAXXZ
 * Callees:
 *     memset
 */

char __fastcall NSInstrumentation::CSectionBitmapAllocator<110592,432>::CommitSlot(__int64 a1, unsigned int a2)
{
  unsigned int v3; // ecx
  unsigned int v4; // edx
  void *v5; // rdi

  v3 = *(_DWORD *)(a1 + 36);
  if ( v3 < 0x1B )
  {
    v4 = a2 / 9;
    if ( v4 >= v3 )
    {
      v5 = (void *)((v4 << 12) + (*(_QWORD *)(a1 + 8) ^ *(_QWORD *)(a1 + 16)));
      if ( (int)MmCommitSessionMappedView((__int64)v5, 4096LL) < 0 )
      {
        return 0;
      }
      memset(v5, 0, 0x1000uLL);
      ++*(_DWORD *)(a1 + 36);
    }
  }
  return 1;
}
