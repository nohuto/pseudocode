/*
 * XREFs of __lambda_25495582e01c220b49bc381fe2ef8aa2_::operator()_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall _lambda_25495582e01c220b49bc381fe2ef8aa2_::operator()_::_1_::catch_0(wil *a1, __int64 a2)
{
  _DWORD *v2; // rbx

  v2 = *(_DWORD **)(*(_QWORD *)(a2 + 112) + 32LL);
  *v2 = wil::ResultFromCaughtException(a1);
  return 0LL;
}
