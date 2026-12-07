/*
 * XREFs of MiCheckKernelShadow
 * Callers:
 *     MiCheckRelevantKernelShadows
 * Callees:
 *     MiReadWriteAnyLevelShadowPte
 *     MiVaToPfnEx
 */

__int64 __fastcall MiCheckKernelShadow(char a1, unsigned __int64 a2, __int64 a3)
{
  unsigned __int64 v5; // rdi
  unsigned __int64 v6; // r12
  __int64 v7; // rbp
  __int64 v8; // rsi
  ULONG_PTR BugCheckParameter4; // rax
  ULONG_PTR v10; // rbx

  v5 = ((a2 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v6 = (((a2 + a3 - 1) >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL;
  v7 = 0xFFFFFFFFLL;
  v8 = 0LL;
  while ( v5 <= v6 )
  {
    BugCheckParameter4 = MiReadWriteAnyLevelShadowPte(v5, 0, 0, *(__int64 *)&RtlpInterceptorRoutines);
    v10 = BugCheckParameter4;
    if ( (BugCheckParameter4 & 1) == 0 )
    {
      if ( (a1 & 8) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x1302uLL, v5, BugCheckParameter4, BugCheckParameter4);
      }
      return v8 + a2;
    }
    if ( MiVaToPfnEx(v8 + a2) != ((BugCheckParameter4 >> 12) & 0xFFFFFFFFFFLL) )
    {
      if ( (a1 & 8) == 0 )
      {
        KeBugCheckEx(0x1Au, 0x1303uLL, v5, v10, v10);
      }
      return v8 + a2;
    }
    v5 += 8LL;
    v8 += 4096LL;
  }
  return v7;
}
