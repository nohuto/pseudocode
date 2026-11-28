/*
 * XREFs of ??$SetHandler@V_lambda_ce25a8305b57baf29096b1d1e88121ef_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_ce25a8305b57baf29096b1d1e88121ef_@@@Z @ 0x18032EE08
 * Callers:
 *     ?_InitAnimation@COperationStatusService@@AEAAJXZ @ 0x18033C2B8 (-_InitAnimation@COperationStatusService@@AEAAJXZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18005D148 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18015724C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_ce25a8305b57baf29096b1d1e88121ef_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  CZeroInitNew::operator delete(*(void **)(a1 + 8));
  v4 = operator new((DirectUI *)0x10, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_ce25a8305b57baf29096b1d1e88121ef_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
