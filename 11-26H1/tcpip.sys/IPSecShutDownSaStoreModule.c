/*
 * XREFs of IPSecShutDownSaStoreModule
 * Callers:
 *     IPSecUnInitAllModules
 * Callees:
 *     IPSecDestroyHashTable
 *     IPsecVisitHashTableEntries
 */

void *IPSecShutDownSaStoreModule()
{
  void *result; // rax

  if ( qword_140230B00 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteInboundSaHashTableVisitor, (_DWORD *)qword_140230B00);
    result = IPSecDestroyHashTable((void **)&qword_140230B00);
    qword_140230B00 = 0LL;
  }
  if ( qword_140230B08 )
  {
    result = IPSecDestroyHashTable((void **)&qword_140230B08);
    qword_140230B08 = 0LL;
  }
  if ( qword_140230B10[0] )
  {
    result = IPSecDestroyHashTable((void **)qword_140230B10);
    qword_140230B10[0] = 0LL;
  }
  if ( qword_140230B20 )
  {
    result = IPSecDestroyHashTable((void **)&qword_140230B20);
    qword_140230B20 = 0LL;
  }
  if ( qword_140230B18 )
  {
    IPsecVisitHashTableEntries((void (*)(void))IPsecDeleteOutboundSaHashTableVisitor, (_DWORD *)qword_140230B18);
    result = IPSecDestroyHashTable((void **)&qword_140230B18);
    qword_140230B18 = 0LL;
  }
  return result;
}
