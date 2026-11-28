/*
 * XREFs of ??$SetHandler@V_lambda_05bd048345f8b434b6d62bfe79b1a19c_@@@SimpleTimer@DirectUI@@QEAAJAEBV_lambda_05bd048345f8b434b6d62bfe79b1a19c_@@@Z @ 0x18057EDF4
 * Callers:
 *     ??0CTapAndDwellGestureProvider@@QEAA@XZ @ 0x18057EE58 (--0CTapAndDwellGestureProvider@@QEAA@XZ.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18013B7C8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

__int64 __fastcall DirectUI::SimpleTimer::SetHandler<_lambda_05bd048345f8b434b6d62bfe79b1a19c_>(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax

  operator delete(*(void **)(a1 + 8));
  v4 = operator new(0x10uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v4 )
  {
    *v4 = &DirectUI::SimpleTimer::InvokeHelper<_lambda_05bd048345f8b434b6d62bfe79b1a19c_>::`vftable';
    v4[1] = *a2;
  }
  *(_QWORD *)(a1 + 8) = v4;
  return v4 == 0LL ? 0x8007000E : 0;
}
