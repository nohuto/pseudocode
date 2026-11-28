/*
 * XREFs of _lambda_1273fa5207a7b92fc9d7f58d473139b2_::_lambda_invoker_cdecl_ @ 0x180362EA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall lambda_1273fa5207a7b92fc9d7f58d473139b2_::_lambda_invoker_cdecl_(__int64 a1, __int64 a2)
{
  __int64 result; // rax

  if ( *(_DWORD *)(a2 + 40) >= 0x20u )
    return 0LL;
  *(_QWORD *)(*(_QWORD *)(a2 + 56) + 8LL * *(unsigned int *)(a2 + 40)) = a1;
  result = 1LL;
  ++*(_DWORD *)(a2 + 40);
  return result;
}
