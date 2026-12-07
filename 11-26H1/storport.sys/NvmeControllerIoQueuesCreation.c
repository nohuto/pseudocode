/*
 * XREFs of NvmeControllerIoQueuesCreation
 * Callers:
 *     NvmeControllerInitPhase2
 * Callees:
 *     NvmeControllerIoCompletionQueueCreate
 *     NvmeControllerIoSubmissionQueueCreate
 */

__int64 __fastcall NvmeControllerIoQueuesCreation(__int64 a1, char a2)
{
  __int64 result; // rax

  result = NvmeControllerIoCompletionQueueCreate(a1, a2);
  if ( (int)result >= 0 )
  {
    result = NvmeControllerIoSubmissionQueueCreate(a1, a2);
    if ( (int)result < 0 )
    {
      *(_DWORD *)(a1 + 1192) = 22;
    }
  }
  else
  {
    *(_DWORD *)(a1 + 1192) = 23;
  }
  return result;
}
