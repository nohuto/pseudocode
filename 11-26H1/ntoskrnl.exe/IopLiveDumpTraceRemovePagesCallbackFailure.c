/*
 * XREFs of IopLiveDumpTraceRemovePagesCallbackFailure
 * Callers:
 *     IopLiveDumpCallRemovePagesCallbacks
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char __fastcall IopLiveDumpTraceRemovePagesCallbackFailure(__int64 a1, __int64 a2, int a3)
{
  char result; // al
  int v4; // edx
  __int64 v5; // rcx
  __int64 v6; // [rsp+20h] [rbp-38h] BYREF
  int v7; // [rsp+28h] [rbp-30h]
  int v8; // [rsp+2Ch] [rbp-2Ch]
  int *v9; // [rsp+30h] [rbp-28h]
  __int64 v10; // [rsp+38h] [rbp-20h]
  int v11; // [rsp+70h] [rbp+18h] BYREF

  v11 = a3;
  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    v6 = v5;
    v7 = v4;
    v9 = &v11;
    v8 = 0;
    v10 = 4LL;
    return IopLiveDumpTrace((__int64)LIVEDUMP_EVENT_SIZING_WORKFLOW_REMOVEPAGES_CALLBACK_FAILURE, 2LL, (__int64)&v6);
  }
  return result;
}
