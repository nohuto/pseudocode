/*
 * XREFs of IovExpandIrpTracker
 * Callers:
 *     VfBeforeCallDriver
 *     ViIovInitialization
 * Callees:
 *     ExAllocatePool2
 *     RtlpInterlockedPushEntrySList
 */

char IovExpandIrpTracker()
{
  _SLIST_ENTRY *Pool2; // rax
  _SLIST_ENTRY *v1; // rbx
  int v2; // edi

  Pool2 = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED|POOL_FLAG_TAGGED_VA, 0x10000uLL, 'PvoI');
  v1 = Pool2;
  if ( Pool2 )
  {
    RtlpInterlockedPushEntrySList(&IovIrpTrackerPageHead, Pool2);
    v2 = 4095;
    do
    {
      RtlpInterlockedPushEntrySList(&IovIrpTrackerHead, ++v1);
      --v2;
    }
    while ( v2 );
    LOBYTE(Pool2) = 1;
  }
  return (char)Pool2;
}
