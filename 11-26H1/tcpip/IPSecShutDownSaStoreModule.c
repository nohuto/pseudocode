/*
 * XREFs of IPSecShutDownSaStoreModule @ 0x14026E0DC
 * Callers:
 *     IPSecUnInitAllModules @ 0x1402699A8 (IPSecUnInitAllModules.c)
 * Callees:
 *     IPSecDestroyHashTable @ 0x14026DC04 (IPSecDestroyHashTable.c)
 *     IPsecVisitHashTableEntries @ 0x14026DCE0 (IPsecVisitHashTableEntries.c)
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
  if ( qword_140230B10 )
  {
    result = IPSecDestroyHashTable((void **)&qword_140230B10);
    qword_140230B10 = 0LL;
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
