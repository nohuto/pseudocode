/*
 * XREFs of EmonAllocateCounters
 * Callers:
 *     EmonInitializeProfilingBSP
 * Callees:
 *     HalpMmAllocateMemoryInternal
 *     memset_0
 */

void __fastcall EmonAllocateCounters(__int64 a1, int a2, unsigned int a3)
{
  unsigned int v5; // edi
  char *MemoryInternal; // rax
  char *v7; // r14
  void *v8; // rax
  __int64 v9; // r8
  __int64 i; // rdx
  __int64 v11; // rcx
  char *v12; // rax

  *(_DWORD *)a1 = a2;
  *(_DWORD *)(a1 + 4) = a3;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( a3 )
  {
    v5 = 4 * a3;
    MemoryInternal = (char *)HalpMmAllocateMemoryInternal(4 * a3, 1u);
    v7 = MemoryInternal;
    if ( !MemoryInternal
      || (memset_0(MemoryInternal, 0, v5),
          v5 = 48 * a3,
          v8 = (void *)HalpMmAllocateMemoryInternal(48 * a3, 1u),
          (*(_QWORD *)(a1 + 16) = v8) == 0LL) )
    {
      KeBugCheckEx(0x5Cu, 0x9002uLL, v5, (ULONG_PTR)"minkernel\\hals\\lib\\hwperfcnt\\pc\\emon.c", 0x5C0uLL);
    }
    memset_0(v8, 0, v5);
    v9 = *(_QWORD *)(a1 + 16);
    for ( i = 0LL; (unsigned int)i < a3; *(_QWORD *)(v9 + 8 * v11 + 16) = v12 )
    {
      v11 = 6 * i;
      v12 = &v7[4 * i];
      i = (unsigned int)(i + 1);
      *(_DWORD *)(v9 + 8 * v11 + 28) = 3;
    }
  }
}
