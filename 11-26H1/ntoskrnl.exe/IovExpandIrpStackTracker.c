/*
 * XREFs of IovExpandIrpStackTracker
 * Callers:
 *     VfBeforeCallDriver
 *     ViIovInitialization
 * Callees:
 *     ExAllocatePool2
 *     RtlpInterlockedPushEntrySList
 */

char IovExpandIrpStackTracker()
{
  _SLIST_ENTRY *Pool2; // rax
  _SLIST_ENTRY *v1; // rbx
  int v2; // edi

  Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED|POOL_FLAG_TAGGED_VA, 0x10000uLL, 'SvoI');
  v1 = Pool2;
  if ( Pool2 )
  {
    RtlpInterlockedPushEntrySList(&IovIrpStackTrackerPageHead, Pool2);
    v2 = 2047;
    do
    {
      v1 += 2;
      RtlpInterlockedPushEntrySList(&IovIrpStackTrackerHead, v1);
      --v2;
    }
    while ( v2 );
    LOBYTE(Pool2) = 1;
  }
  return (char)Pool2;
}
