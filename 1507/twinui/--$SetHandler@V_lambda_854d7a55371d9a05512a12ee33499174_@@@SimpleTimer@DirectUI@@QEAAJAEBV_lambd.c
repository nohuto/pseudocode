/*
 * XREFs of ??$SetHandler@V_lambda_854d7a55371d9a05512a12ee33499174_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_854d7a55371d9a05512a12ee33499174_@@@Z @ 0x180343D00
 * Callers:
 *     ?OnAttach@CTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z @ 0x180344500 (-OnAttach@CTileRearrangeBehavior@@UEAAJPEAVElement@DirectUI@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_854d7a55371d9a05512a12ee33499174_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_854d7a55371d9a05512a12ee33499174_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
