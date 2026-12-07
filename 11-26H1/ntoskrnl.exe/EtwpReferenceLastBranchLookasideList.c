/*
 * XREFs of EtwpReferenceLastBranchLookasideList
 * Callers:
 *     EtwpUpdateLastBranchTracingHalState
 * Callees:
 *     ExAllocatePool2
 *     RtlpInterlockedPushEntrySList
 */

_SLIST_ENTRY *EtwpReferenceLastBranchLookasideList()
{
  SIZE_T v0; // rdi
  int v1; // ebx
  _SLIST_ENTRY *result; // rax

  v0 = (unsigned int)(24 * EtwpLastBranchStackSize + 16);
  v1 = 2 * KeNumberProcessors_0 * _InterlockedIncrement((volatile signed __int32 *)&qword_140E28B40);
  do
  {
    result = (_SLIST_ENTRY *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v0, 'xwtE');
    if ( !result )
    {
      break;
    }
    RtlpInterlockedPushEntrySList(&EtwpLastBranchLookAsideList, result);
    result = (_SLIST_ENTRY *)(unsigned int)_InterlockedIncrement((_DWORD *)&qword_140E28B40 + 1);
  }
  while ( (int)result < v1 );
  return result;
}
