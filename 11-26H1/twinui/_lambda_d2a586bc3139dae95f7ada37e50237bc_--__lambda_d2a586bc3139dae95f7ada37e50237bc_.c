/*
 * XREFs of _lambda_d2a586bc3139dae95f7ada37e50237bc_::__lambda_d2a586bc3139dae95f7ada37e50237bc_ @ 0x1802D423C
 * Callers:
 *     _CGlobalRudeWindowManager::ForEachWindow__lambda_25495582e01c220b49bc381fe2ef8aa2____::_1_::dtor$1 @ 0x1803C6DFD (_CGlobalRudeWindowManager--ForEachWindow__lambda_25495582e01c220b49bc381fe2ef8aa2____--_1_--dtor.c)
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803CC010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall lambda_d2a586bc3139dae95f7ada37e50237bc_::__lambda_d2a586bc3139dae95f7ada37e50237bc_(_QWORD *a1)
{
  _QWORD *result; // rax
  __int64 v2; // rcx

  result = a1;
  v2 = *a1;
  if ( v2 )
  {
    *result = 0LL;
    return (_QWORD *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  }
  return result;
}
