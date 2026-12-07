/*
 * XREFs of IovInitAiDb
 * Callers:
 *     ViIovInitialization
 * Callees:
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     IovExpandAiDbRawEntries
 *     memset_0
 *     VfIsRuleClassEnabled
 */

__int64 IovInitAiDb()
{
  PRTL_AVL_TABLE v0; // rbx

  if ( VfIsRuleClassEnabled(0x35u)
    && KernelVerifier == 1
    && (IovAiDb = (PRTL_AVL_TABLE)ExAllocatePool2(POOL_FLAG_NON_PAGED|POOL_FLAG_TAGGED_VA, 0xC0uLL, 'tIoI')) != 0LL
    && (int)IovExpandAiDbRawEntries() >= 0 )
  {
    v0 = IovAiDb;
    memset_0(IovAiDb, 0, sizeof(RTL_AVL_TABLE));
    v0->BalancedRoot.Parent = &v0->BalancedRoot;
    v0->CompareRoutine = (_RTL_GENERIC_COMPARE_RESULTS (__fastcall *)(_RTL_AVL_TABLE *, void *, void *))IovAiDbNodeCompare;
    v0->AllocateRoutine = (void *(__fastcall *)(_RTL_AVL_TABLE *, unsigned int))IovAiDbNodeAlloc;
    v0->FreeRoutine = (void (__fastcall *)(_RTL_AVL_TABLE *, void *))IovAiDbNodeFree;
    _InterlockedExchange(&IovAiDbInitialized, 1);
  }
  else if ( IovAiDb )
  {
    ExFreePoolWithTag(IovAiDb, 0);
    IovAiDb = 0LL;
  }
  return 0LL;
}
