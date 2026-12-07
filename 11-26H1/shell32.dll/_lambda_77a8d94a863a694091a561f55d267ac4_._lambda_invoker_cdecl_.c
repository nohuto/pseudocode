/*
 * XREFs of _lambda_77a8d94a863a694091a561f55d267ac4_::_lambda_invoker_cdecl_
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall lambda_77a8d94a863a694091a561f55d267ac4_::_lambda_invoker_cdecl_(HWND a1, __int64 a2)
{
  __int64 v4; // r8
  DWORD dwProcessId; // [rsp+38h] [rbp+10h] BYREF
  int v7; // [rsp+40h] [rbp+18h] BYREF

  dwProcessId = 0;
  GetWindowThreadProcessId(a1, &dwProcessId);
  if ( *(_DWORD *)(a2 + 8) == dwProcessId )
  {
    if ( IsWindowVisible(a1) )
    {
      v7 = 0;
      if ( (unsigned int)GetWindowBand((__int64)a1, (__int64)&v7, v4) )
      {
        if ( v7 == 1 )
        {
          **(_QWORD **)a2 = a1;
        }
      }
    }
  }
  return **(_QWORD **)a2 == 0LL;
}
