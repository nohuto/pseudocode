/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x1C0202DD0
 * Callers:
 *     IPSecUnInitAllModules @ 0x1C01F86B4 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x1C0201F68 (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x1C02020CC (IPsecVisitHashTableEntries.c)
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_1C01C7FC8 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_1C01C7FC8);
    result = IPSecDestroyHashTable((void **)&qword_1C01C7FC8);
    qword_1C01C7FC8 = 0LL;
  }
  if ( qword_1C01C7FD0 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C01C7FD0);
    qword_1C01C7FD0 = 0LL;
  }
  if ( qword_1C01C7FD8[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_1C01C7FD8);
    qword_1C01C7FD8[0] = 0LL;
  }
  if ( qword_1C01C7FE8 )
  {
    result = IPSecDestroyHashTable((void **)&qword_1C01C7FE8);
    qword_1C01C7FE8 = 0LL;
  }
  if ( qword_1C01C7FE0 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_1C01C7FE0);
    result = IPSecDestroyHashTable((void **)&qword_1C01C7FE0);
    qword_1C01C7FE0 = 0LL;
  }
  return result;
}
