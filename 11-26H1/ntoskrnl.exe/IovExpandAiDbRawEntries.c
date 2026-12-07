/*
 * XREFs of IovExpandAiDbRawEntries
 * Callers:
 *     IovAiDbNodeAlloc
 *     IovInitAiDb
 * Callees:
 *     ExAllocatePool2
 *     RtlpInterlockedPushEntrySList
 */

__int64 IovExpandAiDbRawEntries()
{
  _SLIST_ENTRY *Pool2; // rax
  _SLIST_ENTRY *v1; // rbx
  int v3; // edi

  Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED|POOL_FLAG_TAGGED_VA, 0x10000uLL, 'PvoI');
  v1 = Pool2;
  if ( !Pool2 )
  {
    return 3221225626LL;
  }
  RtlpInterlockedPushEntrySList(&IovAiResourcePageHead, Pool2);
  v3 = 1023;
  do
  {
    v1 += 4;
    RtlpInterlockedPushEntrySList(&IovAiResourceHead, v1);
    --v3;
  }
  while ( v3 );
  return 0LL;
}
