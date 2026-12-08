/*
 * XREFs of IopLiveDumpTraceMmDuplicateMemoryFailure
 * Callers:
 *     IopLiveDumpCaptureMemoryPages
 *     IopLiveDumpEstimateMemoryPages
 * Callees:
 *     __security_check_cookie
 *     IopLiveDumpIsTracingEnabled
 *     IopLiveDumpTrace
 */

char __fastcall IopLiveDumpTraceMmDuplicateMemoryFailure(__int64 a1, int a2)
{
  char result; // al
  BOOL v3; // [rsp+20h] [rbp-38h] BYREF
  int *v4; // [rsp+28h] [rbp-30h]
  __int64 v5; // [rsp+30h] [rbp-28h]
  BOOL *v6; // [rsp+38h] [rbp-20h]
  __int64 v7; // [rsp+40h] [rbp-18h]
  int v8; // [rsp+68h] [rbp+10h] BYREF

  v8 = a2;
  v3 = a2 == 258;
  result = IopLiveDumpIsTracingEnabled();
  if ( result )
  {
    v5 = 4LL;
    v4 = &v8;
    v7 = 4LL;
    v6 = &v3;
    return IopLiveDumpTrace();
  }
  return result;
}
