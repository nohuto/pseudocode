/*
 * XREFs of DpiCancelAsyncRequest
 * Callers:
 *     DpiRequestDevicePowerState
 * Callees:
 *     <none>
 */

__int64 __fastcall DpiCancelAsyncRequest(__int64 a1)
{
  _QWORD *v2; // rdx
  __int64 result; // rax
  _QWORD *v4; // rcx

  WdLogSingleEntry3(9LL, a1, *(int *)(a1 + 4152), 0LL);
  v2 = (_QWORD *)(a1 + 4128);
  WdLogGlobalForLineNumber = 109;
  result = *(_QWORD *)(a1 + 4128);
  if ( result )
  {
    if ( *(_QWORD **)(result + 8) != v2 || (v4 = *(_QWORD **)(a1 + 4136), (_QWORD *)*v4 != v2) )
    {
      __fastfail(3u);
    }
    *v4 = result;
    *(_QWORD *)(result + 8) = v4;
    *v2 = 0LL;
  }
  return result;
}
