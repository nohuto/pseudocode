/*
 * XREFs of _lambda_77a8d94a863a694091a561f55d267ac4_::_lambda_invoker_cdecl_ @ 0x18059BF50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall lambda_77a8d94a863a694091a561f55d267ac4_::_lambda_invoker_cdecl_(HWND a1, __int64 a2)
{
  DWORD dwProcessId; // [rsp+38h] [rbp+10h] BYREF
  int v6; // [rsp+40h] [rbp+18h] BYREF

  dwProcessId = 0;
  GetWindowThreadProcessId(a1, &dwProcessId);
  if ( *(_DWORD *)(a2 + 8) == dwProcessId )
  {
    if ( IsWindowVisible(a1) )
    {
      v6 = 0;
      if ( (unsigned int)GetWindowBand(a1, &v6) )
      {
        if ( v6 == 1 )
          **(_QWORD **)a2 = a1;
      }
    }
  }
  return **(_QWORD **)a2 == 0LL;
}
