/*
 * XREFs of LdrpCheckModule
 * Callers:
 *     LdrpSendPostSnapNotifications
 * Callees:
 *     CompatCachepLookupCdb
 *     LdrpLogInternal
 *     memmove
 *     RtlAllocateHeap_0
 *     RtlFreeHeap_0
 */

unsigned int __fastcall LdrpCheckModule(wchar_t *Src)
{
  unsigned int result; // eax
  __int64 v3; // rbx
  __int64 v4; // rdx
  __int64 v5; // rbp
  SIZE_T v6; // r8
  char *Heap_0; // rax
  char *v8; // rsi
  __int64 v9; // r14

  result = CompatCachepLookupCdb(Src, 16);
  if ( result )
  {
    v3 = -1LL;
    v4 = -1LL;
    do
    {
      ++v4;
    }
    while ( Src[v4] );
    if ( g_pShimmedModuleList )
    {
      v5 = v4 + g_pShimmedModuleListLength + 1;
      v6 = 2 * (v4 + g_pShimmedModuleListLength) + 2;
    }
    else
    {
      v5 = v4 + 2;
      v6 = 2 * v4 + 4;
    }
    Heap_0 = (char *)RtlAllocateHeap_0(NtCurrentPeb()->ProcessHeap, 8u, v6);
    v8 = Heap_0;
    if ( Heap_0 )
    {
      if ( g_pShimmedModuleList )
      {
        v9 = 2 * g_pShimmedModuleListLength;
        memmove(Heap_0, g_pShimmedModuleList, 2 * g_pShimmedModuleListLength);
        do
        {
          ++v3;
        }
        while ( Src[v3] );
        memmove(&v8[v9 + 2], Src, 2 * v3);
        result = RtlFreeHeap_0(NtCurrentPeb()->ProcessHeap, 0, g_pShimmedModuleList);
      }
      else
      {
        do
        {
          ++v3;
        }
        while ( Src[v3] );
        result = (unsigned int)memmove(Heap_0, Src, 2 * v3);
      }
      g_pShimmedModuleList = v8;
      g_pShimmedModuleListLength = v5;
    }
    else
    {
      return (unsigned int)LdrpLogInternal(
                             (__int64)"minkernel\\ldr\\ldrinit.c",
                             3835LL,
                             "LdrpCheckModule",
                             0,
                             "Failed to allocated memory for shimmed module list\n");
    }
  }
  return result;
}
