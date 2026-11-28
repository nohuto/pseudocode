/*
 * XREFs of ??$SetHandler@V_lambda_542abf4f53ec4fce9abcc14dcd1715a7_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_542abf4f53ec4fce9abcc14dcd1715a7_@@@Z @ 0x18058A7A4
 * Callers:
 *     ?OnModeChangeDone@CFindTileInStartBehavior@CTileController@@QEAAXXZ @ 0x18058D9D8 (-OnModeChangeDone@CFindTileInStartBehavior@CTileController@@QEAAXXZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_542abf4f53ec4fce9abcc14dcd1715a7_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_542abf4f53ec4fce9abcc14dcd1715a7_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
