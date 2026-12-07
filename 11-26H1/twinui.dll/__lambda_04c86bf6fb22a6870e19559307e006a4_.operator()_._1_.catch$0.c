/*
 * XREFs of __lambda_04c86bf6fb22a6870e19559307e006a4_::operator()_::_1_::catch$0
 * Callers:
 *     <none>
 * Callees:
 *     ?ResultFromCaughtException@wil@@YAJXZ
 */

__int64 __fastcall _lambda_04c86bf6fb22a6870e19559307e006a4_::operator()_::_1_::catch_0(wil *a1, __int64 a2)
{
  _DWORD *v2; // rbx

  v2 = *(_DWORD **)(*(_QWORD *)(a2 + 40) + 16LL);
  *v2 = wil::ResultFromCaughtException(a1);
  return 0LL;
}
