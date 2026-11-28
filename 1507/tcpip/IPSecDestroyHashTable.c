/*
 * XREFs of IPSecDestroyHashTable @ 0x1C0201F68
 * Callers:
 *     IPSecShutdownNsConnectionModule @ 0x1C01739E0 (IPSecShutdownNsConnectionModule.c)
 *     IPSecCreateHashTable @ 0x1C01F1824 (IPSecCreateHashTable.c)
 *     IPSecShutDownSaStoreModule @ 0x1C0202DD0 (IPSecShutDownSaStoreModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1C00916D8 (WfpNamedPoolFree.c)
 */

void *__fastcall IPSecDestroyHashTable(void **a1)
{
  void *result; // rax
  PVOID v3; // [rsp+30h] [rbp+8h] BYREF

  result = *a1;
  v3 = result;
  if ( result )
    result = (void *)WfpNamedPoolFree(0x74687449u, &v3);
  *a1 = 0LL;
  return result;
}
