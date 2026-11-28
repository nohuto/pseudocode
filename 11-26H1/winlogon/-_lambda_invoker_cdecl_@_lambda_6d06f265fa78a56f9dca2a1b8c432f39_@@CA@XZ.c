/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_6d06f265fa78a56f9dca2a1b8c432f39_@@CA@XZ @ 0x1400A3260
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1400AF010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
int _lambda_6d06f265fa78a56f9dca2a1b8c432f39_::_lambda_invoker_cdecl_(void)
{
  int result; // eax
  BOOL v1; // [rsp+30h] [rbp+8h] BYREF
  LPVOID v2; // [rsp+38h] [rbp+10h] BYREF

  v2 = 0LL;
  v1 = 0;
  result = InitOnceBeginInitialize(&`CandidateAccountManagerPolicyTraceProvider::Instance'::`2'::wrapper, 1u, &v1, &v2);
  if ( result )
  {
    if ( !v1 )
      return (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)v2 + 24LL))(v2, 0LL);
  }
  return result;
}
