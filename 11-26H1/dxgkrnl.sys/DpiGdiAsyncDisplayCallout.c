/*
 * XREFs of DpiGdiAsyncDisplayCallout
 * Callers:
 *     ?SubmitBatch@DXGDISPLAYCALLOUTQUEUE@@QEAAJPEAU_LIST_ENTRY@@_K@Z
 *     ?SubmitSingleEntry@DXGDISPLAYCALLOUTQUEUE@@QEAAJPEAUDISPLAY_CALLOUT_ENTRY@@_K@Z
 *     _lambda_d63c6bf95140f8fcb5646e9cb4f63db9_::operator()
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiGdiAsyncDisplayCallout(__int64 a1)
{
  _IO_WORKITEM *WorkItem; // rdi
  unsigned int v3; // ebx
  _BYTE *Pool2; // rax

  WorkItem = IoAllocateWorkItem(g_pDriverObject);
  if ( WorkItem )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 0x10uLL, 'trpD');
    if ( Pool2 )
    {
      v3 = 0;
      *(_QWORD *)Pool2 = a1;
      Pool2[8] = 1;
      IoQueueWorkItemEx(WorkItem, DpiGdiHandleAsyncDisplayCallout, DelayedWorkQueue, Pool2);
    }
    else
    {
      IoFreeWorkItem(WorkItem);
      v3 = -1073741670;
      WdLogSingleEntry1(6LL, -1073741670LL);
      WdLogGlobalForLineNumber = 278;
    }
  }
  else
  {
    v3 = -1073741670;
    WdLogSingleEntry1(6LL, -1073741670LL);
    WdLogGlobalForLineNumber = 265;
  }
  return v3;
}
