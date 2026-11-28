/*
 * XREFs of ?Run@?$functor_wrapper_other@AEAV_lambda_f7b635380627b618499f66d304958878_@@J@details@wil@@UEAAJXZ @ 0x180119EE0
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_f7b635380627b618499f66d304958878_@@QEBA@XZ @ 0x180119F04 (--R_lambda_f7b635380627b618499f66d304958878_@@QEBA@XZ.c)
 */

__int64 __fastcall wil::details::functor_wrapper_other<_lambda_f7b635380627b618499f66d304958878_ &,long>::Run(
        __int64 a1)
{
  _DWORD *v1; // rbx

  v1 = *(_DWORD **)(a1 + 16);
  *v1 = _lambda_f7b635380627b618499f66d304958878_::operator()(*(_QWORD *)(a1 + 8));
  return 0LL;
}
