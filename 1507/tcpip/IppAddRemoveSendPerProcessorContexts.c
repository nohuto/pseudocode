/*
 * XREFs of IppAddRemoveSendPerProcessorContexts @ 0x1C015A3E0
 * Callers:
 *     NlProcessorAddRemoveHandler @ 0x1C015503C (NlProcessorAddRemoveHandler.c)
 * Callees:
 *     memset @ 0x1C00B4400 (memset.c)
 */

__int64 __fastcall IppAddRemoveSendPerProcessorContexts(unsigned int a1, int a2)
{
  __int64 v2; // rbx
  int v3; // edx
  void *v5; // rcx
  PVOID PoolWithTag; // rax

  v2 = a1;
  if ( a2 )
  {
    v3 = a2 - 1;
    if ( v3 )
    {
      if ( v3 != 1 )
        return 3221225485LL;
      v5 = (void *)*((_QWORD *)SendPerProcessorState + a1);
      if ( v5 )
      {
        ExFreePoolWithTag(v5, 0);
        *((_QWORD *)SendPerProcessorState + v2) = 0LL;
      }
    }
  }
  else
  {
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, 0x5A8uLL, 0x71725049u);
    *((_QWORD *)SendPerProcessorState + v2) = PoolWithTag;
    if ( !PoolWithTag )
      return 3221225626LL;
    memset(PoolWithTag, 0, 0x5A8uLL);
  }
  return 0LL;
}
