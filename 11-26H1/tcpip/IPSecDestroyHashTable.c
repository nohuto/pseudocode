/*
 * XREFs of IPSecDestroyHashTable @ 0x14026DC04
 * Callers:
 *     IPSecShutdownNsConnectionModule @ 0x14019D494 (IPSecShutdownNsConnectionModule.c)
 *     IPSecCreateHashTable @ 0x14026DB7C (IPSecCreateHashTable.c)
 *     IPSecShutDownSaStoreModule @ 0x14026E0DC (IPSecShutDownSaStoreModule.c)
 * Callees:
 *     WfpNamedPoolFree @ 0x1400ED840 (WfpNamedPoolFree.c)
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
