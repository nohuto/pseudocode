/*
 * XREFs of PopIssueNextState
 * Callers:
 *     PopInvokeSystemStateHandler
 * Callees:
 *     KeYieldProcessorEx
 *     PopHandleNextState
 */

__int64 __fastcall PopIssueNextState(__int64 a1, _DWORD *a2, int a3)
{
  __int64 result; // rax
  _KSCHEDULING_GROUP_POLICY v5; // [rsp+40h] [rbp+18h] BYREF

  _InterlockedExchange((volatile __int32 *)(a1 + 52), 0);
  *(_DWORD *)(a1 + 56) = a3;
  *a2 = 0;
  PopHandleNextState(a1, (__int64)a2);
  v5.Value = 0;
  while ( 1 )
  {
    result = *(unsigned int *)(a1 + 52);
    if ( (_DWORD)result == *(_DWORD *)(a1 + 48) )
    {
      break;
    }
    KeYieldProcessorEx(&v5);
  }
  return result;
}
