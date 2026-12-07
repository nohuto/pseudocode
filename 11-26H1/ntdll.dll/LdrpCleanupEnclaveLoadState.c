/*
 * XREFs of LdrpCleanupEnclaveLoadState
 * Callers:
 *     LdrLoadEnclaveModule
 *     LdrpDeleteEnclave
 * Callees:
 *     LdrpEnclaveFreeModule
 *     LdrpFreeLoadContext
 *     RtlFreeHeap_0
 */

void __fastcall LdrpCleanupEnclaveLoadState(__int64 a1, int a2)
{
  char *v2; // rsi
  char *v4; // rbx
  __int64 v5; // rdi
  char *v6; // rbp
  void *v7; // r8

  v2 = (char *)(a1 + 96);
  v4 = *(char **)(a1 + 96);
  while ( v4 != v2 )
  {
    v5 = *((_QWORD *)v4 + 22);
    v6 = v4;
    v4 = *(char **)v4;
    if ( v5 )
    {
      v7 = *(void **)(v5 + 88);
      if ( v7 )
      {
        RtlFreeHeap_0(LdrpHeap, 0, v7);
        *(_QWORD *)(v5 + 88) = 0LL;
      }
      LdrpFreeLoadContext(v5);
    }
    if ( a2 < 0 )
    {
      LdrpEnclaveFreeModule(v6);
    }
  }
}
